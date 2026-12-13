// 功能：功能未能确认；可见对 ipv6_add_addr、addrconf_prefix_route 的调用。
// 名称：addrconf_add_linklocal
// 地址：0xc069fa64
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_add_linklocal(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  uVar3 = param_3 | 0x80;
  if ((param_1[0x45] != 0) && (iRam00000000 == 0)) {
    uVar3 = param_3 | 0x84;
  }
  uVar3 = ipv6_add_addr(param_1,param_2,0,0x40,0x20,uVar3,0xffffffff,0xffffffff);
  if (uVar3 < 0xfffff001) {
    addrconf_prefix_route(uVar3,*(undefined4 *)(uVar3 + 0x10),*param_1,0,0);
    addrconf_dad_start(uVar3);
    piVar4 = (int *)(uVar3 + 0x1c);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      inet6_ifa_finish_destroy(uVar3);
      return;
    }
  }
  return;
}
