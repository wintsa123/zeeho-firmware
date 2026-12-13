// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：ATResponseCallingStatus
// 地址：0x593bc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::ATResponseCallingStatus(int) */

void __thiscall BT936Control::ATResponseCallingStatus(BT936Control *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x16,&local_10);
  return;
}
