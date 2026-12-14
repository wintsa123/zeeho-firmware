// 功能：实现 setbuffer：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41db9ae6，根据条件分支处理，包含循环遍历。
// 名称：setbuffer
// 地址：0x41db9ab0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void setbuffer(FILE *__stream,char *__buf,size_t __size)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar2 = __stream->_flags;
  if (-1 < (int)(uVar2 << 0x10)) {
    piVar1 = __stream->_lock;
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar1[2] != iVar3 + -0x4c0) {
      do {
        ExclusiveAccess(piVar1);
        bVar4 = *piVar1 == 0;
        if (!bVar4) goto LAB_41db9ae6;
        bVar4 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar4);
      *piVar1 = 1;
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_41db9ae6:
      if (!bVar4) {
        FUN_41dc3328();
      }
      piVar1 = __stream->_lock;
      uVar2 = __stream->_flags;
      piVar1[2] = iVar3 + -0x4c0;
    }
    piVar1[1] = piVar1[1] + 1;
  }
  iVar3 = __stream[1]._flags;
  if (__buf == (char *)0x0) {
    __size = 0;
  }
  __stream->_flags = uVar2 & 0xfffffdff;
  if (0x5e7 < iVar3 + 0xbe1a03f8U) {
    FUN_41dbf290();
  }
  (**(code **)(iVar3 + 0x2c))(__stream,__buf,__size);
  if ((__stream->_mode == 0) && (__stream->__pad2 != (void *)0x0)) {
    (**(code **)(*(int *)((int)__stream->__pad2 + 0x90) + 0x2c))(__stream,__buf,__size);
  }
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
        bVar4 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar4);
      *piVar1 = 0;
      if (1 < iVar3) {
        FUN_41d88d10(piVar1,0x81,1);
      }
    }
  }
  return;
}
