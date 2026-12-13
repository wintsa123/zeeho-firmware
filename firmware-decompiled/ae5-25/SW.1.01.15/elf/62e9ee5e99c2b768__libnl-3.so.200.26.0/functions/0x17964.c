// 功能：功能未能确认；可见对 nla_data 的调用。
// 名称：nla_get_s32
// 地址：0x17964
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nla_get_s32(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)nla_data();
  return *puVar1;
}
