// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：DI_IF_DiscStartUp
// 地址：0x1390c
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 DI_IF_DiscStartUp(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x1010;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}
