// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：unlock
// 地址：0x414deb02
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMutex::unlock() */

void QMutex::unlock(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint in_r1;
  uint extraout_r2;
  uint uVar5;
  bool bVar6;
  uint local_c;

  local_c = in_r1;
  uVar2 = FUN_414de908();
  iVar3 = FUN_414deb84(uVar2,1,0,&local_c);
  if (iVar3 != 0) {
    return;
  }
  if (3 < local_c) {
    if (*(int *)(local_c + 8) != 0) {
      *(int *)(local_c + 8) = *(int *)(local_c + 8) + -1;
      return;
    }
    *(undefined4 *)(local_c + 4) = 0;
    puVar4 = (uint *)FUN_414de908(local_c + 0xc);
    do {
      ExclusiveAccess(puVar4);
      uVar5 = *puVar4 ^ 1;
      bVar6 = uVar5 == 0;
      if (bVar6) {
        bVar1 = (bool)hasExclusiveAccess(puVar4);
        uVar5 = 1;
        if (bVar1) {
          uVar5 = 0;
          *puVar4 = extraout_r2;
        }
      }
    } while (bVar6 && uVar5 == 1);
    if (uVar5 == 0) {
      return;
    }
  }
  QBasicMutex::unlockInternal();
  return;
}
