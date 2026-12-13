// 功能：发出 QScreen 的 availableGeometryChanged 信号。
// 名称：availableGeometryChanged
// 地址：0x41bc0300
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::availableGeometryChanged(QRect const&) */

void __thiscall QScreen::availableGeometryChanged(QScreen *this,QRect *param_1)

{
  void *local_10;
  QRect *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
