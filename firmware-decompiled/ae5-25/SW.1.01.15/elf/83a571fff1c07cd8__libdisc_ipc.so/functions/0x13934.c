// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：DI_IF_RegisterCallback
// 地址：0x13934
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 DI_IF_RegisterCallback(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined8 local_14;
  undefined4 local_c;

  local_14 = 0;
  local_18 = 0x1011;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = 0xffffffc5;
  }
  return (undefined4)local_14;
}
