// 功能：实现 malloc_trim：初始化、分配或创建对象并建立所需关联；调用 FUN_41dc4000、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，使用字符串 "malloc.c"，并访问全局量 DAT_41e61758，根据条件分支处理。
// 名称：malloc_trim
// 地址：0x41dc7c3c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint malloc_trim(undefined4 param_1)

{
  uint uVar1;
  int *__addr;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint local_3c;

  if (DAT_41e61758 < 0) {
    FUN_41dc4000();
  }
  local_3c = 0;
  piVar8 = &DAT_41e61c34;
LAB_41dc7c72:
  do {
    ExclusiveAccess(piVar8);
    bVar12 = false;
    if (*piVar8 == 0) {
      bVar12 = (bool)hasExclusiveAccess(piVar8);
      if (!bVar12) goto LAB_41dc7c72;
      *piVar8 = 1;
      DataMemoryBarrier(0x1b);
      bVar12 = true;
    }
    if (!bVar12) {
      FUN_41dc3328(piVar8);
    }
    FUN_41dc4230(piVar8);
    if (_dl_starting_up < 0x200) {
      uVar9 = _dl_starting_up >> 3;
    }
    else if (_dl_starting_up < 0x9c0) {
      uVar9 = (_dl_starting_up >> 6) + 0x38;
    }
    else if (_dl_starting_up < 0x2a00) {
      uVar9 = (_dl_starting_up >> 9) + 0x5b;
    }
    else if (_dl_starting_up < 0xb000) {
      uVar9 = (_dl_starting_up >> 0xc) + 0x6e;
    }
    else if (_dl_starting_up < 0x28000) {
      uVar9 = (_dl_starting_up >> 0xf) + 0x77;
    }
    else {
      uVar9 = _dl_starting_up >> 0x12;
      if (1 < uVar9) {
        uVar9 = 2;
      }
      uVar9 = uVar9 + 0x7c;
    }
    uVar4 = _dl_starting_up - 1;
    uVar11 = _dl_starting_up + 0x17;
    piVar7 = piVar8 + 0xd;
    uVar1 = -_dl_starting_up;
    uVar10 = 0;
    uVar6 = 1;
    do {
      bVar12 = SBORROW4(uVar6,1);
      iVar3 = uVar6 - 1;
      if (uVar6 != 1) {
        bVar12 = SBORROW4(uVar9,uVar6);
        iVar3 = uVar9 - uVar6;
      }
      if ((uVar6 == 1 || uVar9 == uVar6) || iVar3 < 0 != bVar12) {
        for (piVar5 = (int *)piVar7[3]; piVar7 != piVar5; piVar5 = (int *)piVar5[3]) {
          uVar2 = piVar5[1] & 0xfffffff8;
          if (uVar11 < uVar2) {
            __addr = (int *)((int)piVar5 + uVar11 & uVar1);
            if (__addr < piVar5 + 6) {
                    /* WARNING: Subroutine does not return */
              FUN_41dc3bdc(0x41e457c8,"malloc.c",0x12ac,0x41e458fc);
            }
            if ((int *)((int)piVar5 + uVar2) <= __addr) {
                    /* WARNING: Subroutine does not return */
              FUN_41dc3bdc(0x41e45800,"malloc.c",0x12ad,0x41e458fc);
            }
            uVar2 = uVar2 - ((int)__addr - (int)piVar5);
            if (uVar4 < uVar2) {
              uVar10 = 1;
              madvise(__addr,uVar2 & uVar1,4);
            }
          }
        }
      }
      uVar6 = uVar6 + 1;
      piVar7 = piVar7 + 2;
    } while (uVar6 != 0x80);
    if (piVar8 == &DAT_41e61c34) {
      uVar9 = FUN_41dc4c60(param_1);
      uVar10 = uVar10 | uVar9;
    }
    local_3c = local_3c | uVar10;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar8);
      iVar3 = *piVar8;
      bVar12 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar12);
    *piVar8 = 0;
    if (1 < iVar3) {
      FUN_41d88d10(piVar8,0x81,1);
    }
    piVar8 = (int *)piVar8[0x111];
    if (piVar8 == &DAT_41e61c34) {
      return local_3c;
    }
  } while( true );
}
