// 功能：比较 PWM 通道的目标百分比，变化时换算定时器比较值并更新缓存。
// 名称：FUN_0803b6d8
// 地址：0x803b6d8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803b6d8(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x20009a8c) == param_2) {
    return;
  }
  if (param_1 == 0) {
    FUN_08012cdc(0x40000800,1,(param_2 * 999) / 100,param_2 * -0x51eb8407);
  }
  else if (param_1 == 1) {
    FUN_08012cdc(0x40000800,3,(param_2 * 999) / 100,param_2 * -0x51eb8407);
  }
  else {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/HAL/PWM_HAL/pwm_hal.c"
                 ,0xaa,"unknown ch:%d",param_1);
  }
  *(char *)(param_1 + 0x20009a8c) = (char)param_2;
  return;
}
