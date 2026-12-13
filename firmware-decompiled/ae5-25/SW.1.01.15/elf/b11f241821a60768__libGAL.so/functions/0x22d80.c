// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：gcoSURF_UpdateTimeStamp
// 地址：0x22d80
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_UpdateTimeStamp(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    DAT_00055534 = DAT_00055534 + 2;
    return 0xffffffff;
  }
  uVar1 = *(uint *)(param_1 + 0x1f0);
  *(uint *)(param_1 + 0x1f0) = uVar1 + 1;
  *(uint *)(param_1 + 500) = *(int *)(param_1 + 500) + (uint)(0xfffffffe < uVar1);
  DAT_00055534 = DAT_00055534 + 2;
  return 0;
}
