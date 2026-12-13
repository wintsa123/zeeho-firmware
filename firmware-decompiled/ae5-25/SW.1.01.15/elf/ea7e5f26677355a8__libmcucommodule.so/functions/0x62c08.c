// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：MCU_SIGNAL_INTER_OAT_BACKDOOE
// 地址：0x62c08
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::MCU_SIGNAL_INTER_OAT_BACKDOOE(int) */

void __thiscall MCUCOMModule::MCU_SIGNAL_INTER_OAT_BACKDOOE(MCUCOMModule *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xee,&local_10);
  return;
}
