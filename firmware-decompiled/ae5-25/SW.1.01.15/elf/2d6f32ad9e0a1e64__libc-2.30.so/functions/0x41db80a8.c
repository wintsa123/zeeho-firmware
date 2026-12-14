// 功能：实现 fgetpos：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41db80de、LAB_41db818c，根据条件分支处理，包含循环遍历。
// 名称：fgetpos
// 地址：0x41db80a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fgetpos(FILE *__stream,fpos_t *__pos)

{
  int *piVar1;
  fpos_t *pfVar2;
  uint uVar3;
  fpos_t *extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar8;

  pfVar2 = __pos;
  if (-1 < __stream->_flags << 0x10) {
    piVar1 = __stream->_lock;
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar1[2] != iVar5 + -0x4c0) {
      do {
        ExclusiveAccess(piVar1);
        bVar7 = *piVar1 == 0;
        if (!bVar7) goto LAB_41db80de;
        bVar7 = (bool)hasExclusiveAccess(piVar1);
        if (bVar7) {
          *piVar1 = 1;
        }
        pfVar2 = (fpos_t *)(uint)!bVar7;
      } while (pfVar2 != (fpos_t *)0x0);
      DataMemoryBarrier(0x1b);
      bVar7 = true;
LAB_41db80de:
      if (!bVar7) {
        FUN_41dc3328();
        pfVar2 = extraout_r1;
      }
      piVar1 = __stream->_lock;
      piVar1[2] = iVar5 + -0x4c0;
    }
    piVar1[1] = piVar1[1] + 1;
  }
  lVar8 = FUN_41db97e8(__stream,pfVar2,0,0,1,0);
  iVar5 = __stream->_flags;
  if (iVar5 << 0x17 < 0) {
    if (lVar8 == -1) goto LAB_41db818c;
    if (__stream->_mode < 1) {
      lVar8 = lVar8 - ((int)__stream->_IO_save_end - (int)__stream->_IO_save_base);
      goto LAB_41db8154;
    }
    if ((int)((ulonglong)lVar8 >> 0x20) == (int)lVar8 >> 0x1f) {
      __pos->__pos = (int)lVar8;
      goto LAB_41db8126;
    }
  }
  else {
LAB_41db8154:
    if (lVar8 == -1) {
LAB_41db818c:
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar6 = -1;
      if (*(int *)((undefined *)0x8 + iVar4) == 0) {
        iVar6 = -1;
        *(undefined4 *)((undefined *)0x8 + iVar4) = 5;
      }
      goto LAB_41db8176;
    }
    if ((int)lVar8 >> 0x1f == (int)((ulonglong)lVar8 >> 0x20)) {
      iVar6 = __stream->_mode;
      __pos->__pos = (int)lVar8;
      if (iVar6 < 1) {
        iVar6 = 0;
        goto LAB_41db8176;
      }
LAB_41db8126:
      iVar5 = FUN_41dbd1a0(__stream->__pad1);
      if (iVar5 < 0) {
        iVar5 = __stream->_flags;
        uVar3 = *(uint *)((int)__stream->__pad2 + 0x30);
        (__pos->__state).__count = *(int *)((int)__stream->__pad2 + 0x2c);
        (__pos->__state).__value.__wch = uVar3;
      }
      else {
        iVar5 = __stream->_flags;
      }
      iVar6 = 0;
      goto LAB_41db8176;
    }
  }
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar6 = -1;
  *(undefined4 *)((undefined *)0x8 + iVar4) = 0x4b;
LAB_41db8176:
  if (-1 < iVar5 << 0x10) {
    piVar1 = __stream->_lock;
    iVar5 = piVar1[1];
    piVar1[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      piVar1[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar1);
        iVar5 = *piVar1;
        bVar7 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar7);
      *piVar1 = 0;
      if (1 < iVar5) {
        FUN_41d88d10(piVar1,0x81,1);
      }
    }
  }
  return iVar6;
}
