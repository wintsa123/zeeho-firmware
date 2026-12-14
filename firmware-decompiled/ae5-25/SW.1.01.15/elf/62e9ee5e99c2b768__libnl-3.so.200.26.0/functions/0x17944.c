// 功能：实现 nla_get_u16：查询、读取或获取所需数据；调用 nla_data，返回处理结果。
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
