// 功能：功能未能确认；可见对 k_unicode_part_0 的调用。
// 名称：k_brlcommit.constprop.0
// 地址：0xc055d5f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc055d602) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void k_brlcommit_constprop_0(undefined4 param_1,uint param_2)

{
  _DAT_c0848508 = _DAT_c0848508 + 1;
  _DAT_c0848504 = param_2 | _DAT_c0848504;
  if (_DAT_c0848508 == 1) {
    k_unicode_part_0(param_1,_DAT_c0848504 | 0x2800);
    _DAT_c0848504 = 0;
    _DAT_c0848508 = 0;
    return;
  }
  return;
}
