// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：ip_idents_reserve
// 地址：0xc064fd04
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_idents_reserve(uint param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;

  iVar6 = (param_1 & 0x7ff) * 4;
  iVar4 = *(int *)(DAT_c0802418 + (param_1 & 0x7ff) * 4);
  piVar5 = (int *)(DAT_c0802418 + iVar6);
  piVar7 = (int *)(iVar6 + DAT_c080241c);
  if (iVar4 != -30000) {
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar6 = *piVar5;
      bVar3 = false;
      if (iVar6 == iVar4) {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
        bVar3 = true;
        if (bVar1) {
          bVar3 = false;
          *piVar5 = -30000;
        }
      }
    } while (bVar3);
    if (iVar4 == iVar6) {
      uVar2 = prandom_u32();
      iVar4 = (int)((ulonglong)uVar2 * (ulonglong)(-iVar4 - 30000) >> 0x20);
      goto LAB_c064fd50;
    }
  }
  iVar4 = 0;
LAB_c064fd50:
  do {
    iVar6 = *piVar7;
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      iVar8 = *piVar7;
      bVar3 = false;
      if (iVar8 == iVar6) {
        bVar1 = (bool)hasExclusiveAccess(piVar7);
        bVar3 = true;
        if (bVar1) {
          bVar3 = false;
          *piVar7 = iVar6 + iVar4 + param_2;
        }
      }
    } while (bVar3);
  } while (iVar6 != iVar8);
  return;
}
