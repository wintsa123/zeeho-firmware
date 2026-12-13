// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：PE_TS_SetPresentationDiscontinuity
// 地址：0x19fb0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_TS_SetPresentationDiscontinuity(undefined4 param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_18 = 0;
  local_c = 0x14;
  uStack_10 = 0;
  local_1c = 0x6006;
  uStack_14 = param_1;
  iVar1 = IPC_FunctionCall(1,&local_1c);
  if (iVar1 < 0) {
    local_18 = 0xffffffc8;
  }
  return local_18;
}
