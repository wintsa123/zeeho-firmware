// 功能：VFP 双精度路径，将非规格化数的有效位左移并调整指数。
// 名称：vfp_double_normalise_denormal
// 地址：0xc040badc
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_double_normalise_denormal(short *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = *(uint *)(param_1 + 4);
  iVar3 = LZCOUNT(*(int *)(param_1 + 6));
  uVar2 = LZCOUNT(uVar1) + 0x1f;
  if (iVar3 != 0x20) {
    uVar2 = iVar3 - 1;
  }
  if (uVar2 != 0) {
    *(uint *)(param_1 + 6) =
         *(int *)(param_1 + 6) << (uVar2 & 0xff) | uVar1 << (uVar2 - 0x20 & 0xff) |
         uVar1 >> (0x20 - uVar2 & 0xff);
    *(uint *)(param_1 + 4) = uVar1 << (uVar2 & 0xff);
    *param_1 = (*param_1 + 1) - (short)uVar2;
  }
  return;
}
