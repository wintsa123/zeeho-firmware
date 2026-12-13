// 功能：功能未能确认；背光的生成输出路径（backlight_duty_show），调用 hal_pwm_get_duty。
// 名称：backlight_duty_show
// 地址：0xc0594c7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void backlight_duty_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  byte bStack_d;
  undefined1 auStack_c [4];

  hal_pwm_get_duty(0,&bStack_d,auStack_c);
  sprintf(param_3,"%d\n",(uint)bStack_d);
  return;
}
