// 功能：发出 QIntValidator 的 topChanged 信号。
// 名称：topChanged
// 地址：0x41bc26a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIntValidator::topChanged(int) */

void __thiscall QIntValidator::topChanged(QIntValidator *this,int param_1)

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
