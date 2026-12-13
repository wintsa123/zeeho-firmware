// 功能：功能未能确认；可见对 hal_pwm_get_duty、hal_pwm_set_duty 的调用。
// 名称：backlight_gradual_func
// 地址：0xc0594d00
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void backlight_gradual_func(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bStack_d;
  undefined1 auStack_c [4];

  hal_pwm_get_duty(0,&bStack_d,auStack_c);
  bVar2 = *(byte *)(_DAT_c0849870 + 0x70);
  while (bVar2 != bStack_d) {
    bVar3 = bStack_d + 1;
    bVar1 = bStack_d < bVar2;
    bStack_d = bStack_d - 1;
    if (bVar1) {
      bStack_d = bVar3;
    }
    hal_pwm_set_duty(0);
    usleep_range(8000,10000);
  }
  return;
}
