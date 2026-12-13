// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：PE_DRV_MC2SD_GetRatio_Ext
// 地址：0x1a55c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_DRV_MC2SD_GetRatio_Ext(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_18;
  undefined4 uStack_14;

  local_2c = 0xb00a;
  iVar1 = IPC_FunctionCall(1,&local_2c,0x1c);
  if (iVar1 < 0) {
    local_28 = 0xffffffc8;
  }
  else {
    *param_1 = local_18;
    *param_2 = uStack_14;
  }
  return local_28;
}
