// 功能：实现 ftello64：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41dbe8ea、LAB_41dbe986，根据条件分支处理，包含循环遍历。
// 名称：ftello64
// 地址：0x41dbe8b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__off64_t ftello64(FILE *__stream)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (-1 < __stream->_flags << 0x10) {
    piVar1 = __stream->_lock;
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar1[2] != iVar2 + -0x4c0) {
      do {
        ExclusiveAccess(piVar1);
        bVar3 = *piVar1 == 0;
        if (!bVar3) goto LAB_41dbe8ea;
        bVar3 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar3);
      *piVar1 = 1;
      DataMemoryBarrier(0x1b);
      bVar3 = true;
LAB_41dbe8ea:
      if (!bVar3) {
        FUN_41dc3328();
      }
      piVar1 = __stream->_lock;
      piVar1[2] = iVar2 + -0x4c0;
    }
    piVar1[1] = piVar1[1] + 1;
  }
  uVar6 = 0;
  uVar5 = 1;
  lVar4 = FUN_41db97e8(__stream);
  iVar2 = __stream->_flags;
  if (iVar2 << 0x17 < 0) {
    if (lVar4 == -1) {
      if (-1 < iVar2 << 0x10) {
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
            FUN_41d88d10(piVar1,0x81,1,0,uVar5,uVar6);
          }
        }
      }
      goto LAB_41dbe986;
    }
    if (__stream->_mode < 1) {
      lVar4 = lVar4 - ((int)__stream->_IO_save_end - (int)__stream->_IO_save_base);
      goto LAB_41dbe966;
    }
    if (iVar2 << 0x10 < 0) {
      return lVar4;
    }
    piVar1 = __stream->_lock;
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 != 0) {
      return lVar4;
    }
LAB_41dbe930:
    piVar1[2] = 0;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar1);
      iVar2 = *piVar1;
      bVar3 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar3);
    *piVar1 = 0;
    if (1 < iVar2) {
      FUN_41d88d10(piVar1,0x81,1,0,uVar5,uVar6);
    }
  }
  else {
LAB_41dbe966:
    if (-1 < iVar2 << 0x10) {
      piVar1 = __stream->_lock;
      iVar2 = piVar1[1];
      piVar1[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) goto LAB_41dbe930;
    }
  }
  if (lVar4 != -1) {
    return lVar4;
  }
LAB_41dbe986:
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)((undefined *)0x8 + iVar2) == 0) {
    *(undefined4 *)((undefined *)0x8 + iVar2) = 5;
  }
  return -1;
}
