// 功能：功能未能确认；可见将 0xffffffff 写入 _DAT_2000e44c 的操作。
// 名称：FUN_0803e128
// 地址：0x803e128
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803e128(void)

{
  if (*_DAT_2000e3a0 == 0) {
    _DAT_2000e44c = 0xffffffff;
    return;
  }
  _DAT_2000e44c = *(undefined4 *)(*(int *)(_DAT_2000e3a0[3] + 0xc) + 4);
  return;
}
