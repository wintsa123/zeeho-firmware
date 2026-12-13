// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x1c 处的操作。
// 名称：FUN_ram_02d7cbbe
// 地址：0x2d7cbbe
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7cbbe(int param_1)

{
  int iVar1;

  if ((0xfffffffd < param_1 - 1U) || (param_1 == 0)) {
    return -1;
  }
  if (1 < *(int *)(param_1 + 4) - 2U) {
    return -0xe;
  }
  iVar1 = FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x18));
  if (iVar1 == 0) {
    if (1 < *(int *)(param_1 + 4) - 2U) {
      FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x18));
      return -0xe;
    }
    *(undefined4 *)(param_1 + 0x1c) = 1;
    FUN_ram_02d7cb32(param_1);
  }
  else {
    if (iVar1 == 2) {
      return -0xd;
    }
    if (iVar1 == 1) {
      return -7;
    }
  }
  return iVar1;
}
