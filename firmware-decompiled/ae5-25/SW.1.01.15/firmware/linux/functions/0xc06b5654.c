// 功能：将输入路由dst缓存到inet6_sock：若sk_rx_dst为空则保存skb的dst与cookie，供后续路由复用校验。
// 名称：inet6_sk_rx_dst_set
// 地址：0xc06b5654
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet6_sk_rx_dst_set(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;

  uVar4 = *(uint *)(param_2 + 0x48) & 0xfffffffe;
  if (uVar4 == 0) {
    return;
  }
  piVar2 = (int *)(uVar4 + 0x40);
  if ((*(ushort *)(uVar4 + 0x30) & 0x10) == 0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  else {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      if (iVar3 == 0) goto LAB_c06b56da;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + 1;
LAB_c06b56da:
    if (iVar3 == 0) {
      return;
    }
  }
  *(uint *)(param_1 + 0xc0) = uVar4;
  *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(param_2 + 0x74);
  iVar3 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar3 = *(int *)(param_1 + 0x1c8);
  }
  if (*(int *)(uVar4 + 0x90) << 1 < 0) {
    uVar6 = *(uint *)(uVar4 + 0x20);
  }
  else {
    uVar6 = uVar4;
    if (((int)((uint)*(ushort *)(uVar4 + 0x30) << 0x1b) < 0) &&
       (uVar6 = *(uint *)(uVar4 + 0x20), *(uint *)(uVar4 + 0x20) == 0)) {
      uVar6 = uVar4;
    }
  }
  uVar5 = 0;
  if (*(int *)(uVar6 + 0x58) != 0) {
    uVar5 = *(undefined4 *)(*(int *)(uVar6 + 0x58) + 0x14);
  }
  *(undefined4 *)(iVar3 + 0x4c) = uVar5;
  return;
}
