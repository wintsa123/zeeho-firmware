// 功能：按网络设备查找对应的 inet6_dev，若不存在则调用 ipv6_add_dev 惰性创建并返回该结构。
// 名称：ipv6_find_idev
// 地址：0xc069f1b8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ipv6_find_idev(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv6/addrconf.c",0x1da);
    dump_stack();
  }
  uVar3 = *(uint *)(param_1 + 0x1c4);
  uVar2 = uVar3;
  if (uVar3 == 0) {
    uVar2 = ipv6_add_dev(param_1);
    if (0xfffff000 < uVar2) goto LAB_c069f1d2;
  }
  uVar3 = uVar2;
  if (*(int *)(param_1 + 0x140) << 0x1f < 0) {
    ipv6_mc_up(uVar3);
    return uVar3;
  }
LAB_c069f1d2:
  return uVar3;
}
