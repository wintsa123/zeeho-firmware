// 功能：实现 rtnl_link_unset_flags：处理相关业务逻辑；读写参数对象字段，使用常量 0x200、0x2b0。
// 名称：rtnl_link_unset_flags
// 地址：0x2e348
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_unset_flags(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x200;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(uint *)(param_1 + 0x2b0) = *(uint *)(param_1 + 0x2b0) | param_2;
  *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) & ~param_2;
  return;
}
