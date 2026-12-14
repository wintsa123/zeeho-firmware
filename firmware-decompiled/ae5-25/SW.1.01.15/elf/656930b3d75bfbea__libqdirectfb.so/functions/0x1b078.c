// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b008、DirectFBErrorFatal，使用字符串 "QDirectFbConvenience: Unable to get primary d…"，根据条件分支处理，返回处理结果。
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
