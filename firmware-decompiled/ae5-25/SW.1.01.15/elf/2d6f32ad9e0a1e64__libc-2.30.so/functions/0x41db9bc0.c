// 功能：实现 setvbuf：处理相关业务逻辑；调用 FUN_41dbf290、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_41db9cb0、LAB_41db9ca0，根据条件分支处理，包含循环遍历。
// 名称：setvbuf
// 地址：0x41db9bc0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int setvbuf(FILE *__stream,char *__buf,int __modes,size_t __n)

{
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  size_t sVar6;

  uVar3 = __stream->_flags;
  sVar6 = __n;
  if ((int)(uVar3 << 0x10) < 0) {
    if (__modes == 1) goto LAB_41db9cb0;
    if (__modes == 2) goto LAB_41db9ca0;
    if (__modes != 0) {
      return -1;
    }
LAB_41db9c36:
    uVar3 = uVar3 & 0xfffffdfd;
    __stream->_flags = uVar3;
    if (__buf == (char *)0x0) {
      if (__stream->_IO_buf_base != (char *)0x0) goto LAB_41db9c6c;
      iVar4 = __stream[1]._flags;
      if (0x5e7 < iVar4 + 0xbe1a03f8U) {
        FUN_41dbf290();
      }
      iVar4 = (**(code **)(iVar4 + 0x34))(__stream);
      uVar3 = __stream->_flags;
      if (-1 < iVar4) {
        uVar3 = uVar3 & 0xfffffdff;
        __buf = (char *)0x0;
        __stream->_flags = uVar3;
        goto LAB_41db9c6c;
      }
      goto LAB_41db9c1c;
    }
  }
  else {
    piVar1 = __stream->_lock;
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar1[2] != iVar4 + -0x4c0) {
      do {
        ExclusiveAccess(piVar1);
        bVar5 = *piVar1 == 0;
        if (!bVar5) goto LAB_41db9bf8;
        bVar5 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar5);
      *piVar1 = 1;
      DataMemoryBarrier(0x1b);
      bVar5 = true;
LAB_41db9bf8:
      if (!bVar5) {
        FUN_41dc3328();
      }
      piVar1 = __stream->_lock;
      uVar3 = __stream->_flags;
      piVar1[2] = iVar4 + -0x4c0;
    }
    piVar1[1] = piVar1[1] + 1;
    if (__modes == 1) {
LAB_41db9cb0:
      uVar3 = uVar3 & 0xfffffffd | 0x200;
      __stream->_flags = uVar3;
      if (__buf == (char *)0x0) goto LAB_41db9c6c;
    }
    else {
      if (__modes != 2) {
        if (__modes == 0) goto LAB_41db9c36;
LAB_41db9c1c:
        __buf = (char *)0xffffffff;
        goto LAB_41db9c6c;
      }
LAB_41db9ca0:
      __n = 0;
      __buf = (char *)0x0;
      __stream->_flags = uVar3 & 0xfffffdff | 2;
    }
  }
  iVar4 = __stream[1]._flags;
  if (0x5e7 < iVar4 + 0xbe1a03f8U) {
    FUN_41dbf290();
  }
  pcVar2 = *(code **)(iVar4 + 0x2c);
  iVar4 = (*pcVar2)(__stream,__buf,__n,pcVar2,sVar6);
  uVar3 = __stream->_flags;
  __buf = (char *)-(uint)(iVar4 == 0);
LAB_41db9c6c:
  if (-1 < (int)(uVar3 << 0x10)) {
    piVar1 = __stream->_lock;
    iVar4 = piVar1[1];
    piVar1[1] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      piVar1[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar1);
        iVar4 = *piVar1;
        bVar5 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar5);
      *piVar1 = 0;
      if (1 < iVar4) {
        FUN_41d88d10(piVar1,0x81,1);
      }
    }
  }
  return (int)__buf;
}
