// 功能：功能未能确认；检查条件 param_1 == 0xffffffff。
// 名称：FUN_000124e8
// 地址：0x124e8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

byte FUN_000124e8(uint param_1)

{
  if (param_1 == 0xffffffff) {
    return 0;
  }
  return *(byte *)(DAT_0003b238 + (param_1 & 0xff) + 1) & 1;
}
