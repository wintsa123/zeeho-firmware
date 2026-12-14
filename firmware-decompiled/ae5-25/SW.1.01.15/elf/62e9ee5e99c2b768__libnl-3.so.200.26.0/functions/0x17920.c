// 功能：实现 nla_get_s16：查询、读取或获取所需数据；调用 nla_data，返回处理结果。
// 名称：nla_get_s16
// 地址：0x17920
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nla_get_s16(void)

{
  short *psVar1;

  psVar1 = (short *)nla_data();
  return (int)*psVar1;
}
