// 功能：实现 fgetpos64：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41db9f40、LAB_41db9fa0，根据条件分支处理，包含循环遍历。
// 名称：fgetpos64
// 地址：0x41db9f0c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fgetpos64(FILE *__stream,fpos64_t *__pos)

{
  int *piVar1;
  fpos64_t *pfVar2;
  uint uVar3;
  fpos64_t *extraout_r1;
  int iVar4;
  int iVar5;
  uint uVar6;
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
        if (!bVar7) goto LAB_41db9f40;
        bVar7 = (bool)hasExclusiveAccess(piVar1);
        if (bVar7) {
          *piVar1 = 1;
        }
        pfVar2 = (fpos64_t *)(uint)!bVar7;
      } while (pfVar2 != (fpos64_t *)0x0);
      DataMemoryBarrier(0x1b);
      bVar7 = true;
LAB_41db9f40:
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
  uVar6 = __stream->_flags;
  if ((uVar6 & 0x100) == 0) {
    if (lVar8 != -1) {
      iVar4 = __stream->_mode;
      __pos->__pos = lVar8;
      iVar5 = 0;
      if (iVar4 < 1) goto LAB_41db9fa0;
LAB_41db9f80:
      iVar5 = FUN_41dbd1a0(__stream->__pad1);
      if (iVar5 < 0) {
        iVar5 = 0;
        uVar6 = __stream->_flags;
        uVar3 = *(uint *)((int)__stream->__pad2 + 0x30);
        (__pos->__state).__count = *(int *)((int)__stream->__pad2 + 0x2c);
        (__pos->__state).__value.__wch = uVar3;
      }
      else {
        iVar5 = 0;
        uVar6 = __stream->_flags;
      }
      goto LAB_41db9fa0;
    }
  }
  else if (lVar8 != -1) {
    if (0 < __stream->_mode) {
      __pos->__pos = lVar8;
      goto LAB_41db9f80;
    }
    uVar3 = (int)__stream->_IO_save_end - (int)__stream->_IO_save_base;
    iVar5 = (uint)lVar8 - uVar3;
    iVar4 = ((int)((ulonglong)lVar8 >> 0x20) - ((int)uVar3 >> 0x1f)) - (uint)((uint)lVar8 < uVar3);
    if (iVar4 != -1 || iVar5 != -1) {
      *(int *)&__pos->__pos = iVar5;
      *(int *)((int)&__pos->__pos + 4) = iVar4;
      iVar5 = 0;
      goto LAB_41db9fa0;
    }
  }
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = -1;
  if (*(int *)((undefined *)0x8 + iVar4) == 0) {
    iVar5 = -1;
    *(undefined4 *)((undefined *)0x8 + iVar4) = 5;
  }
LAB_41db9fa0:
  if (-1 < (int)(uVar6 << 0x10)) {
    piVar1 = __stream->_lock;
    iVar4 = piVar1[1];
    piVar1[1] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      piVar1[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar1);
        iVar4 = *piVar1;
        bVar7 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar7);
      *piVar1 = 0;
      if (1 < iVar4) {
        FUN_41d88d10(piVar1,0x81,1);
      }
    }
  }
  return iVar5;
}
