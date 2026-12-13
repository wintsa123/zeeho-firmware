// 功能：功能未能确认；可见对 gcoOS_AllocateMemory 的调用。
// 名称：gcoOS_Allocate
// 地址：0x35c10
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

uint gcoOS_Allocate(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;

  puVar2 = &DAT_00055498;
  if ((DAT_00055498 == 0) || (puVar2 = (undefined4 *)0x0, *(int *)(DAT_00055498 + 8) == 0)) {
    uVar1 = gcoOS_AllocateMemory(DAT_00055498,param_2,param_3,puVar2,param_4);
    return uVar1 & (int)uVar1 >> 0x1f;
  }
  uVar1 = FUN_0001ef10(*(int *)(DAT_00055498 + 8));
  return uVar1 & (int)uVar1 >> 0x1f;
}
