// 功能：功能未能确认；可见对 nl_addr_put、nl_addr_get 的调用。
// 名称：rtnl_addr_set_multicast
// 地址：0x28d4c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_addr_set_multicast(int param_1,int *param_2)

{
  undefined4 uVar1;

  if (param_2 == (int *)0x0) {
    if (*(int *)(param_1 + 0x44) != 0) {
      nl_addr_put();
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffbff;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    return 0;
  }
  if (*param_2 != 10) {
    return 0xfffffff5;
  }
  if ((*(uint *)(param_1 + 0x20) & 1) == 0) {
    *(undefined1 *)(param_1 + 0x28) = 10;
  }
  else if (*(char *)(param_1 + 0x28) != '\n') {
    return 0xfffffff1;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    nl_addr_put();
  }
  uVar1 = nl_addr_get(param_2);
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x401;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  return 0;
}
