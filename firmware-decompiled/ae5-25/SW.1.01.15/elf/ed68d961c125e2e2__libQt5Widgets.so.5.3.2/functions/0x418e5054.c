// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::sender、QMetaObject::cast、FUN_418d7216、FUN_418db38e、FUN_418e4c0c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e5054
// 地址：0x418e5054
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e5054(int param_1)

{
  int iVar1;
  QWidget *this;

  QObject::sender();
  iVar1 = QMetaObject::cast((QObject *)&QTabBar::staticMetaObject);
  if ((iVar1 != 0) && (iVar1 = FUN_418d7216(param_1 + 0xbc,iVar1), iVar1 != 0)) {
    FUN_418db38e(iVar1,0);
    this = (QWidget *)FUN_418e4c0c(param_1 + 0x10);
    if (this != (QWidget *)0x0) {
      QWidget::raise(this);
      return;
    }
  }
  return;
}
