// 功能：功能未能确认。
// 名称：FUN_0803ec18
// 地址：0x803ec18
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0803ec18(void)

{
  if (_DAT_2000e39c != 0) {
    *(int *)(_DAT_2000e39c + 0x4c) = *(int *)(_DAT_2000e39c + 0x4c) + 1;
  }
  return _DAT_2000e39c;
}
