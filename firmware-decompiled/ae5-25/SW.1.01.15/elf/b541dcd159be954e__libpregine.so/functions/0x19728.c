// 功能：功能未能确认；可见对 IPC_FunctionCall、__android_log_print 的调用。
// 名称：PE_FILE_Debug
// 地址：0x19728
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void PE_FILE_Debug(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_20 [2];
  undefined4 local_18;
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = 0x18;
  local_20[0] = 0x302f;
  local_18 = param_1;
  uStack_c = param_2;
  iVar1 = IPC_FunctionCall(1,local_20);
  if (iVar1 < 0) {
    __android_log_print(6,"FilePlayerIPC","Error: %s IPC_FunctionCall failed!!!\n","PE_FILE_Debug");
    return;
  }
  return;
}
