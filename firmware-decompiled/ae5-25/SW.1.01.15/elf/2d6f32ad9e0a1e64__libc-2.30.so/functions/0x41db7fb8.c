// 功能：刷新流缓冲区。
// 名称：fflush
// 地址：0x41db7fb8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fflush(FILE *__stream)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__stream == (FILE *)0x0) {
    iVar3 = _IO_flush_all();
    return iVar3;
  }
  if (-1 < __stream->_flags << 0x10) {
    piVar1 = __stream->_lock;
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar1[2] != iVar3 + -0x4c0) {
      do {
        ExclusiveAccess(piVar1);
        bVar4 = *piVar1 == 0;
        if (!bVar4) goto LAB_41db7fec;
        bVar4 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar4);
      *piVar1 = 1;
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_41db7fec:
      if (!bVar4) {
        FUN_41dc3328();
      }
      piVar1 = __stream->_lock;
      piVar1[2] = iVar3 + -0x4c0;
    }
    piVar1[1] = piVar1[1] + 1;
  }
  iVar3 = __stream[1]._flags;
  if (0x5e7 < iVar3 + 0xbe1a03f8U) {
    FUN_41dbf290();
  }
  iVar3 = (**(code **)(iVar3 + 0x30))(__stream);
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
        bVar4 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar4);
      *piVar1 = 0;
      if (1 < iVar2) {
        FUN_41d88d10(piVar1,0x81,1);
      }
    }
  }
  return -(uint)(iVar3 != 0);
}
