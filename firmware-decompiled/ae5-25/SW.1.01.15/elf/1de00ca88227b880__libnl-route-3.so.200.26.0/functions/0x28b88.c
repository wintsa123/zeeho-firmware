// 功能：实现 rtnl_addr_set_local：设置、写入或发送数据；调用 nl_addr_put、rtnl_addr_set_prefixlen、nl_addr_get_prefixlen、nl_addr_get，操作全局量 LAB_00028bf6，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_addr_set_local
// 地址：0x28b88
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_addr_set_local(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar2 = *(uint *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  uVar4 = uVar2 & 0x80;
  if (uVar4 == 0) {
    if (param_2 == (uint *)0x0) goto LAB_00028bf6;
  }
  else {
    if (param_2 == (uint *)0x0) {
LAB_00028bf6:
      if (*(int *)(param_1 + 0x38) != 0) {
        nl_addr_put();
        uVar2 = *(uint *)(param_1 + 0x20);
        uVar3 = *(undefined4 *)(param_1 + 0x24);
        uVar4 = uVar2 & 0x80;
      }
      *(uint *)(param_1 + 0x20) = uVar2 & 0xfffffeff;
      *(undefined4 *)(param_1 + 0x24) = uVar3;
      *(undefined4 *)(param_1 + 0x38) = 0;
      if (uVar4 == 0) {
        rtnl_addr_set_prefixlen(param_1);
        return 0;
      }
      return 0;
    }
    iVar1 = nl_addr_get_prefixlen(param_2);
    if (iVar1 != 0) {
      return 0xfffffff9;
    }
    uVar2 = *(uint *)(param_1 + 0x20);
  }
  if ((uVar2 & 1) == 0) {
    *(char *)(param_1 + 0x28) = (char)*param_2;
  }
  else if (*param_2 != (uint)*(byte *)(param_1 + 0x28)) {
    return 0xfffffff1;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    nl_addr_put();
  }
  uVar3 = nl_addr_get(param_2);
  uVar2 = *(uint *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x20) = uVar2 | 0x101;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  if ((uVar2 & 0x80) == 0) {
    uVar3 = nl_addr_get_prefixlen(param_2);
    rtnl_addr_set_prefixlen(param_1,uVar3);
  }
  return 0;
}
