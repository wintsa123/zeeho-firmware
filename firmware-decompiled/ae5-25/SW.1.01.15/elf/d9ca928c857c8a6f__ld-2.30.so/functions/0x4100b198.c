// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4100b058、DataMemoryBarrier、FUN_41010b3c、ELFW、coprocessor_movefromRt，使用字符串 "ELFW(R_TYPE)(reloc->r_info) == ELF_MACHINE_JM…"，并访问全局量 LAB_4100b1ce，根据条件分支处理。
// 名称：FUN_4100b198
// 地址：0x4100b198
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

code * FUN_4100b198(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint *param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  code *pcVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  bool bVar19;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int *local_58;
  int *local_40;
  uint local_3c;
  int local_38;
  code *local_34;
  int iStack_30;
  int iStack_2c;

  iVar12 = param_1[0x69];
  if (iVar12 == 0) {
    *param_5 = 0xffffffff;
    pcVar10 = (code *)FUN_4100b058();
    return pcVar10;
  }
  iVar14 = (param_2 >> 3) * 0x18;
  iVar8 = iVar12 + iVar14;
  DataMemoryBarrier(0x1b);
  if (*(int *)(iVar8 + 0x14) != 0) {
    pcVar10 = *(code **)(iVar12 + iVar14);
    goto LAB_4100b1ce;
  }
  iVar4 = *(int *)(param_1[0xe] + 4);
  iVar18 = *(int *)(param_1[0xd] + 4);
  uVar15 = *(uint *)(param_2 + *(int *)(param_1[0x1f] + 4) + 4);
  uVar9 = uVar15 >> 8;
  iVar3 = uVar9 * 0x10;
  local_40 = (int *)(iVar3 + iVar4);
  if ((uVar15 & 0xff) != 0x16) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("ELFW(R_TYPE)(reloc->r_info) == ELF_MACHINE_JMP_SLOT","dl-runtime.c",0xe5,
                 "_dl_profile_fixup");
  }
  if ((*(byte *)((int)local_40 + 0xd) & 3) == 0) {
    iVar7 = 0;
    if ((param_1[0x3a] != 0) &&
       (iVar7 = param_1[0x5d] +
                (*(ushort *)(*(int *)(param_1[0x3a] + 4) + uVar9 * 2) & 0x7fff) * 0x10,
       *(int *)(iVar7 + 4) == 0)) {
      iVar7 = 0;
    }
    iVar16 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar17 = 1;
    if (*(int *)(iVar16 + -0x4c0) != 0) {
      *(undefined4 *)(iVar16 + -0x4bc) = 1;
      uVar17 = 5;
      DataMemoryBarrier(0x1b);
    }
    local_58 = (int *)FUN_410075f0(iVar18 + *(int *)(iVar3 + iVar4),param_1,&local_40,param_1[0x74],
                                   iVar7,1,uVar17,0);
    if (*(int *)(iVar16 + -0x4c0) != 0) {
      piVar5 = (int *)(iVar16 + -0x4bc);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar19 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar19);
      *piVar5 = 0;
      if (iVar3 == 2) {
        FUN_41011190(piVar5,0x81,1,0);
      }
    }
    pcVar10 = (code *)0x0;
    if (local_40 != (int *)0x0) {
      iVar3 = 0;
      if (*(short *)((int)local_40 + 0xe) != -0xf && local_58 != (int *)0x0) {
        iVar3 = *local_58;
      }
      pcVar10 = (code *)(iVar3 + local_40[1]);
      if ((*(byte *)(local_40 + 3) & 0xf) == 10) {
        pcVar10 = (code *)(*pcVar10)(DAT_41028940);
        goto LAB_4100b522;
      }
      goto LAB_4100b39a;
    }
  }
  else {
    iVar3 = 0;
    if (*(short *)((int)local_40 + 0xe) != -0xf) {
      iVar3 = *param_1;
    }
    bVar19 = (*(byte *)(local_40 + 3) & 0xf) != 10;
    if (bVar19) {
      local_58 = param_1;
    }
    pcVar10 = (code *)(iVar3 + local_40[1]);
    if (!bVar19) {
      pcVar10 = (code *)(*pcVar10)(DAT_41028940);
      local_58 = param_1;
LAB_4100b522:
      if (local_40 == (int *)0x0) goto LAB_4100b4a8;
    }
LAB_4100b39a:
    piVar5 = local_58;
    if (DAT_41028ab0 != 0) {
      bVar1 = *(byte *)((int)param_1 + 0x199);
      iVar3 = local_58[0xe];
      *(int **)(iVar8 + 4) = local_58;
      bVar2 = *(byte *)((int)local_58 + 0x199);
      *(int *)(iVar8 + 8) = (int)local_40 - *(int *)(iVar3 + 4) >> 4;
      if ((int)((uint)(bVar1 | bVar2) << 0x1b) < 0) {
        local_3c = 0;
        local_38 = *local_40;
        iStack_30 = local_40[2];
        iStack_2c = local_40[3];
        piVar11 = local_58 + 0xd;
        local_58 = (int *)DAT_41028aac;
        iVar3 = *(int *)(*piVar11 + 4);
        *(undefined4 *)(iVar8 + 0xc) = 3;
        uVar15 = 1;
        piVar11 = param_1;
        local_34 = pcVar10;
        while( true ) {
          if ((piVar11[0x99] << 0x1e < 0) && (piVar5[0x99] << 0x1f < 0)) {
            if ((*(code **)((int)local_58 + 0x10) != (code *)0x0) &&
               (pcVar10 = (code *)(**(code **)((int)local_58 + 0x10))
                                            (&local_38,*(undefined4 *)(iVar8 + 8),piVar11 + 0x98,
                                             piVar5 + 0x98,&local_3c,*local_40 + iVar3),
               local_34 != pcVar10)) {
              local_3c = local_3c | 0x10;
              local_34 = pcVar10;
            }
            *(uint *)(iVar8 + 0xc) =
                 local_3c & *(uint *)(iVar8 + 0xc) & 3 | (local_3c & 3) << ((uVar15 & 0x7f) << 1);
          }
          else {
            *(uint *)(iVar8 + 0xc) = *(uint *)(iVar8 + 0xc) | 3 << ((uVar15 & 0x7f) << 1);
          }
          piVar11 = piVar11 + 2;
          piVar5 = piVar5 + 2;
          local_58 = *(int **)((int)local_58 + 0x20);
          if (DAT_41028ab0 <= uVar15) break;
          uVar15 = uVar15 + 1;
        }
        *(uint *)(iVar8 + 0x10) = local_3c;
        pcVar10 = local_34;
      }
      else {
        *(undefined4 *)(iVar8 + 0xc) = 0xffff;
      }
    }
  }
