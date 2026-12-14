// 功能：实现 rtnl_addr_set_prefixlen：设置、写入或发送数据；调用 nl_addr_set_prefixlen，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_addr_set_prefixlen
// 地址：0x28ae8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_addr_set_prefixlen(int param_1,int param_2)

{
  int iVar1;

  *(char *)(param_1 + 0x29) = (char)param_2;
  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x34);
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffd;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x34);
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 2;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  }
  if ((iVar1 == 0) && (*(int *)(param_1 + 0x38) == 0)) {
    return;
  }
  nl_addr_set_prefixlen();
  return;
}
