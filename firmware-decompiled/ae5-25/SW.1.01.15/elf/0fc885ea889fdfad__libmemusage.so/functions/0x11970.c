// 功能：释放堆内存。
// 名称：free
// 地址：0x11970
// 组件：libmemusage.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void free(void *__ptr)

{
  bool bVar1;

  if (DAT_000230b8 < 1) {
    if (DAT_000230b8 == -1) {
      return;
    }
    FUN_0001113c();
  }
  if (DAT_000230dc == '\0') {
    if (__ptr == (void *)0x0) {
      do {
        ExclusiveAccess(0x23108);
        bVar1 = (bool)hasExclusiveAccess(0x23108);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      DAT_00023108 = DAT_00023108 + 1;
      return;
    }
    if (*(int *)((int)__ptr + -4) == -0x1124151) {
      DAT_00023108 = DAT_00023108 + 1;
      do {
        ExclusiveAccess(0x23108);
        bVar1 = (bool)hasExclusiveAccess(0x23108);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      DAT_0002312c = *(int *)((int)__ptr + -8) + DAT_0002312c;
      do {
        ExclusiveAccess(0x2312c);
        bVar1 = (bool)hasExclusiveAccess(0x2312c);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      FUN_00010f20(0,0,*(undefined4 *)((int)__ptr + -8));
                    /* WARNING: Could not recover jumptable at 0x00011a04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_000230c8)((undefined4 *)((int)__ptr + -8));
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00011a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_000230c8)();
  return;
}
