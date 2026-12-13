// 功能：功能未能确认；检查条件 param_1 < 4。
// 名称：hal_pwm_disable
// 地址：0xc0418e1c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_pwm_disable(uint param_1)

{
  if (param_1 < 4) {
    _DAT_f0807a00 = _DAT_f0807a00 & 0xffffff00 | _DAT_f0807a00 & 0xff & ~(1 << (param_1 & 0xff));
    return;
  }
  return;
}
