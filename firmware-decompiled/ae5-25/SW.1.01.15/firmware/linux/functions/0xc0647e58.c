// 功能：根据 file 取得对应 netlink socket：校验 file 为 socket 类型且族为 AF_NETLINK，随后原子递增引用计数并返回 sock。
// 名称：netlink_getsockbyfilp
// 地址：0xc0647e58
// 组件：Linux
// 反编译器：Ghidra 12.2

int netlink_getsockbyfilp(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if ((**(ushort **)(param_1 + 0x10) & 0xf000) != 0xc000) {
    return -0x58;
  }
  iVar2 = *(int *)(*(ushort **)(param_1 + 0x10) + -6);
  if (*(short *)(iVar2 + 0x10) != 0x10) {
    return -0x16;
  }
  piVar3 = (int *)(iVar2 + 100);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  return iVar2;
}
