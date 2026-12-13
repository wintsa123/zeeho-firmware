// 功能：发出 DisplayControl 的 panelSaturationChanged 信号。
// 名称：panelSaturationChanged
// 地址：0x5a1a8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::panelSaturationChanged(double) */

void DisplayControl::panelSaturationChanged(double param_1)

{
  QObject *in_r0;
  void *apvStack_210 [128];

  QMetaObject::activate(in_r0,(QMetaObject *)&staticMetaObject,8,apvStack_210 + 0x80);
  return;
}
