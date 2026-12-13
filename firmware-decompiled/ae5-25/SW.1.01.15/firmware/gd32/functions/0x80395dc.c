// 功能：功能未能确认；引用 0x20007e4c；检查 _DAT_20007e4c == 0xffff。
// 名称：FUN_080395dc
// 地址：0x80395dc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_080395dc(void)

{
  ushort uVar1;

  uVar1 = _DAT_20007e4c;
  if (_DAT_20007e4c == 0xffff) {
    uVar1 = 0;
  }
  return uVar1 & 0xff;
}
