// 功能：功能未能确认；可见调用方 jpeg_calc_output_dimensions。
// 名称：FUN_0002d6b0
// 地址：0x2d6b0
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

bool FUN_0002d6b0(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x28) != 3) {
    return false;
  }
  if (*(int *)(param_1 + 0x24) != 3) {
    return false;
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 2 || iVar1 == 0x10) {
    if (iVar1 == 0x10) {
      if (*(int *)(param_1 + 0x78) != 3) {
        return false;
      }
      goto LAB_0002d6de;
    }
  }
  else if (9 < iVar1 - 6U) {
    return false;
  }
  if (*(int *)(param_1 + 0x78) != *(int *)(&DAT_00045348 + iVar1 * 4)) {
    return false;
  }
LAB_0002d6de:
  iVar1 = *(int *)(param_1 + 0xd8);
  if (((((*(int *)(iVar1 + 8) == 2) && (*(int *)(iVar1 + 0x5c) == 1)) &&
       (*(int *)(iVar1 + 0xb0) == 1)) &&
      ((*(int *)(iVar1 + 0xc) < 3 && (*(int *)(iVar1 + 0x60) == 1)))) &&
     ((*(int *)(iVar1 + 0xb4) == 1 &&
      ((iVar2 = *(int *)(iVar1 + 0x24), iVar2 == *(int *)(param_1 + 0x13c) &&
       (iVar2 == *(int *)(iVar1 + 0x78))))))) {
    return *(int *)(iVar1 + 0xcc) == iVar2;
  }
  return false;
}
