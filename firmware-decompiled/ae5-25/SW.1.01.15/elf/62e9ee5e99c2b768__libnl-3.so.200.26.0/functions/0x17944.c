// 功能：功能未能确认；可见对 nla_data 的调用。
// 名称：nla_get_u16
// 地址：0x17944
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined2 nla_get_u16(void)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)nla_data();
  return *puVar1;
}
