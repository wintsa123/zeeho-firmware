// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：munmap
// 地址：0x12038
// 组件：libmemusage.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000120f0) */

int munmap(void *__addr,size_t __len)

{
  bool bVar1;
  int iVar2;

  if (DAT_000230b8 < 1) {
    if (DAT_000230b8 == -1) {
      return -1;
    }
    FUN_0001113c();
  }
  iVar2 = (*DAT_000230d8)(__addr,__len);
  if ((DAT_000230dc == '\0') && (DAT_000230f8 != '\0')) {
    DAT_0002311c = DAT_0002311c + 1;
    do {
      ExclusiveAccess(0x2311c);
      bVar1 = (bool)hasExclusiveAccess(0x2311c);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      DAT_00023140 = __len + DAT_00023140;
      do {
        ExclusiveAccess(0x23140);
        bVar1 = (bool)hasExclusiveAccess(0x23140);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      FUN_00010f20(0,0,__len);
    }
    else {
      DAT_00023170 = DAT_00023170 + 1;
      do {
        ExclusiveAccess(0x23170);
        bVar1 = (bool)hasExclusiveAccess(0x23170);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
    }
  }
  return iVar2;
}
