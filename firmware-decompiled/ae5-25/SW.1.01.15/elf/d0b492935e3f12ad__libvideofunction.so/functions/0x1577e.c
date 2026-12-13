// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：PE_ES_SetEndOfStream
// 地址：0x1577e
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4 PE_ES_SetEndOfStream(int param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = 0x100f;
  local_18 = 0xff;
  local_14 = *(undefined4 *)(param_1 + 0x18);
  iVar1 = IPC_FunctionCall(8,&local_1c,0x14,local_14,param_1);
  if (iVar1 < 0) {
    local_18 = 0xffffffff;
  }
  return local_18;
}
