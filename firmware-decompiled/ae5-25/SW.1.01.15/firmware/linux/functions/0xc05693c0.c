// 功能：功能未能确认；可见对 crng_reseed_constprop_0、disableIRQinterrupts 的调用。
// 名称：_extract_crng.constprop.0
// 地址：0xc05693c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _extract_crng_constprop_0(undefined4 param_1)

{
  if (1 < _DAT_c08493f4) {
    if (-1 < _DAT_c084943c - _DAT_c0849444) {
      if (-1 < _DAT_c084943c + 60000) goto LAB_c05693f2;
    }
    crng_reseed_constprop_0(&DAT_c0820ea0);
  }
LAB_c05693f2:
  disableIRQinterrupts();
  chacha20_block(&DAT_c08493fc,param_1);
  if (_DAT_c084942c == 0) {
    _DAT_c0849430 = _DAT_c0849430 + 1;
  }
  return;
}
