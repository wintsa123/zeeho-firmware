// 功能：功能未能确认；可见对 direct_clock_get_time 的调用。
// 名称：direct_clock_get_abs_millis
// 地址：0x163a0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_clock_get_abs_millis(void)

{
  undefined4 in_r3;
  undefined8 uVar1;

  uVar1 = direct_clock_get_time(0);
  FUN_000209a0((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),1000,0,in_r3);
  return;
}
