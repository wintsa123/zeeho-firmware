// 功能：功能未能确认；可见对 DirectFBErrorFatal 的调用。
// 名称：FUN_0001b078
// 地址：0x1b078
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b078(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r3;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 local_14;
  undefined4 uStack_10;

  uVar4 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  iVar1 = FUN_0001b008();
  pcVar3 = *(code **)(iVar1 + 0x38);
  uVar2 = FUN_0001b008();
  iVar1 = (*pcVar3)(uVar2,param_1,&local_14,extraout_r3,uVar4);
  if (iVar1 != 0) {
    DirectFBErrorFatal("QDirectFbConvenience: Unable to get primary display layer!",iVar1);
  }
  return local_14;
}
