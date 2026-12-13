// 功能：发出 QWindow 的 contentOrientationChanged 信号。
// 名称：contentOrientationChanged
// 地址：0x41ae47f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::contentOrientationChanged(Qt::ScreenOrientation) */

void __thiscall QWindow::contentOrientationChanged(QWindow *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xf,&local_10);
  return;
}
