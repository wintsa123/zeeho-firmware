// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、sqlite3_randomness、memset、FUN_00017a50、FUN_0003fab8，使用字符串 "modeof"，并访问全局量 DAT_0009a370，根据条件分支处理。
// 名称：FUN_0003fe2c
// 地址：0x3fe2c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0003fe2c(int param_1,int *param_2,undefined4 *param_3,uint param_4,uint *param_5)

{
  bool bVar1;
  undefined4 uVar2;
  __pid_t _Var3;
  int iVar4;
  undefined *puVar5;
  size_t sVar6;
  undefined4 uVar7;
  int *piVar8;
  char *pcVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  ushort uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint local_4b8;
  undefined4 local_4ac;
  undefined4 local_4a8;
  int local_4a0;
  int iStack_49c;
  int local_498;
  int iStack_494;
  uint local_490;
  undefined4 local_488;
  undefined4 local_484;
  int local_438 [4];
  uint local_428;
  undefined4 local_420;
  undefined4 local_41c;
  int local_3d8;
  int iStack_3d4;
  int local_230;
  int iStack_22c;
  int local_1d0;
  int iStack_1cc;

  uVar20 = param_4 & 0xffffff00;
  uVar15 = param_4 & 8;
  local_4b8 = param_4 & 1;
  uVar13 = param_4 & 2;
  if ((param_4 & 4) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = uVar20 == 0x80000 || (uVar20 == 0x800 || uVar20 == 0x4000);
  }
  _Var3 = getpid();
  if (_Var3 != DAT_0009a370) {
    DAT_0009a370 = getpid();
    sqlite3_randomness(0);
  }
  memset(param_3,0,0x50);
  piVar8 = param_2;
  if (uVar20 == 0x100) {
    iVar16 = (*DAT_00099574)(param_2,&local_230);
    if (iVar16 == 0) {
      FUN_00017a50();
      for (piVar10 = DAT_0009a374; piVar10 != (int *)0x0; piVar10 = (int *)piVar10[10]) {
        if ((piVar10[1] == iStack_22c && *piVar10 == local_230) &&
           (piVar10[3] == iStack_1cc && piVar10[2] == local_1d0)) {
          piVar12 = (int *)piVar10[9];
          piVar10 = piVar10 + 9;
          if (piVar12 != (int *)0x0) goto LAB_00040102;
          break;
        }
      }
      goto LAB_0004020c;
    }
    goto LAB_00040210;
  }
  iVar16 = -1;
  if (param_2 == (int *)0x0) {
    iVar16 = FUN_0003fab8(*(undefined4 *)(param_1 + 8),&local_230);
    if (iVar16 != 0) {
      return iVar16;
    }
    iVar16 = -1;
    piVar8 = &local_230;
  }
  goto LAB_0003febe;
  while( true ) {
    piVar10 = piVar12 + 2;
    piVar12 = (int *)piVar12[2];
    if (piVar12 == (int *)0x0) break;
LAB_00040102:
    if (param_4 == piVar12[1]) {
      *piVar10 = piVar12[2];
      FUN_00017a6c();
      iVar16 = *piVar12;
      goto LAB_00040222;
    }
  }
LAB_0004020c:
  FUN_00017a6c();
LAB_00040210:
  piVar12 = (int *)sqlite3_malloc64(0xc,0);
  if (piVar12 == (int *)0x0) {
    return 7;
  }
  iVar16 = -1;
LAB_00040222:
  param_3[7] = piVar12;
LAB_0003febe:
  uVar17 = uVar13;
  if ((param_4 & 4) != 0) {
    uVar17 = uVar13 | 0x40;
  }
  if ((param_4 & 0x10) != 0) {
    uVar17 = uVar17 | 0x8080;
  }
  if (iVar16 < 0) {
    uVar11 = param_4 & 0x80800;
    if (uVar11 == 0) {
      if (uVar15 == 0) {
        if (((int)(param_4 << 0x19) < 0) &&
           (iVar16 = sqlite3_uri_parameter(piVar8,"modeof"), iVar16 != 0)) {
          iVar16 = (*DAT_00099574)(iVar16,local_438);
          if (iVar16 != 0) {
            return 0x70a;
          }
          local_4ac = local_420;
          uVar19 = local_428 & 0x1ff;
          local_4a8 = local_41c;
        }
        else {
          local_4ac = 0;
          local_4a8 = 0;
          uVar19 = 0;
        }
      }
      else {
        uVar19 = 0x180;
        local_4ac = 0;
        local_4a8 = 0;
      }
      iVar16 = FUN_00033514(piVar8,uVar17 | 0x20000,uVar19);
      if (iVar16 < 0) goto LAB_00040248;
    }
    else {
      if (piVar8 == (int *)0x0) {
        sVar6 = 0xffffffff;
      }
      else {
        sVar6 = strlen((char *)piVar8);
        sVar6 = (sVar6 & 0x3fffffff) - 1;
      }
      if (*(char *)((int)piVar8 + sVar6) != '-') {
        pcVar9 = (char *)((int)piVar8 + sVar6);
        do {
          pcVar9 = pcVar9 + -1;
          sVar6 = sVar6 - 1;
        } while (*pcVar9 != '-');
      }
      memcpy(local_438,piVar8,sVar6);
      *(undefined1 *)((int)local_438 + sVar6) = 0;
      iVar16 = (*DAT_00099574)(local_438,&local_4a0);
      if (iVar16 != 0) {
        return 0x70a;
      }
      local_4ac = local_488;
      local_4a8 = local_484;
      uVar19 = local_490 & 0x1ff;
      iVar16 = FUN_00033514(piVar8,uVar17 | 0x20000,uVar19);
      if (iVar16 < 0) {
LAB_00040248:
        piVar10 = __errno_location();
        if (*piVar10 != 0x15 && uVar13 != 0) {
          iVar16 = FUN_00033514(piVar8,uVar17 & 0xffffffbd | 0x20000,uVar19);
          param_4 = param_4 & 0xfffffff9 | 1;
          if (-1 < iVar16) {
            if (uVar11 == 0) {
              local_4b8 = 1;
              goto LAB_0003fed8;
            }
            local_4b8 = 1;
            goto LAB_00040060;
          }
        }
        uVar7 = FUN_00032234(0x8972);
        iVar4 = FUN_000335c4(uVar7,&DAT_0007ee40,piVar8,0x8972);
        if (iVar4 == 0) {
          return 0;
        }
        goto LAB_0004017e;
      }
LAB_00040060:
      FUN_0001e89c(iVar16,local_4ac,local_4a8);
    }
  }
LAB_0003fed8:
  if (param_5 != (uint *)0x0) {
    *param_5 = param_4;
  }
  piVar10 = (int *)param_3[7];
  if (piVar10 != (int *)0x0) {
    *piVar10 = iVar16;
    piVar10[1] = param_4;
  }
  uVar14 = 0;
  if (uVar15 != 0) {
    uVar14 = 0x20;
    (*DAT_00099604)(piVar8);
  }
  if (local_4b8 != 0) {
    uVar14 = uVar14 | 2;
  }
  if (uVar20 != 0x100) {
    uVar14 = uVar14 | 0x80;
  }
  if (bVar1) {
    uVar14 = uVar14 | 8;
  }
  if ((param_4 & 0x40) == 0) {
    param_3[3] = iVar16;
    param_3[8] = param_2;
    param_3[1] = param_1;
    uVar2 = DAT_000993ac;
    uVar7 = DAT_000993a8;
    *(ushort *)((int)param_3 + 0x12) = uVar14;
    param_3[0x10] = uVar7;
    param_3[0x11] = uVar2;
    piVar8 = (int *)0x0;
  }
  else {
    uVar14 = uVar14 | 0x40;
    param_3[3] = iVar16;
    *(ushort *)((int)param_3 + 0x12) = uVar14;
    uVar2 = DAT_000993ac;
    uVar7 = DAT_000993a8;
    param_3[1] = param_1;
    param_3[8] = param_2;
    param_3[0x10] = uVar7;
    param_3[0x11] = uVar2;
    piVar8 = param_2;
  }
  iVar4 = sqlite3_uri_boolean(piVar8,&DAT_0007feb0,1);
  if (iVar4 != 0) {
    *(ushort *)((int)param_3 + 0x12) = *(ushort *)((int)param_3 + 0x12) | 0x10;
  }
  iVar4 = strcmp(*(char **)(param_1 + 0x10),"unix-excl");
  if (iVar4 == 0) {
    *(ushort *)((int)param_3 + 0x12) = *(ushort *)((int)param_3 + 0x12) | 1;
  }
  if ((uVar14 & 0x80) == 0) {
    puVar5 = (undefined *)(*(code *)**(undefined4 **)(param_1 + 0x14))(param_2,param_3);
    if (puVar5 == &DAT_000980cc) {
      FUN_00017a50();
      iVar4 = (*DAT_00099580)(param_3[3],local_438);
      if (iVar4 == 0) {
        local_4a0 = local_438[0];
        iStack_49c = local_438[1];
        local_498 = local_3d8;
        iStack_494 = iStack_3d4;
        for (piVar8 = DAT_0009a374; piVar8 != (int *)0x0; piVar8 = (int *)piVar8[10]) {
          iVar4 = memcmp(&local_4a0,piVar8,0x10);
          if (iVar4 == 0) {
            piVar8[6] = piVar8[6] + 1;
            goto LAB_000401e0;
          }
        }
        piVar8 = (int *)sqlite3_malloc64(0x30,0);
        if (piVar8 != (int *)0x0) {
          piVar8[4] = 0;
          piVar8[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          piVar8[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          piVar8[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          piVar8[8] = 0;
          piVar8[9] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          piVar8[10] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          piVar8[0xb] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          piVar8[10] = (int)DAT_0009a374;
          piVar8[6] = 1;
          piVar8[0xb] = 0;
          *piVar8 = local_4a0;
          piVar8[1] = iStack_49c;
          piVar8[2] = local_498;
          piVar8[3] = iStack_494;
          if (DAT_0009a374 != (int *)0x0) {
            DAT_0009a374[0xb] = (int)piVar8;
          }
          DAT_0009a374 = piVar8;
LAB_000401e0:
          param_3[2] = piVar8;
          FUN_00017a6c();
          param_3[5] = 0;
          goto LAB_0003ff96;
        }
        iVar4 = 7;
      }
      else {
        piVar8 = __errno_location();
        iVar4 = 10;
        param_3[5] = *piVar8;
      }
      iVar16 = (*DAT_00099550)(iVar16);
      if (iVar16 == 0) {
        FUN_00017a6c();
        param_3[5] = 0;
      }
      else {
        FUN_00033834(param_3,0x8784);
        FUN_00017a6c();
        param_3[5] = 0;
      }
LAB_0004017e:
      sqlite3_free(param_3[7]);
      return iVar4;
    }
    if (puVar5 == &DAT_00098164) {
      sVar6 = strlen((char *)param_2);
      iVar18 = sVar6 + 6;
      iVar4 = sqlite3_malloc64(iVar18,iVar18 >> 0x1f);
      if (iVar4 == 0) {
        param_3[5] = 0;
        param_3[6] = 0;
        iVar4 = 7;
        iVar16 = (*DAT_00099550)(iVar16);
        if (iVar16 != 0) {
          FUN_00033834(param_3,0x87d9);
          iVar4 = 7;
        }
        goto LAB_0004017e;
      }
      sqlite3_snprintf(iVar18,iVar4,"%s.lock",param_2);
      param_3[5] = 0;
      param_3[6] = iVar4;
      goto LAB_0003ff96;
    }
  }
  else {
    puVar5 = &DAT_00098118;
  }
  param_3[5] = 0;
LAB_0003ff96:
  *param_3 = puVar5;
  FUN_0003451c(param_3);
  return 0;
}
