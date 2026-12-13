// 功能：将调用转交给 nla_get_u64，不传入参数。
// 名称：nla_get_msecs
// 地址：0x17a7c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nla_get_msecs(void)

{
  nla_get_u64();
  return;
}
