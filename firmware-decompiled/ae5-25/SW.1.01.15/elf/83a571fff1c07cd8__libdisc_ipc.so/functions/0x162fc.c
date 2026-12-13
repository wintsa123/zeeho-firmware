// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：DVDVR_IF_Resume
// 地址：0x162fc
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 DVDVR_IF_Resume(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_1c = 0x5022;
  local_18 = 0;
  uStack_14 = *param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_1c,0x14,(int)register0x00000054 + -8,param_1);
  if (iVar1 < 0) {
    local_18 = 0xffffffc5;
  }
  return local_18;
}
