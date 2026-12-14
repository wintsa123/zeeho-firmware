// 功能：把收到的 skb 加入套接字 backlog：检查内存上限后挂到 sk_backlog 尾部并累计长度，超额则递增 drop 计数；以原子方式更新队列末端。
// 名称：tcp_add_backlog
// 地址：0xc066b2a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_add_backlog(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar3 = *(int *)(param_1 + 0xac);
  iVar5 = *(int *)(param_1 + 0xd0);
  if (param_2[0x16] == 0) {
    param_2[0x2b] = (param_2[0x28] - param_2[0x29]) + 0x180;
  }
  if ((iVar3 + iVar5 + 0x10000U < (uint)(*(int *)(param_1 + 0x88) + *(int *)(param_1 + 0x8c))) ||
     ((*(char *)((int)param_2 + 0x62) < '\0' && (-1 < *(int *)(param_1 + 0x50) << 0x10)))) {
    iRam00000130 = iRam00000130 + 1;
    return 1;
  }
  if (((int)(param_2[0x12] << 0x1f) < 0) && (uVar4 = param_2[0x12] & 0xfffffffe, uVar4 != 0)) {
    if ((int)((uint)*(ushort *)(uVar4 + 0x30) << 0x1b) < 0) {
      piVar2 = (int *)(uVar4 + 0x40);
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        if (iVar3 == 0) goto LAB_c066b35a;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + 1;
LAB_c066b35a:
      if (iVar3 == 0) {
        uVar4 = 0;
      }
    }
    else {
      piVar2 = (int *)(uVar4 + 0x40);
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
    param_2[0x12] = uVar4;
  }
  if (*(undefined4 **)(param_1 + 0x94) == (undefined4 *)0x0) {
    *(undefined4 **)(param_1 + 0x90) = param_2;
  }
  else {
    **(undefined4 **)(param_1 + 0x94) = param_2;
  }
  *(undefined4 **)(param_1 + 0x94) = param_2;
  *param_2 = 0;
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + param_2[0x2b];
  return 0;
}
