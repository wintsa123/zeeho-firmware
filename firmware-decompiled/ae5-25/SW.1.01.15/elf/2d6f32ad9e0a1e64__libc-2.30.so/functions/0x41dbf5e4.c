// 功能：实现 _IO_peekc_locked：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41dbf614、LAB_41dbf62a，根据条件分支处理，包含循环遍历。
// 名称：_IO_peekc_locked
// 地址：0x41dbf5e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int _IO_peekc_locked(_IO_FILE *__fp)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (-1 < __fp->_flags << 0x10) {
    piVar1 = __fp->_lock;
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar1[2] != iVar3 + -0x4c0) {
      do {
        ExclusiveAccess(piVar1);
        bVar5 = *piVar1 == 0;
        if (!bVar5) goto LAB_41dbf614;
        bVar5 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar5);
      *piVar1 = 1;
      DataMemoryBarrier(0x1b);
      bVar5 = true;
LAB_41dbf614:
      if (!bVar5) {
        FUN_41dc3328();
      }
      piVar1 = __fp->_lock;
      piVar1[2] = iVar3 + -0x4c0;
    }
    piVar1[1] = piVar1[1] + 1;
  }
  pbVar2 = (byte *)__fp->_IO_read_ptr;
  if (__fp->_IO_read_end <= pbVar2) {
    uVar4 = __underflow(__fp);
    if (uVar4 == 0xffffffff) goto LAB_41dbf62a;
    pbVar2 = (byte *)__fp->_IO_read_ptr;
  }
  uVar4 = (uint)*pbVar2;
LAB_41dbf62a:
  if (-1 < __fp->_flags << 0x10) {
    piVar1 = __fp->_lock;
    iVar3 = piVar1[1];
    piVar1[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      piVar1[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar1);
        iVar3 = *piVar1;
        bVar5 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar5);
      *piVar1 = 0;
      if (1 < iVar3) {
        FUN_41d88d10(piVar1,0x81,1);
      }
    }
  }
  return uVar4;
}
