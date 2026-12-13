// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：PE_DRV_MC2SD_GetEnable
// 地址：0x1a508
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_DRV_MC2SD_GetEnable(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_c;

  local_20 = 0xb008;
  iVar1 = IPC_FunctionCall(1,&local_20,0x18);
  if (iVar1 < 0) {
    local_1c = 0xffffffc8;
  }
  else {
    *param_1 = local_c;
  }
  return local_1c;
}
