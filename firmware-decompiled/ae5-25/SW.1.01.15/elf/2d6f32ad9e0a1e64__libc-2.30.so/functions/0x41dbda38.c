// 功能：实现 fgetc：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41dbda6e，根据条件分支处理，包含循环遍历。
// 名称：fgetc
// 地址：0x41dbda38
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fgetc(_IO_FILE *__fp)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__fp->_flags2 << 0x18 < 0) {
    if (-1 < __fp->_flags << 0x10) {
      piVar1 = __fp->_lock;
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (piVar1[2] != iVar3 + -0x4c0) {
        do {
          ExclusiveAccess(piVar1);
          bVar5 = *piVar1 == 0;
          if (!bVar5) goto LAB_41dbda6e;
          bVar5 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar5);
        *piVar1 = 1;
        DataMemoryBarrier(0x1b);
        bVar5 = true;
LAB_41dbda6e:
        if (!bVar5) {
          FUN_41dc3328();
        }
        piVar1 = __fp->_lock;
        piVar1[2] = iVar3 + -0x4c0;
      }
      piVar1[1] = piVar1[1] + 1;
    }
    pbVar2 = (byte *)__fp->_IO_read_ptr;
    if (pbVar2 < __fp->_IO_read_end) {
      __fp->_IO_read_ptr = (char *)(pbVar2 + 1);
      uVar4 = (uint)*pbVar2;
    }
    else {
      uVar4 = __uflow(__fp);
    }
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
  }
  else {
    pbVar2 = (byte *)__fp->_IO_read_ptr;
    if (__fp->_IO_read_end <= pbVar2) {
      iVar3 = __uflow(__fp);
      return iVar3;
    }
    __fp->_IO_read_ptr = (char *)(pbVar2 + 1);
    uVar4 = (uint)*pbVar2;
  }
  return uVar4;
}