LAB_4100b4a8:
  if (DAT_41028930 == 0) {
    *(code **)(iVar12 + iVar14) = pcVar10;
    DataMemoryBarrier(0x1b);
    *(undefined4 *)(iVar8 + 0x14) = 1;
  }
LAB_4100b1ce:
  if ((DAT_41028ab0 == 0) || (*(int *)(iVar8 + 0xc) << 0x1f < 0)) {
    uVar15 = 0xffffffff;
  }
  else {
    if (pcVar10 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("DL_FIXUP_VALUE_CODE_ADDR (value) != 0","dl-runtime.c",399,"_dl_profile_fixup");
    }
    local_40 = *(int **)(iVar8 + 0x10);
    uVar15 = 0xffffffff;
    piVar5 = (int *)(*(int *)(*(int *)(*(int *)(iVar8 + 4) + 0x38) + 4) + *(int *)(iVar8 + 8) * 0x10
                    );
    local_38 = *piVar5;
    iStack_30 = piVar5[2];
    iStack_2c = piVar5[3];
    iVar14 = *(int *)(*(int *)(*(int *)(iVar8 + 4) + 0x34) + 4) + local_38;
    uVar9 = 1;
    iVar12 = DAT_41028aac;
    local_34 = pcVar10;
    while( true ) {
      if ((*(code **)(iVar12 + 0x14) != (code *)0x0) &&
         (uVar13 = uVar9 << 1, (1 << (uVar13 & 0xff) & *(uint *)(iVar8 + 0xc)) == 0)) {
        local_3c = 0xffffffff;
        pcVar10 = (code *)(**(code **)(iVar12 + 0x14))
                                    (&local_38,*(undefined4 *)(iVar8 + 8),param_1 + uVar9 * 2 + 0x96
                                     ,uVar9 * 8 + 600 + *(int *)(iVar8 + 4),param_4,&local_40,iVar14
                                     ,&local_3c);
        if (local_34 != pcVar10) {
          local_40 = (int *)((uint)local_40 | 0x10);
          local_34 = pcVar10;
        }
        uVar6 = ((uint)local_40 & 3) << (uVar13 & 0xff) | *(uint *)(iVar8 + 0xc);
        *(uint *)(iVar8 + 0xc) = uVar6;
        if ((((2 << (uVar13 & 0xff) & uVar6) == 0) && (local_3c != 0xffffffff)) &&
           (uVar15 != 0xfffffffe)) {
          if (uVar15 == 0xffffffff) {
            uVar15 = local_3c;
          }
          else if ((uVar15 != local_3c) && ((int)uVar15 < (int)local_3c)) {
            uVar15 = local_3c;
          }
        }
      }
      iVar12 = *(int *)(iVar12 + 0x20);
      if (DAT_41028ab0 <= uVar9) break;
      uVar9 = uVar9 + 1;
    }
    pcVar10 = local_34;
  }
  *param_5 = uVar15;
  _dl_mcount(param_3,pcVar10);
  return pcVar10;
}
