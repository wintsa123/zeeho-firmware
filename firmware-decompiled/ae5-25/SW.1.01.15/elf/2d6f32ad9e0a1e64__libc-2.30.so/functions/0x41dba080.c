// 功能：实现 fsetpos64：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41dba0b4，根据条件分支处理，包含循环遍历。
// 名称：fsetpos64
// 地址：0x41dba080
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fsetpos64(FILE *__stream,fpos64_t *__pos)

{
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar7;

  if (-1 < __stream->_flags << 0x10) {
    piVar1 = __stream->_lock;
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar1[2] != iVar4 + -0x4c0) {
      do {
        ExclusiveAccess(piVar1);
        bVar6 = *piVar1 == 0;
        if (!bVar6) goto LAB_41dba0b4;
        bVar6 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar6);
      *piVar1 = 1;
      DataMemoryBarrier(0x1b);
      bVar6 = true;
LAB_41dba0b4:
      if (!bVar6) {
        FUN_41dc3328();
      }
      piVar1 = __stream->_lock;
      piVar1[2] = iVar4 + -0x4c0;
    }
    piVar1[1] = piVar1[1] + 1;
  }
  lVar7 = FUN_41db9978(__stream,3,(int)__pos->__pos,*(undefined4 *)((int)&__pos->__pos + 4),3);
  if (lVar7 == -1) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar5 = -1;
    if (*(int *)((undefined *)0x8 + iVar4) == 0) {
      iVar5 = -1;
      *(undefined4 *)((undefined *)0x8 + iVar4) = 5;
    }
  }
  else if ((__stream->_mode < 1) || (iVar4 = FUN_41dbd1a0(__stream->__pad1), -1 < iVar4)) {
    iVar5 = 0;
  }
  else {
    pvVar3 = __stream->__pad2;
    iVar5 = 0;
    uVar2 = (__pos->__state).__value.__wch;
    *(int *)((int)pvVar3 + 0x2c) = (__pos->__state).__count;
    *(uint *)((int)pvVar3 + 0x30) = uVar2;
  }
  if (-1 < __stream->_flags << 0x10) {
    piVar1 = __stream->_lock;
    iVar4 = piVar1[1];
    piVar1[1] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      piVar1[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar1);
        iVar4 = *piVar1;
        bVar6 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar6);
      *piVar1 = 0;
      if (1 < iVar4) {
        FUN_41d88d10(piVar1,0x81,1);
      }
    }
  }
  return iVar5;
}
