// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：PE_ES_Update_PCR
// 地址：0x15564
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4 PE_ES_Update_PCR(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_28 = 0x1008;
  local_24 = 0xff;
  local_20 = *(undefined4 *)(param_1 + 0x18);
  local_1c = 0x18;
  local_18 = param_3;
  uStack_14 = param_4;
  iVar1 = IPC_FunctionCall(8,&local_28);
  if (iVar1 < 0) {
    local_24 = 0xffffffff;
  }
  return local_24;
}
