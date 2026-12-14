// 功能：alarmtimer 恢复路径：关中断后取消 RTC 定时器并恢复 alarmtimer 挂起期间保存的唤醒配置。
// 名称：alarmtimer_resume
// 地址：0xc044da84
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
alarmtimer_resume(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  if (_DAT_c0840d18 != 0) {
    rtc_timer_cancel(_DAT_c0840d18,0xc0840d48,param_3,
                     (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,
                     param_4);
  }
  return 0;
}
