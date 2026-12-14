// 功能：实现 rtnl_tc_get_ops：查询、读取或获取所需数据；调用 rtnl_tc_lookup_ops，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_tc_get_ops
// 地址：0x4be44
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_tc_get_ops(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0xc4) == 0) {
    uVar1 = rtnl_tc_lookup_ops(*(undefined4 *)(param_1 + 200),param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0xc4) = uVar1;
    return;
  }
  return;
}
