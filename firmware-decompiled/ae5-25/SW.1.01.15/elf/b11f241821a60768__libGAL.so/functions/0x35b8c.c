// 功能：功能未能确认；函数体调用了 FUN_0001f228。
// 名称：gcoOS_GetMemorySize
// 地址：0x35b8c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

uint gcoOS_GetMemorySize(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;

  if ((DAT_00055498 == 0) || (*(int *)(DAT_00055498 + 8) == 0)) {
    *param_3 = 0;
    return 0;
  }
  uVar1 = FUN_0001f228();
  return uVar1 & (int)uVar1 >> 0x1f;
}
