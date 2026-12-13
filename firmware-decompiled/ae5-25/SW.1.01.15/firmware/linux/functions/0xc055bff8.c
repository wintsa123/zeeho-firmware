// 功能：功能未能确认；可见对 screen_glyph、inverse_translate 的调用。
// 名称：sel_pos
// 地址：0xc055bff8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sel_pos(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = _DAT_c0848324;
  uVar2 = screen_glyph(_DAT_c0848324,param_1);
  inverse_translate(uVar1,uVar2,_DAT_c0848328,param_4);
  return;
}
