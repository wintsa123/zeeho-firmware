// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：DVDVR_IF_Initialize
// 地址：0x15b88
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 DVDVR_IF_Initialize(byte *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  longlong local_14;
  undefined4 local_c;

  local_18 = 0x5001;
  local_14 = (ulonglong)*param_1 << 0x20;
  local_c = param_2;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = 0xffffffc5;
  }
  return (undefined4)local_14;
}
