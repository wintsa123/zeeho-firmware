// 功能：从文件流读取数据。
// 名称：fread
// 地址：0x41db8764
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  int *piVar1;
  size_t sVar2;
  int iVar3;
  size_t sVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  FILE *pFVar6;

  sVar4 = __n * __size;
  sVar2 = 0;
  if (sVar4 != 0) {
    pFVar6 = __stream;
    if (-1 < __stream->_flags << 0x10) {
      piVar1 = __stream->_lock;
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (piVar1[2] != iVar3 + -0x4c0) {
        do {
          ExclusiveAccess(piVar1);
          bVar5 = *piVar1 == 0;
          if (!bVar5) goto LAB_41db87a4;
          bVar5 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar5);
        *piVar1 = 1;
        DataMemoryBarrier(0x1b);
        bVar5 = true;
LAB_41db87a4:
        if (!bVar5) {
          FUN_41dc3328();
        }
        piVar1 = __stream->_lock;
        piVar1[2] = iVar3 + -0x4c0;
      }
      piVar1[1] = piVar1[1] + 1;
    }
    sVar2 = _IO_sgetn(__stream,__ptr,sVar4);
    if (-1 < __stream->_flags << 0x10) {
      piVar1 = __stream->_lock;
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
          FUN_41d88d10(piVar1,0x81,1,0,pFVar6);
        }
      }
    }
    if (sVar4 == sVar2) {
      sVar2 = __n;
    }
    else {
      sVar2 = FUN_41e2ee08(sVar2,__size);
    }
  }
  return sVar2;
}
