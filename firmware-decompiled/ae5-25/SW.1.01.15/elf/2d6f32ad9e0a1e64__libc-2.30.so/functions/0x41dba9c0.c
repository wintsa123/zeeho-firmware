// 功能：功能未能确认；可见对 coprocessor_movefromRt、ExclusiveAccess 的调用。
// 名称：ungetwc
// 地址：0x41dba9c0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wint_t ungetwc(wint_t __wc,__FILE *__stream)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (-1 < __stream->_flags << 0x10) {
    piVar1 = __stream->_lock;
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar1[2] != iVar2 + -0x4c0) {
      do {
        ExclusiveAccess(piVar1);
        bVar3 = *piVar1 == 0;
        if (!bVar3) goto LAB_41dba9f2;
        bVar3 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar3);
      *piVar1 = 1;
      DataMemoryBarrier(0x1b);
      bVar3 = true;
LAB_41dba9f2:
      if (!bVar3) {
        FUN_41dc3328();
      }
      piVar1 = __stream->_lock;
      piVar1[2] = iVar2 + -0x4c0;
    }
    piVar1[1] = piVar1[1] + 1;
  }
  FUN_41dbcfcc(__stream,1);
  if (__wc != 0xffffffff) {
    __wc = _IO_sputbackwc(__stream,__wc);
  }
  if (-1 < __stream->_flags << 0x10) {
    piVar1 = __stream->_lock;
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      piVar1[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar1);
        iVar2 = *piVar1;
        bVar3 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar3);
      *piVar1 = 0;
      if (1 < iVar2) {
        FUN_41d88d10(piVar1,0x81,1);
      }
    }
  }
  return __wc;
}
