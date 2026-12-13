// 功能：功能未能确认。
// 名称：FUN_080157f8
// 地址：0x80157f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_080157f8(undefined1 *param_1)

{
  if (_DAT_200008a0 == 0) {
    return 1;
  }
  *param_1 = *(undefined1 *)(*(int *)(_DAT_200008a0 + 0x1c) + 0x5f);
  return 0;
}
