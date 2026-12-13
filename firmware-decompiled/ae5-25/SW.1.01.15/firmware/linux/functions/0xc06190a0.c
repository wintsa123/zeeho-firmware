// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：skb_page_frag_refill
// 地址：0xc06190a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 skb_page_frag_refill(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *param_2;
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0x10) == 1) {
      *(undefined2 *)(param_2 + 1) = 0;
      return 1;
    }
    if (param_1 + (uint)*(ushort *)(param_2 + 1) <= (uint)*(ushort *)((int)param_2 + 6)) {
      return 1;
    }
    if (*(int *)(iVar5 + 0x14) << 0x1f < 0) {
      iVar5 = *(int *)(iVar5 + 0x14) + -1;
    }
    piVar4 = (int *)(iVar5 + 0x10);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      __put_page(iVar5);
    }
  }
  *(undefined2 *)(param_2 + 1) = 0;
  iVar5 = __alloc_pages_nodemask(param_3 & 0xffbfadff | 0x5200,3,&DAT_c0834478,0,param_4);
  *param_2 = iVar5;
  if (iVar5 == 0) {
    iVar5 = __alloc_pages_nodemask(param_3,0,&DAT_c0834478,0,param_4);
    *param_2 = iVar5;
    uVar2 = 0;
    if (iVar5 != 0) {
      *(undefined2 *)((int)param_2 + 6) = 0x1000;
      return 1;
    }
  }
  else {
    uVar2 = 1;
    *(undefined2 *)((int)param_2 + 6) = 0x8000;
  }
  return uVar2;
}
