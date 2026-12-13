// 功能：发出 QDoubleValidator 的 decimalsChanged 信号。
// 名称：decimalsChanged
// 地址：0x41bc2738
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleValidator::decimalsChanged(int) */

void __thiscall QDoubleValidator::decimalsChanged(QDoubleValidator *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}
