#include <QApplication>

#include "person.pb.h"
#include "person.qtform.h"

int main(int argc, char* argv[]) {
  QApplication app(argc, argv);

  demo::Person message;
  message.add_tags("friend");
  message.add_tags("colleague");
  message.add_lucky_numbers(7);
  message.add_lucky_numbers(42);
  (*message.mutable_social_links())["github"] = "https://github.com/farhosalo";
  (*message.mutable_social_links())["website"] = "https://example.com";
  message.set_preferred_email("alex@example.com");
  message.add_attachments("attachment data");
  (*message.mutable_documents())["resume"] = "document data";
  message.mutable_created_at()->set_seconds(1704067200);
  message.add_milestones()->set_seconds(1735689600);
  (*message.mutable_visits())["first"].set_seconds(1704067200);
  message.add_previous_addresses()->set_city("London");
  message.mutable_family_tree()->mutable_next()->set_name("Parent");
  message.mutable_family_tree()->add_children()->set_name("Child");
  (*message.mutable_family_tree()->mutable_branches())["relative"].set_name(
      "Relative");
  demo::PersonForm form;
  form.setMessage(message);
  form.show();

  const int result = app.exec();
  form.getMessage(message);
  return result;
}
