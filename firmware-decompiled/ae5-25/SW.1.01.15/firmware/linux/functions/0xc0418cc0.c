// 功能：PWM 占空比读取：对通道 0~3 返回低 8 位占空比和 bits8-9 的分频值
// 名称：hal_pwm_get_duty
// 地址：0xc0418cc0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_pwm_get_duty(undefined4 param_1,undefined1 *param_2,uint *param_3)

{
  switch(param_1) {
  case 0:
    *param_2 = (char)_DAT_f0807a18;
    *param_3 = (_DAT_f0807a18 & 0x3ff) >> 8;
    return;
  case 1:
    *param_2 = (char)_DAT_f0807a1c;
    *param_3 = (_DAT_f0807a1c & 0x3ff) >> 8;
    return;
  case 2:
    *param_2 = (char)_DAT_f0807a20;
    *param_3 = (_DAT_f0807a20 & 0x3ff) >> 8;
    return;
  case 3:
    *param_2 = (char)_DAT_f0807a24;
    *param_3 = (_DAT_f0807a24 & 0x3ff) >> 8;
  }
  return;
}
