// 功能：功能未能确认；可见对 QObject::connect、Connection 的调用。
// 名称：FUN_41901752
// 地址：0x41901752
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41901752(QObject *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  QMenu *this;
  undefined4 uStack_14;

  uStack_14 = param_4;
  if ((param_1[0x28] == (QObject)0x0) && ((*(int *)(param_1 + 0x44) == 0) == param_2)) {
    (**(code **)(*(int *)param_1 + 0x30))();
  }
  if (param_2 == 0) {
    QObject::connect((Connection *)&uStack_14,*(QObject **)(param_1 + 0x40),"2clicked(bool)",param_1
                     ,"1setExpanded(bool)",0x80,param_3);
    QMetaObject::Connection::~Connection((Connection *)&uStack_14);
    QToolButton::setPopupMode(*(QToolButton **)(param_1 + 0x40),0);
    QToolButton::setMenu(*(QToolButton **)(param_1 + 0x40),(QMenu *)0x0);
    if (*(int **)(param_1 + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 0x10))();
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  else {
    QObject::disconnect(*(QObject **)(param_1 + 0x40),"2clicked(bool)",param_1,"1setExpanded(bool)")
    ;
    QToolButton::setPopupMode(*(QToolButton **)(param_1 + 0x40),2);
    if (*(int *)(param_1 + 0x44) == 0) {
      this = operator_new(0x18);
      QMenu::QMenu(this,*(QWidget **)(param_1 + 0x40));
      *(QMenu **)(param_1 + 0x44) = this;
    }
    QToolButton::setMenu(*(QToolButton **)(param_1 + 0x40),*(QMenu **)(param_1 + 0x44));
  }
  return;
}
