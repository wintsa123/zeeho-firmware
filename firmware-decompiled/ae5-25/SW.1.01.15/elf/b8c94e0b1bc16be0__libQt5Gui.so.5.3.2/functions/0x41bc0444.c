// 功能：发出 QScreen 的 refreshRateChanged 信号。
// 名称：refreshRateChanged
// 地址：0x41bc0444
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::refreshRateChanged(float) */

void __thiscall QScreen::refreshRateChanged(QScreen *this,float param_1)

{
  float local_14;
  void *local_10;
  float *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,8,&local_10);
  return;
}
