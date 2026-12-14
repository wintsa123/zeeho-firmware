// 功能：实现 rtnl_neightbl_set_gc_tresh2：设置、写入或发送数据；读写参数对象字段。
// 名称：rtnl_neightbl_set_gc_tresh2
// 地址：0x42144
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_neightbl_set_gc_tresh2(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x10;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
