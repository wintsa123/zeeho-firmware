// 功能：功能未能确认；可见对 IPC_FunctionCall、__android_log_print 的调用。
// 名称：DVD_GetSerial
// 地址：0x14430
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

void DVD_GetSerial(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x202a;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x202a,param_1);
  if (iVar1 < 0) {
    __android_log_print(6,"DiscPlayerIPC","%s: FATAL! IPC_FunctionCall failed!\n","DVD_GetSerial");
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return;
}
