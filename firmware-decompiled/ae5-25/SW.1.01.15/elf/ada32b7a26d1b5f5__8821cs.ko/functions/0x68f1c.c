// 功能：将调用转交给 yield，不传入参数。
// 名称：rtw_yield_os
// 地址：0x68f1c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_yield_os(void)

{
  yield();
  return;
}
