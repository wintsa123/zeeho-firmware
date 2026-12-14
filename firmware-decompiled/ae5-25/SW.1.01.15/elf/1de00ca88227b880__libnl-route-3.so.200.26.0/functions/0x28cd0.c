// 功能：实现 rtnl_addr_set_broadcast：设置、写入或发送数据；调用 nl_addr_put、nl_addr_get，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_addr_set_broadcast
// 地址：0x28cd0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_addr_set_broadcast(int param_1,int *param_2)

{
  undefined4 uVar1;

  if (param_2 == (int *)0x0) {
    if (*(int *)(param_1 + 0x3c) != 0) {
      nl_addr_put();
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffdff;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    return 0;
  }
  if (*param_2 != 2) {
    return 0xfffffff5;
  }
  if ((*(uint *)(param_1 + 0x20) & 1) == 0) {
    *(undefined1 *)(param_1 + 0x28) = 2;
  }
  else if (*(char *)(param_1 + 0x28) != '\x02') {
    return 0xfffffff1;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    nl_addr_put();
  }
  uVar1 = nl_addr_get(param_2);
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x201;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  return 0;
}
