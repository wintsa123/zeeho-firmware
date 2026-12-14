// 功能：实现 nl_addr_get：查询、读取或获取所需数据；读写参数对象字段。
// 名称：nl_addr_get
// 地址：0x16898
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_addr_get(int param_1)

{
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}
