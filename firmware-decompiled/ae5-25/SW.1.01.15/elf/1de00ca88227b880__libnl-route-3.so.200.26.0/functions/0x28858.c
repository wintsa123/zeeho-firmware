// 功能：实现 rtnl_addr_set_link：设置、写入或发送数据；调用 rtnl_link_put、nl_object_get，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_addr_set_link
// 地址：0x28858
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_addr_set_link(int param_1,int param_2)

{
  undefined4 uVar1;

  rtnl_link_put(*(undefined4 *)(param_1 + 0x6c));
  if (param_2 != 0) {
    nl_object_get(param_2);
    uVar1 = *(undefined4 *)(param_2 + 0x40);
    *(int *)(param_1 + 0x6c) = param_2;
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x10;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  }
  return;
}
