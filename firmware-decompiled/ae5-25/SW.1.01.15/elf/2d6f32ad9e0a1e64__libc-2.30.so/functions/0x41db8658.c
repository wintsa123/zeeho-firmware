// 功能：实现 fputs：处理相关业务逻辑；调用 strlen、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_41db8690、LAB_41db86a6，根据条件分支处理，包含循环遍历。
// 名称：fputs
// 地址：0x41db8658
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fputs(char *__s,FILE *__stream)

{
  size_t sVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  sVar1 = strlen(__s);
  if (-1 < __stream->_flags << 0x10) {
    piVar2 = __stream->_lock;
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar2[2] != iVar5 + -0x4c0) {
      do {
        ExclusiveAccess(piVar2);
        bVar6 = *piVar2 == 0;
        if (!bVar6) goto LAB_41db8690;
        bVar6 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar6);
      *piVar2 = 1;
      DataMemoryBarrier(0x1b);
      bVar6 = true;
LAB_41db8690:
      if (!bVar6) {
        FUN_41dc3328();
      }
      piVar2 = __stream->_lock;
      piVar2[2] = iVar5 + -0x4c0;
    }
    piVar2[1] = piVar2[1] + 1;
  }
  if (__stream->_mode == 0) {
    __stream->_mode = -1;
LAB_41db86a6:
    iVar5 = __stream[1]._flags;
    if (0x5e7 < iVar5 + 0xbe1a03f8U) {
      FUN_41dbf290();
    }
    sVar3 = (**(code **)(iVar5 + 0x1c))(__stream,__s,sVar1);
    if (sVar1 == sVar3) {
      iVar5 = 1;
      iVar4 = __stream->_flags;
      goto joined_r0x41db86d0;
    }
  }
  else if (__stream->_mode == -1) goto LAB_41db86a6;
  iVar4 = __stream->_flags;
  iVar5 = -1;
joined_r0x41db86d0:
  if (-1 < iVar4 << 0x10) {
    piVar2 = __stream->_lock;
    iVar4 = piVar2[1];
    piVar2[1] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      piVar2[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar4 = *piVar2;
        bVar6 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar6);
      *piVar2 = 0;
      if (1 < iVar4) {
        FUN_41d88d10(piVar2,0x81,1);
      }
    }
  }
  return iVar5;
}
