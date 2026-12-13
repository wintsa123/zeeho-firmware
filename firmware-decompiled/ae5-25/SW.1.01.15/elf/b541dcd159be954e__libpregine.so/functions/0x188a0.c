// 功能：功能未能确认；可见对 IPC_FunctionCall、__android_log_print 的调用。
// 名称：PE_GetSerial
// 地址：0x188a0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void PE_GetSerial(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_20;
  int local_1c;
  undefined4 local_c;

  local_20 = 0x1024;
  iVar1 = IPC_FunctionCall(1,&local_20,0x18);
  if (iVar1 < 0) {
    __android_log_print(6,"FilePlayerIPC","%s: FATAL! IPC_FunctionCall failed!\n","PE_GetSerial");
    return;
  }
  if (-1 < local_1c) {
    *param_1 = local_c;
  }
  return;
}
