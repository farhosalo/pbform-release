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
  demo::PersonForm form;
  form.setMessage(message);
  form.show();

  const int result = app.exec();
  form.getMessage(message);
  return result;
}
