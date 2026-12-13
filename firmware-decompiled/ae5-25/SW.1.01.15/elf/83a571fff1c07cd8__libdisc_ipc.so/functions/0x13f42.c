// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：DVD_IF_Get_CurrentAudioStreamNum
// 地址：0x13f42
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

int DVD_IF_Get_CurrentAudioStreamNum(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_20;
  int local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_1c = 0;
  local_20 = 0x2015;
  uStack_18 = 0;
  local_14 = 0;
  iVar1 = IPC_FunctionCall(0x15,&local_20,0x10);
  if (iVar1 < 0) {
    local_1c = -0x3b;
  }
  else if (local_1c == 0) {
    *param_1 = uStack_18;
    *param_2 = local_14;
  }
  return local_1c;
}
