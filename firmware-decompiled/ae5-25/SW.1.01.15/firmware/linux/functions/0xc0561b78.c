// 功能：功能未能确认。
// 名称：mouse_reporting
// 地址：0xc0561b78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte mouse_reporting(void)

{
  return *(byte *)(*(int *)(&DAT_c0848738 + _DAT_c084861c * 0x14) + 0x17b) & 3;
}
