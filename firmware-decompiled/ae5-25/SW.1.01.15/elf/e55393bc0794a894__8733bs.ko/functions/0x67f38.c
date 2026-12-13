// 功能：将调用转交给 prandom_u32，不传入参数。
// 名称：rtw_random32
// 地址：0x67f38
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_random32(void)

{
  prandom_u32();
  return;
}
