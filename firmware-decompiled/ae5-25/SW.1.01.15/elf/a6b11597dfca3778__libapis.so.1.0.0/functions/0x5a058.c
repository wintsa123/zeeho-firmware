// 功能：发出 DisplayControl 的 videoBrightnessChanged 信号。
// 名称：videoBrightnessChanged
// 地址：0x5a058
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::videoBrightnessChanged(int) */

void __thiscall DisplayControl::videoBrightnessChanged(DisplayControl *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
