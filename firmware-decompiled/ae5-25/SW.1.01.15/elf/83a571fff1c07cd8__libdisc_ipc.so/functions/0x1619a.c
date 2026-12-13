// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：DVDVR_IF_Set_VideoDisplayMode
// 地址：0x1619a
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 DVDVR_IF_Set_VideoDisplayMode(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x501c;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x501c,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}
