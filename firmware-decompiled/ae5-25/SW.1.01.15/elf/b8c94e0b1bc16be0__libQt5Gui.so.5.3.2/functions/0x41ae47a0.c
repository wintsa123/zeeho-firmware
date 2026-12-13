// 功能：发出 QWindow 的 visibilityChanged 信号。
// 名称：visibilityChanged
// 地址：0x41ae47a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::visibilityChanged(QWindow::Visibility) */

void __thiscall QWindow::visibilityChanged(QWindow *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xd,&local_10);
  return;
}
