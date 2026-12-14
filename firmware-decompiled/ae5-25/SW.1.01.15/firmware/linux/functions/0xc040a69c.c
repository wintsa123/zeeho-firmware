// 功能：VFP 单精度路径，对展开后的操作数做乘法，遇到 NaN 时传播相应状态。
// 名称：vfp_single_multiply
// 地址：0xc040a69c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfp_single_multiply(short *param_1,short *param_2,short *param_3)

{
  undefined4 uVar1;
  short *psVar2;
  uint uVar3;

  if (*param_2 < *param_3) {
    psVar2 = param_2;
  }
  else {
    psVar2 = param_3;
    param_3 = param_2;
  }
  param_1[1] = param_3[1] ^ psVar2[1];
  uVar1 = DAT_c08049bc;
  if (*param_3 != 0xff) {
    if (*(int *)(psVar2 + 2) == 0 && *psVar2 == 0) {
      *param_1 = 0;
      param_1[2] = 0;
      param_1[3] = 0;
    }
    else {
      *param_1 = *param_3 + *psVar2 + -0x7d;
      uVar3 = (uint)((ulonglong)*(uint *)(param_3 + 2) * (ulonglong)*(uint *)(psVar2 + 2) >> 0x20);
      if ((int)((ulonglong)*(uint *)(param_3 + 2) * (ulonglong)*(uint *)(psVar2 + 2)) != 0) {
        uVar3 = uVar3 | 1;
      }
      *(uint *)(param_1 + 2) = uVar3;
    }
    return 0;
  }
  if (*(int *)(param_3 + 2) != 0) {
LAB_c040a730:
    uVar1 = vfp_propagate_nan(param_1,param_3);
    return uVar1;
  }
  if (*psVar2 == 0xff) {
    if (*(int *)(psVar2 + 2) != 0) goto LAB_c040a730;
  }
  else if (*(int *)(psVar2 + 2) == 0 && *psVar2 == 0) {
    param_1[0] = 0xff;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = uVar1;
    return 1;
  }
  *param_1 = 0xff;
  param_1[2] = 0;
  param_1[3] = 0;
  return 0;
}
