// 功能：按协议号与 pid/portid 查找 netlink socket 并增加引用计数：调用 __netlink_lookup 后对命中 socket 的 sk_refcnt 原子加一。
// 名称：netlink_lookup.constprop.0
// 地址：0xc06471e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_lookup_constprop_0(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = __netlink_lookup_constprop_0(param_1 * 0x8c + DAT_c0801960);
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 100);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  return;
}
