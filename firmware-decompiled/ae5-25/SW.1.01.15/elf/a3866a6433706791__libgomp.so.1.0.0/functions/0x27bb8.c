// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_00027bb8
// 地址：0x27bb8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00027bb8(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  if (0 < DAT_000423c8) {
    iVar4 = 0;
    iVar5 = 0;
    do {
      iVar2 = DAT_000423d0 + iVar4;
      piVar3 = (int *)(iVar2 + 0x58);
      do {
        ExclusiveAccess(piVar3);
        bVar6 = *piVar3 == 0;
        if (!bVar6) goto LAB_00027bf8;
        bVar6 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar6);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar6 = true;
LAB_00027bf8:
      if (!bVar6) {
        FUN_000258e4(piVar3);
      }
      if (*(int *)(iVar2 + 0x5c) == 1) {
        iVar1 = (**(code **)(iVar2 + 0x24))(*(undefined4 *)(iVar2 + 8));
        *(undefined4 *)(iVar2 + 0x5c) = 2;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar6 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar6);
        *piVar3 = 0;
        if (iVar2 < 0) {
          FUN_00025a80(piVar3);
        }
        if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("device finalization failed");
        }
      }
      else {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar6 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar6);
        *piVar3 = 0;
        if (iVar2 < 0) {
          FUN_00025a80(piVar3);
        }
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0xa0;
    } while (iVar5 < DAT_000423c8);
  }
  return;
}
