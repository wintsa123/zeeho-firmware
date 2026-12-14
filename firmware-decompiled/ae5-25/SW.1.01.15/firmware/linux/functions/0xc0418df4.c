// 功能：PWM 通道使能：置位全局 PWM 使能寄存器的对应通道位
// 名称：hal_pwm_enable
// 地址：0xc0418df4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_pwm_enable(uint param_1)

{
  if (param_1 < 4) {
    _DAT_f0807a00 = _DAT_f0807a00 & 0xffffff00 | (1 << (param_1 & 0xff) | _DAT_f0807a00) & 0xff;
    return;
  }
  return;
}
