// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：MCU_SIGNAL_GET_RIDE_INFO_POPUP_STATUS
// 地址：0x62b70
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::MCU_SIGNAL_GET_RIDE_INFO_POPUP_STATUS(int, int) */

void __thiscall
MCUCOMModule::MCU_SIGNAL_GET_RIDE_INFO_POPUP_STATUS(MCUCOMModule *this,int param_1,int param_2)

{
  int local_20;
  int aiStack_1c [2];
  void *local_14;
  int *local_10;
  int *local_c;

  local_14 = (void *)0x0;
  local_10 = aiStack_1c;
  local_c = &local_20;
  local_20 = param_2;
  aiStack_1c[0] = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xeb,&local_14);
  return;
}
