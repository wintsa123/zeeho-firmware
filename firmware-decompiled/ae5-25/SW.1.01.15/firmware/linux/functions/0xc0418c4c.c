// 功能：PWM 占空比设置：对通道 0~3 将 8 位占空比与 2 位分频值写入对应控制寄存器
// 名称：hal_pwm_set_duty
// 地址：0xc0418c4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_pwm_set_duty(undefined4 param_1,uint param_2,uint param_3)

{
  switch(param_1) {
  case 0:
    _DAT_f0807a18 = _DAT_f0807a18 & 0xfffffc00 | param_2 & 0xff | (param_3 & 3) << 8;
    return;
  case 1:
    _DAT_f0807a1c = _DAT_f0807a1c & 0xfffffc00 | param_2 & 0xff | (param_3 & 3) << 8;
    return;
  case 2:
    _DAT_f0807a20 = _DAT_f0807a20 & 0xfffffc00 | param_2 & 0xff | (param_3 & 3) << 8;
    return;
  case 3:
    _DAT_f0807a24 = _DAT_f0807a24 & 0xfffffc00 | param_2 & 0xff | (param_3 & 3) << 8;
  }
  return;
}
