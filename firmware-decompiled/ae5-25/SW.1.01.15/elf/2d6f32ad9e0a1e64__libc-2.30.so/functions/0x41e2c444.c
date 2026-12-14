// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _dl_find_dso_for_object、coprocessor_movefromRt、_dl_signal_error、DataMemoryBarrier、_dl_catch_exception，使用字符串 "RTLD_NEXT used in code not dynamically loaded"，并访问全局量 LAB_41e2c46a，根据条件分支处理。
// 名称：FUN_41e2c444
// 地址：0x41e2c444
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

code * FUN_41e2c444(int *param_1,int param_2,uint param_3,undefined4 param_4,int *param_5)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  int *extraout_r3;
  int extraout_r3_00;
  code *pcVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 in_cr15;
  undefined8 uVar13;
  byte *pbStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int local_60;
  uint local_5c;
  int local_58;
  uint *local_54;
  int *local_50;
  uint local_4c;
  int local_48;
  int *local_40;
  code *local_3c;
  int local_38;
  uint uStack_34;
  int **local_2c;

  local_50 = (int *)0x0;
  piVar2 = (int *)_dl_find_dso_for_object(param_3);
  if (piVar2 == (int *)0x0) {
    piVar2 = _rtld_global;
    if (param_1 != (int *)0x0) goto LAB_41e2c46a;
LAB_41e2c4e6:
    param_3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    piVar3 = (int *)(param_3 - 0x4c0);
    if (*piVar3 == 0) {
      local_68 = (int *)((uint)param_5 | 1);
      local_70 = (uint *)param_4;
      local_6c = param_1;
      local_64 = param_1;
      piVar3 = (int *)(*_DAT_41e651ac)(param_2,piVar2,&local_50,piVar2[0x74]);
      goto LAB_41e2c498;
    }
  }
  else {
    if (param_1 == (int *)0x0) goto LAB_41e2c4e6;
LAB_41e2c46a:
    if (param_1 != (int *)0xffffffff) {
      local_68 = param_5;
      local_64 = (int *)0x0;
      local_6c = (int *)0x0;
      local_70 = (uint *)param_4;
      piVar3 = (int *)(*_DAT_41e651ac)(param_2,param_1,&local_50,param_1 + 0x75);
      goto LAB_41e2c498;
    }
    if ((_rtld_global != piVar2) ||
       (((piVar2 != (int *)0x0 && ((uint)piVar2[0x6c] <= param_3)) && (param_3 < (uint)piVar2[0x6d])
        ))) {
      local_6c = piVar2;
      do {
        piVar3 = local_6c;
        local_6c = (int *)piVar3[0x5c];
      } while (local_6c != (int *)0x0);
      local_70 = (uint *)param_4;
      local_68 = local_6c;
      local_64 = piVar2;
      piVar3 = (int *)(*_DAT_41e651ac)(param_2,piVar2,&local_50,piVar3 + 0x75);
      goto LAB_41e2c498;
    }
    _dl_signal_error(0,0,0,"RTLD_NEXT used in code not dynamically loaded");
    piVar3 = extraout_r3;
  }
  uStack_34 = (uint)param_5 | 5;
  local_2c = &local_50;
  piVar3[1] = 1;
  DataMemoryBarrier(0x1b);
  local_40 = piVar2;
  local_3c = (code *)param_2;
  local_38 = param_4;
  uVar4 = _dl_catch_exception(&local_4c,&LAB_41e2c408_1,&local_40);
  DataMemoryBarrier(0x1b);
  piVar3 = (int *)(param_3 - 0x4bc);
  do {
    ExclusiveAccess(piVar3);
    iVar5 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = (int)param_1;
  if (iVar5 == 2) {
    FUN_41d88d10(piVar3,0x81,1,param_1);
  }
  if (local_48 != 0) {
    uVar13 = _dl_signal_exception(uVar4,&local_4c,0);
    iVar5 = (int)uVar13;
    *(undefined ***)(extraout_r3_00 + (int)((ulonglong)uVar13 >> 0x20)) = &__DT_PLTGOT;
    iVar10 = iVar5 * 4;
    pbStack_98 = *(byte **)(iVar10 + 4);
    uStack_80 = *(undefined4 *)(iVar10 + 0xc);
    uStack_7c = *(undefined4 *)(iVar10 + 0x10);
    uStack_78 = *(undefined4 *)(iVar10 + 0x14);
    iStack_84 = iVar10 + 0x18;
    coprocessor_store(0xf,in_cr15,iVar5 + 0x3fc);
    uStack_74 = 0x41e2c6c1;
    uStack_94 = (uint)*pbStack_98;
    uStack_90 = 1;
    if ((uStack_94 != 0) && (pbStack_98[1] != 0)) {
      uStack_94 = (uint)pbStack_98[1] + uStack_94 * 0x10;
      if (pbStack_98[2] != 0) {
        uStack_94 = (uint)pbStack_98[2] + uStack_94 * 0x10;
        if (pbStack_98[3] != 0) {
          uStack_94 = (uint)pbStack_98[3] + uStack_94 * 0x10;
          if (pbStack_98[4] != 0) {
            uVar9 = (uint)pbStack_98[5];
            uStack_94 = (uint)pbStack_98[4] + uStack_94 * 0x10;
            pbVar8 = pbStack_98 + 5;
            if (uVar9 != 0) {
              do {
                uStack_94 = uVar9 + uStack_94 * 0x10;
                pbVar8 = pbVar8 + 1;
                uVar9 = (uint)*pbVar8;
                uStack_94 = uStack_94 ^ uStack_94 >> 0x18 & 0xf0;
              } while (uVar9 != 0);
              uStack_94 = uStack_94 & 0xfffffff;
            }
          }
        }
      }
    }
    uStack_8c = 0;
    pcVar7 = (code *)FUN_41e2c444(iVar5,iVar5 + 0x3fc,*(undefined4 *)(iVar10 + 8),&pbStack_98,0);
    return pcVar7;
  }
  piVar3 = local_40;
LAB_41e2c498:
  pcVar7 = (code *)0x0;
  if (local_50 != (int *)0x0) {
    bVar6 = *(byte *)(local_50 + 3) & 0xf;
    if (bVar6 == 6) {
      local_3c = (code *)local_50[1];
      local_40 = (int *)piVar3[0x92];
      pcVar7 = (code *)__tls_get_addr(&local_40);
      bVar6 = *(byte *)(local_50 + 3) & 0xf;
    }
    else {
      if (*(short *)((int)local_50 + 0xe) == -0xf || piVar3 == (int *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *piVar3;
      }
      pcVar7 = (code *)(local_50[1] + iVar5);
    }
    if (bVar6 == 10) {
      pcVar7 = (code *)(*pcVar7)(_DAT_41e65054);
    }
    iVar5 = _DAT_41e651c4;
    if ((_DAT_41e651c4 != 0) &&
       ((int)((uint)(*(byte *)((int)piVar2 + 0x199) | *(byte *)((int)piVar3 + 0x199)) << 0x1b) < 0))
    {
      piVar2 = piVar2 + 0x98;
      local_54 = &local_4c;
      piVar11 = piVar3 + 0x98;
      local_40 = (int *)*local_50;
      local_38 = local_50[2];
      uStack_34 = local_50[3];
      iVar12 = (int)local_50 - *(int *)(piVar3[0xe] + 4);
      local_60 = _DAT_41e651c0;
      iVar10 = 0;
      local_58 = *(int *)(piVar3[0xd] + 4);
      local_5c = 0;
      local_3c = pcVar7;
      do {
        if ((*(code **)(local_60 + 0x10) != (code *)0x0) &&
           ((piVar2[1] << 0x1e < 0 || (piVar11[1] << 0x1f < 0)))) {
          local_4c = local_5c | 8;
          local_70 = local_54;
          local_6c = (int *)(*local_50 + local_58);
          pcVar7 = (code *)(**(code **)(local_60 + 0x10))(&local_40,iVar12 >> 4,piVar2,piVar11);
          if (local_3c != pcVar7) {
            local_5c = 0x10;
            local_3c = pcVar7;
          }
        }
        iVar10 = iVar10 + 1;
        piVar2 = piVar2 + 2;
        piVar11 = piVar11 + 2;
        local_60 = *(int *)(local_60 + 0x20);
      } while (iVar5 != iVar10);
      pcVar7 = local_3c;
    }
  }
  return pcVar7;
}
