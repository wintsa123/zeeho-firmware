// 功能：发出 OTAModule 的 signal_setOtaState 信号。
// 名称：signal_setOtaState
// 地址：0x1b9d0
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::signal_setOtaState(int) */

void __thiscall OTAModule::signal_setOtaState(OTAModule *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x24,&local_10);
  return;
}
