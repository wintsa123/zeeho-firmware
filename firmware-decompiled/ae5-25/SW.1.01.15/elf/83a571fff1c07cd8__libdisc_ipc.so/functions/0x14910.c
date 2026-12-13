// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：DVD_IF_SetTouchCoordinate
// 地址：0x14910
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 DVD_IF_SetTouchCoordinate(void)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0x2041;
  local_14 = 0;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = 0xffffffc5;
  }
  return local_14;
}
