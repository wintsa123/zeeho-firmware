// 功能：实现 direct_clock_get_abs_millis：查询、读取或获取所需数据；调用 direct_clock_get_time、FUN_000209a0。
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
