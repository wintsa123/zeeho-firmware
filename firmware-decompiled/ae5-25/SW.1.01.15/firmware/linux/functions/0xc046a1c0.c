// 功能：功能未能确认；可见对 __fprop_inc_percpu_max、mod_timer 的调用。
// 名称：wb_domain_writeout_inc.constprop.0
// 地址：0xc046a1c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc046a1f0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wb_domain_writeout_inc_constprop_0(undefined4 param_1,undefined4 param_2)

{
  __fprop_inc_percpu_max(0xc0842348,param_1,param_2);
  if (_DAT_c0842370 == 0) {
    _DAT_c0842370 = 0xffff8bfc;
    mod_timer(0xc0842358);
    return;
  }
  return;
}
