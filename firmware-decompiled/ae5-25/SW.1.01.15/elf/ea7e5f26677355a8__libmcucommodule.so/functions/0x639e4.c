// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：mcucom_signal_pop_Please_startKey_run
// 地址：0x639e4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_signal_pop_Please_startKey_run(int) */

void __thiscall MCUCOMModule::mcucom_signal_pop_Please_startKey_run(MCUCOMModule *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x139,&local_10);
  return;
}
