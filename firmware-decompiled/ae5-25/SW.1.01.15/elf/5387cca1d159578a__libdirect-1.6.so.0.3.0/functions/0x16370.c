// 功能：将调用转交给 direct_clock_get_time。
// 名称：direct_clock_get_micros
// 地址：0x16370
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_clock_get_micros(void)

{
  direct_clock_get_time(0x53551011);
  return;
}
