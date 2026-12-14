// 功能：实现 nla_get_s8：查询、读取或获取所需数据；调用 nla_data，返回处理结果。
// 名称：nla_get_s8
// 地址：0x178d8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nla_get_s8(void)

{
  char *pcVar1;

  pcVar1 = (char *)nla_data();
  return (int)*pcVar1;
}
