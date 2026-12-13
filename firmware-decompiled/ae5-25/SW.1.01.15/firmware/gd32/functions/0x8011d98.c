// 功能：功能未能确认；检查 _DAT_4002204c 与掩码 1 按位与的结果是否为零。
// 名称：FUN_08011d98
// 地址：0x8011d98
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08011d98(void)

{
  undefined4 uVar1;

  if ((_DAT_4002204c & 1) != 0) {
    return 1;
  }
  if ((_DAT_4002204c & 0x10) != 0) {
    return 3;
  }
  if ((_DAT_4002204c & 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
