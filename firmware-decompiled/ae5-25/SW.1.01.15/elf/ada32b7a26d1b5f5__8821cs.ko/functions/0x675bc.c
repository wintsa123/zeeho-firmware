// 功能：将调用转交给 _rtw_memcmp2，不传入参数。
// 名称：os_memcmp
// 地址：0x675bc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void os_memcmp(void)

{
  _rtw_memcmp2();
  return;
}
