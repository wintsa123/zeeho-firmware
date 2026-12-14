// 功能：PWM 死区/延迟值设置：写入对应通道的低 16 位参数寄存器，并在全局控制寄存器置相应使能位
// 名称：hal_pwm_set_dd_val
// 地址：0xc0418d24
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_pwm_set_dd_val(undefined4 param_1,uint param_2)

{
  uint uVar1;

  uVar1 = _DAT_f0807a04 | 0xf00;
  switch(param_1) {
  case 0:
    _DAT_f0807a04 = _DAT_f0807a04 | 0xf01;
    _DAT_f0807a08 = _DAT_f0807a08 & 0xffff0000 | param_2 & 0xffff;
    return;
  case 1:
    _DAT_f0807a04 = _DAT_f0807a04 | 0xf02;
    _DAT_f0807a0c = _DAT_f0807a0c & 0xffff0000 | param_2 & 0xffff;
    return;
  case 2:
    _DAT_f0807a04 = _DAT_f0807a04 | 0xf04;
    _DAT_f0807a10 = _DAT_f0807a10 & 0xffff0000 | param_2 & 0xffff;
    return;
  case 3:
    _DAT_f0807a14 = _DAT_f0807a14 & 0xffff0000 | param_2 & 0xffff;
    uVar1 = _DAT_f0807a04 | 0xf08;
  }
  _DAT_f0807a04 = uVar1;
  return;
}
