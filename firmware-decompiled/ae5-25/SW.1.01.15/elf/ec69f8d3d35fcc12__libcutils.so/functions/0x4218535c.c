// 功能：将调用转交给 __system_property_set，不传入参数。
// 名称：property_set
// 地址：0x4218535c
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void property_set(void)

{
  __system_property_set();
  return;
}
