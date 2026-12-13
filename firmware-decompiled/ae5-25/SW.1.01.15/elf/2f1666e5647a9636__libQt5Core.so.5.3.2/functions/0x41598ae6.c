// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：releaseTimerId
// 地址：0x41598ae6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractEventDispatcherPrivate::releaseTimerId(int) */

void QAbstractEventDispatcherPrivate::releaseTimerId(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  bool bVar9;

  if ((DAT_4178d810 < -1) || (iVar2 = FUN_4159890a(), iVar2 == 0)) {
    return;
  }
  iVar5 = 0;
  uVar3 = param_1 & 0xffffffU;
  piVar6 = &DAT_416886c0;
  do {
    if ((int)uVar3 < *piVar6) goto LAB_41598cf2;
    iVar5 = iVar5 + 1;
    uVar3 = uVar3 - *piVar6;
    piVar6 = piVar6 + 1;
  } while (iVar5 != 6);
  iVar5 = -1;
LAB_41598cf2:
  iVar5 = *(int *)(iVar2 + iVar5 * 4);
  puVar7 = (uint *)(iVar2 + 0x18);
  do {
    uVar4 = *(uint *)(iVar2 + 0x18);
    DataMemoryBarrier(0x1f);
    *(uint *)(iVar5 + uVar3 * 4) = uVar4 & 0xffffff;
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(puVar7);
      uVar8 = *puVar7 ^ uVar4;
      bVar9 = uVar8 == 0;
      if (bVar9) {
        bVar1 = (bool)hasExclusiveAccess(puVar7);
        uVar8 = 1;
        if (bVar1) {
          uVar8 = 0;
          *puVar7 = uVar4 + 0x1000000 & 0x7f000000 | param_1 & 0xffffffU;
        }
      }
    } while (bVar9 && uVar8 == 1);
  } while (uVar8 != 0);
  return;
}
