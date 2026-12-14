// 功能：实现 fsetpos：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41db887c，根据条件分支处理，包含循环遍历。
// 名称：fsetpos
// 地址：0x41db8848
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fsetpos(FILE *__stream,fpos_t *__pos)

{
  int *piVar1;
  uint uVar2;
  uint extraout_r1;
  void *pvVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar7;

  uVar2 = __stream->_flags << 0x10;
  if (-1 < (int)uVar2) {
    piVar1 = __stream->_lock;
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar1[2] != iVar4 + -0x4c0) {
      do {
        ExclusiveAccess(piVar1);
        bVar6 = *piVar1 == 0;
        if (!bVar6) goto LAB_41db887c;
        bVar6 = (bool)hasExclusiveAccess(piVar1);
        if (bVar6) {
          *piVar1 = 1;
        }
        uVar2 = (uint)!bVar6;
      } while (uVar2 != 0);
      DataMemoryBarrier(0x1b);
      bVar6 = true;
LAB_41db887c:
      if (!bVar6) {
        FUN_41dc3328();
        uVar2 = extraout_r1;
      }
      piVar1 = __stream->_lock;
      piVar1[2] = iVar4 + -0x4c0;
    }
    piVar1[1] = piVar1[1] + 1;
  }
  lVar7 = FUN_41db9978(__stream,uVar2,__pos->__pos,__pos->__pos >> 0x1f,3);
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
