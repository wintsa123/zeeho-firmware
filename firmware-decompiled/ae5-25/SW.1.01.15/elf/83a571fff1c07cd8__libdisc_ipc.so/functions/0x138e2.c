// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：DI_IF_SetCurSupportDiscType
// 地址：0x138e2
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 DI_IF_SetCurSupportDiscType(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0x100f;
  local_10 = 0;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x100f,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return local_10;
}
