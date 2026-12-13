// 功能：发出 EasyConnectWidget 的 showDialog 信号。
// 名称：showDialog
// 地址：0x1877b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::showDialog(QString) */

void __thiscall EasyConnectWidget::showDialog(EasyConnectWidget *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,5,&local_10);
  return;
}
