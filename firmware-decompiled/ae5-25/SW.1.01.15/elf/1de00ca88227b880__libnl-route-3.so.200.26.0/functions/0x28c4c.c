// 功能：实现 rtnl_addr_set_peer：设置、写入或发送数据；调用 nl_addr_put、nl_addr_get、nl_addr_get_prefixlen、rtnl_addr_set_prefixlen，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_addr_set_peer
// 地址：0x28c4c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_addr_set_peer(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint extraout_r2;
  uint uVar3;
  undefined4 extraout_r3;

  if (param_2 == (int *)0x0) {
    if (*(int *)(param_1 + 0x34) != 0) {
      nl_addr_put();
    }
    uVar1 = *(undefined4 *)(param_1 + 0x24);
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    uVar3 = *(uint *)(param_1 + 0x20) & 0xffffff7f;
    *(uint *)(param_1 + 0x20) = uVar3;
    *(undefined4 *)(param_1 + 0x24) = uVar1;
  }
  else {
    if (*param_2 != 2) {
      return 0xfffffff5;
    }
    if ((*(uint *)(param_1 + 0x20) & 1) == 0) {
      *(undefined1 *)(param_1 + 0x28) = 2;
    }
    else if (*(char *)(param_1 + 0x28) != '\x02') {
      return 0xfffffff1;
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      nl_addr_put();
    }
    uVar1 = nl_addr_get(param_2);
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x81;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    uVar2 = nl_addr_get_prefixlen(param_2);
    uVar3 = extraout_r2;
    uVar1 = extraout_r3;
  }
  rtnl_addr_set_prefixlen(param_1,uVar2,uVar3,uVar1,param_4);
  return 0;
}
