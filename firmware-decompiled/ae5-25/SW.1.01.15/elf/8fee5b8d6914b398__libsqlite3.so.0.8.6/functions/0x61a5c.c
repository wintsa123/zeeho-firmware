// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025b50、FUN_00061650、FUN_00025be8、FUN_00025ccc、FUN_00020c88，使用字符串 "BINARY"，并访问全局量 LAB_00061b00，根据条件分支处理。
// 名称：FUN_00061a5c
// 地址：0x61a5c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00061a5c(int *param_1,int param_2,int *param_3,int *param_4,uint param_5)

{
  code *pcVar1;
  char cVar2;
  short sVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  byte *pbVar14;
  int iVar15;
  bool bVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  uint uVar22;
  int *piVar23;
  char *pcVar24;
  int *piVar25;
  byte bVar26;
  int *piVar27;
  int iVar28;
  byte bVar29;
  undefined1 *puVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  uint uVar35;
  bool bVar36;
  undefined8 uVar37;
  int *local_d4;
  int *local_d0;
  uint *local_cc;
  int *local_c8;
  undefined4 local_c4;
  uint local_c0;
  uint local_bc;
  int local_b8;
  uint local_b4;
  int local_b0;
  int *local_ac;
  int local_9c;
  int local_98;
  uint local_94;
  undefined1 *local_90;
  int local_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  int local_58;
  int *local_54;
  int local_50;
  undefined4 uStack_4c;
  int *local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_58 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_54 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar33 = *param_1;
  local_60 = 0;
  local_6c = 0;
  local_50 = 0;
  local_68 = 0;
  uStack_4c = uStack_5c;
  if (param_1[9] == 0) {
    if (*(char *)(iVar33 + 0x45) != '\0') {
      FUN_00025b50(iVar33);
      piVar27 = (int *)0x0;
      goto LAB_00061b00;
    }
    if (((param_3 == (int *)0x0) || (-1 < param_3[2] << 0x16)) || (param_3[0xc] != 0)) {
      if (*(int *)(param_2 + 0x10) == 0) goto LAB_00061b36;
      puVar4 = (undefined4 *)FUN_00061650(param_1,param_2);
      if (puVar4 == (undefined4 *)0x0) {
        FUN_00025b50(iVar33,param_2);
        piVar27 = (int *)0x0;
        goto LAB_00061b00;
      }
      local_d4 = (int *)0x0;
    }
    else {
      local_d4 = (int *)*param_3;
      *param_3 = 0;
      FUN_00025be8(iVar33,param_3,1);
      if (*(int *)(param_2 + 0x10) == 0) {
        FUN_00025b50(iVar33,param_2);
        piVar27 = (int *)0x0;
        if (local_d4 != (int *)0x0) {
          FUN_00025ccc(iVar33,local_d4);
        }
        goto LAB_00061b10;
      }
      puVar4 = (undefined4 *)FUN_00061650(param_1,param_2);
      if (puVar4 == (undefined4 *)0x0) {
        FUN_00025b50(iVar33,param_2);
        if (local_d4 == (int *)0x0) {
          piVar27 = (int *)0x0;
        }
        else {
          FUN_00025ccc(iVar33);
          piVar27 = (int *)0x0;
        }
        goto LAB_00061b10;
      }
      param_3 = (int *)0x0;
    }
    if (puVar4[0x10] == 0) {
      iVar5 = -16000000;
      local_b8 = -1000000;
    }
    else {
      local_b8 = FUN_00020c88(iVar33);
      iVar5 = local_b8 << 4;
    }
    iVar5 = FUN_000356fc(param_1,0x12,*puVar4,0,*(undefined4 *)(*(int *)(iVar33 + 0x10) + iVar5));
    if (iVar5 != 0) {
      piVar27 = (int *)0x0;
LAB_00061aec:
      FUN_00025b50(iVar33,param_2);
      if (local_d4 != (int *)0x0) {
LAB_00061af8:
        FUN_00025ccc(iVar33,local_d4);
      }
      goto LAB_00061b00;
    }
    bVar29 = *(byte *)((int)puVar4 + 0x2a);
    iVar5 = FUN_00020d84(param_1,puVar4,0x6c,0,&local_64);
    iVar21 = puVar4[3];
    iVar6 = FUN_00057de0(param_1,puVar4);
    piVar27 = (int *)0x0;
    if (iVar6 != 0) goto LAB_00061aec;
    iVar6 = FUN_00038478(param_1,puVar4,local_64);
    if (iVar6 != 0) {
      piVar27 = (int *)0x0;
      goto LAB_00061aec;
    }
    local_d0 = (int *)param_1[2];
    if (local_d0 == (int *)0x0) {
      local_d0 = (int *)FUN_0002cfcc(param_1);
      piVar27 = (int *)0x0;
      if (local_d0 == (int *)0x0) goto LAB_00061aec;
    }
    if (*(char *)((int)param_1 + 0x12) == '\0') {
      *(byte *)(local_d0 + 0x24) = *(byte *)(local_d0 + 0x24) | 0x10;
    }
    FUN_00049f24(param_1,iVar5 != 0 || param_3 != (int *)0x0,local_b8);
    if (((param_4 != (int *)0x0) || (param_3 == (int *)0x0)) ||
       ((param_1[0x76] != 0 || (param_3[0x10] != 0)))) goto LAB_00061bf2;
    iVar17 = *param_1;
    iVar6 = FUN_00020cb8(iVar17,*(undefined1 *)((int)param_1 + 0x96),puVar4);
    uVar22 = (uint)*(byte *)((int)puVar4 + 0x2a);
    if ((iVar6 == 0) && (-1 < (int)(uVar22 << 0x1b))) {
      if (param_5 == 10) {
        if (*(short *)(puVar4 + 8) < 0) {
          uVar32 = 2;
        }
        else {
          uVar32 = (uint)*(byte *)((int)puVar4 + 0x2b);
          if (uVar32 == 10) {
            uVar32 = 2;
          }
        }
      }
      else {
        uVar32 = param_5;
      }
      piVar27 = (int *)param_3[7];
      if ((((((*piVar27 != 1) || (piVar27[7] != 0)) || (param_3[8] != 0)) ||
           (((param_3[0xb] != 0 || (param_3[9] != 0)) ||
            ((param_3[0xe] != 0 || ((param_3[0xc] != 0 || (param_3[2] << 0x1f < 0)))))))) ||
          (*(int *)*param_3 != 1)) || (**(char **)((int *)*param_3)[1] != -0x60)) goto LAB_00061bf6;
      puVar10 = (undefined4 *)FUN_00060a38(param_1,0,piVar27 + 2);
      if ((puVar10 == (undefined4 *)0x0) || (puVar10 == puVar4)) {
LAB_00061bf2:
        uVar22 = (uint)*(byte *)((int)puVar4 + 0x2a);
        goto LAB_00061bf6;
      }
      uVar22 = (uint)*(byte *)((int)puVar4 + 0x2a);
      if ((-((int)((uVar22 ^ 0x20) << 0x1a) >> 0x1f) !=
           -((int)((*(byte *)((int)puVar10 + 0x2a) ^ 0x20) << 0x1a) >> 0x1f)) ||
         (((((int)((uint)*(byte *)((int)puVar10 + 0x2a) << 0x1b) < 0 || (puVar10[3] != 0)) ||
           (iVar6 = (int)*(short *)((int)puVar4 + 0x22), iVar6 != *(short *)((int)puVar10 + 0x22)))
          || (iVar7 = 0, *(short *)(puVar4 + 8) != *(short *)(puVar10 + 8))))) goto LAB_00061bf6;
      for (; iVar7 < iVar6; iVar7 = iVar7 + 1) {
        iVar9 = puVar4[1] + iVar7 * 0x10;
        iVar6 = puVar10[1] + iVar7 * 0x10;
        if (((*(char *)(iVar9 + 0xd) != *(char *)(iVar6 + 0xd)) ||
            (iVar28 = sqlite3_stricmp(*(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar6 + 8)),
            iVar28 != 0)) || ((*(char *)(iVar9 + 0xc) != '\0' && (*(char *)(iVar6 + 0xc) == '\0'))))
        goto LAB_00061bf2;
        if (iVar7 != 0) {
          iVar9 = *(int *)(iVar9 + 4);
          if (((iVar9 == 0) != (*(int *)(iVar6 + 4) == 0)) ||
             ((iVar9 != 0 &&
              (iVar6 = strcmp(*(char **)(iVar9 + 8),*(char **)(*(int *)(iVar6 + 4) + 8)), iVar6 != 0
              )))) goto LAB_00061bf2;
        }
        iVar6 = (int)*(short *)((int)puVar4 + 0x22);
      }
      bVar36 = false;
      for (iVar6 = puVar4[2]; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x14)) {
        iVar7 = puVar10[2];
        if (*(char *)(iVar6 + 0x36) != '\0') {
          bVar36 = true;
        }
        while( true ) {
          if (iVar7 == 0) goto LAB_00061bf2;
          if (((*(short *)(iVar6 + 0x32) == *(short *)(iVar7 + 0x32)) &&
              (*(char *)(iVar6 + 0x36) == *(char *)(iVar7 + 0x36))) &&
             (iVar9 = FUN_00024cb4(iVar6,iVar7), iVar9 != 0)) break;
          iVar7 = *(int *)(iVar7 + 0x14);
        }
      }
      if (((puVar4[6] != 0) && (iVar6 = FUN_000248d0(puVar10[6],puVar4[6],0xffffffff), iVar6 != 0))
         || (((*(int *)(iVar17 + 0x18) << 0xc < 0 && (puVar4[4] != 0)) ||
             (*(int *)(iVar17 + 0x18) << 0x18 < 0)))) goto LAB_00061bf2;
      if (puVar10[0x10] == 0) {
        local_b0 = 0xfff0bdc0;
      }
      else {
        local_b0 = FUN_00020c88(iVar17);
      }
      piVar23 = (int *)param_1[2];
      if (piVar23 == (int *)0x0) {
        piVar23 = (int *)FUN_0002cfcc(param_1);
      }
      FUN_00049f00(param_1,local_b0);
      iVar6 = param_1[10];
      param_1[10] = iVar6 + 2;
      local_94 = *(byte *)((int)puVar4 + 0x2a) & 8;
      if ((*(byte *)((int)puVar4 + 0x2a) & 8) != 0) {
        local_94 = FUN_00020bcc(param_1,local_b8,puVar4);
      }
      cVar2 = *(char *)((int)param_1 + 0x13);
      if (cVar2 == '\0') {
        iVar7 = param_1[0xb] + 1;
        param_1[0xb] = iVar7;
        local_ac = (int *)iVar7;
LAB_00062fa4:
        local_c0 = iVar7 + 1;
        param_1[0xb] = local_c0;
      }
      else {
        bVar26 = cVar2 - 1;
        *(byte *)((int)param_1 + 0x13) = bVar26;
        local_ac = (int *)param_1[bVar26 + 0x58];
        if (bVar26 == 0) {
          iVar7 = param_1[0xb];
          goto LAB_00062fa4;
        }
        *(byte *)((int)param_1 + 0x13) = cVar2 - 2U;
        local_c0 = param_1[(byte)(cVar2 - 2U) + 0x58];
      }
      iVar7 = iVar6 + 1;
      FUN_00038ac0(param_1,iVar7,local_b8,puVar4,0x69);
      if (*(int *)(iVar17 + 0x18) << 3 < 0) {
        local_bc = 0;
      }
      else if (((*(short *)(puVar4 + 8) < 0) && (puVar4[2] != 0)) ||
              ((bVar36 || (local_bc = 0, 1 < uVar32 - 1)))) {
        iVar9 = FUN_0002cf84(piVar23,0x39,iVar7,0,0);
        local_bc = FUN_0002cf84(piVar23,0xd,0,0,0);
        if (iVar9 < 0) {
          iVar9 = piVar23[0x22] + -1;
        }
        if (*(char *)(*piVar23 + 0x45) == '\0') {
          puVar30 = (undefined1 *)(iVar9 * 0x14 + piVar23[0x16]);
        }
        else {
          puVar30 = &DAT_0009a104;
        }
        *(int *)(puVar30 + 8) = piVar23[0x22];
      }
      bVar26 = *(byte *)((int)puVar10 + 0x2a) & 0x20;
      if ((*(byte *)((int)puVar10 + 0x2a) & 0x20) == 0) {
        FUN_00038ac0(param_1,iVar6,local_b0,puVar10,0x68);
        local_98 = FUN_0002cf84(piVar23,0x39,iVar6,bVar26,bVar26);
        if (*(short *)(puVar4 + 8) < 0) {
          if (puVar4[2] == 0) {
            uVar12 = FUN_0002cf84(piVar23,0x72,iVar7,local_c0,0);
          }
          else {
            uVar12 = FUN_0002cf84(piVar23,0x7b,iVar6,local_c0,bVar26);
          }
        }
        else {
          uVar12 = FUN_0002cf84(piVar23,0x7b,iVar6,local_c0,bVar26);
          iVar9 = FUN_0002cf84(piVar23,0x21,iVar7,bVar26,local_c0);
          FUN_0003cc64(param_1,uVar32,puVar4);
          if (iVar9 < 0) {
            iVar9 = piVar23[0x22] + -1;
          }
          if (*(char *)(*piVar23 + 0x45) == '\0') {
            puVar30 = (undefined1 *)(iVar9 * 0x14 + piVar23[0x16]);
          }
          else {
            puVar30 = &DAT_0009a104;
          }
          *(int *)(puVar30 + 8) = piVar23[0x22];
          if (0 < (int)local_94) {
            FUN_0002cf84(param_1[2],0x91,local_94,local_c0,0);
          }
        }
        FUN_0002cf84(piVar23,0x7a,iVar6,local_ac,0);
        uVar13 = FUN_0002cf84(piVar23,0x73,iVar7,local_ac,local_c0);
        FUN_000274a4(piVar23,uVar13,puVar4,0xffffffec);
        if (0 < piVar23[0x22]) {
          *(undefined1 *)(piVar23[0x22] * 0x14 + piVar23[0x16] + -0x11) = 0xb;
        }
        FUN_0002cf84(piVar23,7,iVar6,uVar12,0);
        FUN_0002cf84(piVar23,0x6f,iVar6,0,0);
        FUN_0002cf84(piVar23,0x6f,iVar7,0,0);
      }
      else {
        local_98 = 0;
        FUN_0002ce20(param_1,local_b8,puVar4[7],1,*puVar4);
        FUN_0002ce20(param_1,local_b0,puVar10[7],0,*puVar10);
      }
      iVar9 = puVar4[2];
      local_90 = &DAT_0009a104;
      for (; iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x14)) {
        iVar28 = puVar10[2];
        while( true ) {
          if (iVar28 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0x6317e);
            (*pcVar1)();
          }
          if (((*(short *)(iVar9 + 0x32) == *(short *)(iVar28 + 0x32)) &&
              (*(char *)(iVar9 + 0x36) == *(char *)(iVar28 + 0x36))) &&
             (iVar19 = FUN_00024cb4(iVar9,iVar28), iVar19 != 0)) break;
          iVar28 = *(int *)(iVar28 + 0x14);
        }
        FUN_0002cf84(piVar23,0x68,iVar6,*(undefined4 *)(iVar28 + 0x2c),local_b0);
        FUN_00038aa4(param_1,iVar28);
        FUN_0002cf84(piVar23,0x69,iVar7,*(undefined4 *)(iVar9 + 0x2c),local_b8);
        FUN_00038aa4(param_1,iVar9);
        if (0 < piVar23[0x22]) {
          *(undefined1 *)(piVar23[0x22] * 0x14 + piVar23[0x16] + -0x11) = 1;
        }
        uVar22 = 0;
        iVar19 = FUN_0002cf84(piVar23,0x39,iVar6,0,0);
        FUN_0002cf84(piVar23,0x79,iVar6,local_ac,0);
        if (*(int *)(iVar17 + 0x18) << 3 < 0) {
          for (; uVar32 = (uint)*(ushort *)(iVar28 + 0x34), (int)uVar22 < (int)uVar32;
              uVar22 = uVar22 + 1) {
            iVar15 = sqlite3_stricmp("BINARY",*(undefined4 *)(*(int *)(iVar28 + 0x20) + uVar22 * 4))
            ;
            if (iVar15 != 0) {
              uVar32 = (uint)*(ushort *)(iVar28 + 0x34);
              break;
            }
          }
          if (uVar22 != uVar32) goto LAB_00062eb4;
          FUN_0002cf84(piVar23,0x35,iVar7,0,0xffffffff);
          bVar26 = 0x10;
        }
        else {
LAB_00062eb4:
          bVar26 = 0;
        }
        if (((int)((uint)*(byte *)((int)puVar10 + 0x2a) << 0x1a) < 0) &&
           ((*(byte *)(iVar9 + 0x37) & 3) == 2)) {
          bVar26 = bVar26 | 1;
        }
        FUN_0002cf84(piVar23,0x7e,iVar7,local_ac,1);
        if (0 < piVar23[0x22]) {
          *(byte *)(piVar23[0x22] * 0x14 + piVar23[0x16] + -0x11) = bVar26;
        }
        FUN_0002cf84(piVar23,7,iVar6,iVar19 + 1,0);
        if (iVar19 < 0) {
          iVar19 = piVar23[0x22] + -1;
        }
        if (*(char *)(*piVar23 + 0x45) == '\0') {
          puVar30 = (undefined1 *)(iVar19 * 0x14 + piVar23[0x16]);
        }
        else {
          puVar30 = local_90;
        }
        *(int *)(puVar30 + 8) = piVar23[0x22];
        FUN_0002cf84(piVar23,0x6f,iVar6,0,0);
        FUN_0002cf84(piVar23,0x6f,iVar7,0,0);
      }
      if (local_98 != 0) {
        if (local_98 < 0) {
          local_98 = piVar23[0x22] + -1;
        }
        if (*(char *)(*piVar23 + 0x45) == '\0') {
          puVar30 = (undefined1 *)(local_98 * 0x14 + piVar23[0x16]);
        }
        else {
          puVar30 = &DAT_0009a104;
        }
        *(int *)(puVar30 + 8) = piVar23[0x22];
      }
      if (local_c0 != 0) {
        FUN_000207bc(param_1,local_c0);
      }
      if (local_ac != (int *)0x0) {
        FUN_000207bc(param_1,local_ac);
      }
      piVar27 = (int *)0x0;
      if (local_bc != 0) {
        if (param_1[0x1e] != 0) {
          FUN_00038b5c(param_1);
        }
        FUN_0002cf84(piVar23,0x4b,0,0,0);
        if ((int)local_bc < 0) {
          local_bc = piVar23[0x22] - 1;
        }
        if (*(char *)(*piVar23 + 0x45) == '\0') {
          puVar30 = (undefined1 *)(local_bc * 0x14 + piVar23[0x16]);
        }
        else {
          puVar30 = &DAT_0009a104;
        }
        *(int *)(puVar30 + 8) = piVar23[0x22];
        FUN_0002cf84(piVar23,0x6f,iVar7,0,0);
        goto LAB_00061bf2;
      }
LAB_0006204a:
      if ((*(char *)((int)param_1 + 0x12) == '\0') && (param_1[0x20] == 0)) {
        if (param_1[0x1e] == 0) {
          if (*(int *)(iVar33 + 0x18) << 0x18 < 0) goto LAB_0006208c;
        }
        else {
          FUN_00038b5c(param_1);
          if (((*(int *)(iVar33 + 0x18) << 0x18 < 0) && (*(char *)((int)param_1 + 0x12) == '\0')) &&
             (param_1[0x20] == 0)) {
LAB_0006208c:
            FUN_0002cf84(local_d0,0x57,local_bc,1,0);
            FUN_00026fa0(local_d0,1);
            if (*(char *)(*local_d0 + 0x45) == '\0') {
              FUN_0002c720(local_d0,0,0,"rows inserted",0);
            }
          }
        }
      }
      goto LAB_00061aec;
    }
LAB_00061bf6:
    if ((uVar22 & 8) == 0) {
      local_9c = 0;
    }
    else {
      local_9c = FUN_00020bcc(param_1,local_b8,puVar4);
      uVar22 = (uint)*(byte *)((int)puVar4 + 0x2a);
    }
    uVar32 = (uint)*(short *)((int)puVar4 + 0x22);
    bVar36 = (int)(uVar22 << 0x1b) < 0;
    iVar6 = param_1[0xb];
    local_b4 = (~uVar22 & 0xff) >> 7;
    iVar17 = uVar32 + 1 + iVar6;
    if (bVar36) {
      param_1[0xb] = iVar17 + 1;
      local_b0 = iVar6 + 2;
    }
    else {
      param_1[0xb] = iVar17;
      local_b0 = iVar6;
    }
    iVar6 = iVar6 + 1;
    if (!bVar36) {
      local_b0 = iVar6;
    }
    if ((param_4 == (int *)0x0) || (uVar22 = param_4[1], (int)uVar22 < 1)) {
      local_c0 = 0xffffffff;
    }
    else {
      iVar7 = *param_4;
      iVar17 = iVar7;
      do {
        *(undefined4 *)(iVar17 + 4) = 0xffffffff;
        iVar17 = iVar17 + 8;
      } while (iVar7 + uVar22 * 8 != iVar17);
      local_cc = (uint *)(iVar7 + 4);
      uVar34 = 0;
      local_c0 = 0xffffffff;
      do {
        if (0 < (int)uVar32) {
          uVar31 = 0;
          uVar35 = (uint)*(byte *)local_cc[-1];
          do {
            pbVar14 = *(byte **)(puVar4[1] + uVar31 * 0x10);
            if ((&DAT_000842d0)[*pbVar14] == (&DAT_000842d0)[uVar35]) {
              pbVar8 = (byte *)local_cc[-1];
              uVar18 = uVar35;
              do {
                if (uVar18 == 0) {
                  if (uVar31 != uVar34) {
                    local_b4 = 0;
                  }
                  sVar3 = *(short *)(puVar4 + 8);
                  *local_cc = uVar31;
                  if ((int)sVar3 == uVar31) {
                    local_c0 = uVar34;
                  }
                  if ((int)uVar32 <= (int)uVar31) goto LAB_00061cfa;
                  goto LAB_00061d22;
                }
                pbVar8 = pbVar8 + 1;
                uVar18 = (uint)*pbVar8;
                pbVar14 = pbVar14 + 1;
              } while ((&DAT_000842d0)[uVar18] == (&DAT_000842d0)[*pbVar14]);
            }
            uVar31 = uVar31 + 1;
          } while (uVar32 != uVar31);
        }
LAB_00061cfa:
        uVar31 = local_cc[-1];
        iVar17 = FUN_00020660(uVar31);
        if (iVar17 == 0 || (bVar29 & 0x20) != 0) {
          FUN_000355e4(param_1,"table %S has no column named %s",param_2,0,uVar31);
          *(undefined1 *)((int)param_1 + 0x11) = 1;
          piVar27 = (int *)0x0;
          goto LAB_00061aec;
        }
        local_b4 = 0;
        local_c0 = uVar34;
LAB_00061d22:
        uVar34 = uVar34 + 1;
        local_cc = local_cc + 2;
      } while (uVar34 != uVar22);
    }
    piVar23 = (int *)(local_b0 + 1);
    if (param_3 == (int *)0x0) {
      uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_44 = 0;
      local_38 = 0;
      local_48 = param_1;
      uStack_34 = uStack_40;
      uStack_30 = uStack_3c;
      if (local_d4 != (int *)0x0) {
        local_c8 = (int *)*local_d4;
        iVar17 = FUN_00036a94(&local_48,local_d4);
        if (iVar17 != 0) {
          FUN_00025b50(iVar33,param_2);
          FUN_00025ccc(iVar33,local_d4);
          piVar27 = (int *)0x0;
          goto LAB_00061b10;
        }
        uVar32 = (uint)*(short *)((int)puVar4 + 0x22);
        iVar17 = -1;
        bVar16 = 0 < (int)local_c8 && param_4 == (int *)0x0;
        bVar36 = local_c8 != (int *)0x0 && param_4 == (int *)0x0;
        local_cc = (uint *)0x0;
        local_ac = (int *)0x0;
        goto LAB_00061ef2;
      }
      iVar17 = -1;
      local_ac = local_d4;
      local_cc = (uint *)local_d4;
      local_c8 = local_d4;
      bVar36 = false;
      if (0 < (int)uVar32) goto LAB_00061f00;
LAB_00062152:
      if ((param_4 != (int *)0x0) && ((int *)param_4[1] != local_c8)) {
        piVar27 = (int *)0x0;
        FUN_000355e4(param_1,"%d values for %d columns");
        goto LAB_00061aec;
      }
LAB_00061f28:
      local_bc = *(uint *)(iVar33 + 0x18) & 0x80;
      if (local_bc != 0) {
        local_bc = param_1[0xb] + 1;
        param_1[0xb] = local_bc;
        FUN_0002cf84(local_d0,0x4c,0,local_bc,0);
      }
      piVar27 = (int *)0x0;
      if (iVar21 == 0) {
        iVar7 = (uint)*(byte *)((int)puVar4 + 0x2a) << 0x1b;
        if (iVar7 < 0) {
          piVar27 = (int *)FUN_0001d5c0(iVar33,iVar7,4,0);
          if (piVar27 != (int *)0x0) goto LAB_00061f40;
        }
        else {
          uVar37 = FUN_00038bf8(param_1,puVar4,0x69,0,0xffffffff,0,&local_6c,&local_68);
          iVar7 = (int)uVar37;
          piVar27 = (int *)FUN_0001d5c0(iVar33,(int)((ulonglong)uVar37 >> 0x20),(iVar7 + 1) * 4,0);
          if (piVar27 != (int *)0x0) {
            if (0 < iVar7) {
              piVar20 = piVar27;
              do {
                iVar9 = param_1[0xb];
                param_1[0xb] = iVar9 + 1;
                piVar25 = piVar20 + 1;
                *piVar20 = iVar9 + 1;
                piVar20 = piVar25;
              } while (piVar27 + iVar7 != piVar25);
            }
            goto LAB_00061f40;
          }
        }
        goto LAB_00061aec;
      }
LAB_00061f40:
      if (local_cc == (uint *)0x0) {
        if (param_3 == (int *)0x0) {
          local_b4 = 0;
          local_98 = 0;
        }
        else {
          local_b4 = FUN_0002cf84(local_d0,0x10,local_58,0,0);
          local_98 = local_b4;
        }
      }
      else {
        local_b4 = FUN_0002cf84(local_d0,0x39,iVar17,0,0);
        local_98 = local_d0[0x22];
      }
      uVar22 = FUN_0002ceb4(local_d0[3]);
      if (local_64 << 0x1f < 0) {
        iVar7 = FUN_000207f8(param_1,*(short *)((int)puVar4 + 0x22) + 1);
        if ((int)local_c0 < 0) {
          FUN_0002cf84(local_d0,0x4c,0xffffffff,iVar7,0);
        }
        else {
          if (local_cc == (uint *)0x0) {
            FUN_0004d6e0(param_1,*(undefined4 *)(local_d4[1] + local_c0 * 0x14),iVar7);
          }
          else {
            FUN_0002cf84(local_d0,0x60,iVar17,local_c0,iVar7);
          }
          iVar9 = FUN_0002cf84(local_d0,0x23,iVar7,0,0);
          FUN_0002cf84(local_d0,0x4c,0xffffffff,iVar7,0);
          if (iVar9 < 0) {
            iVar9 = local_d0[0x22] + -1;
          }
          if (*(char *)(*local_d0 + 0x45) == '\0') {
            puVar30 = (undefined1 *)(iVar9 * 0x14 + local_d0[0x16]);
          }
          else {
            puVar30 = &DAT_0009a104;
          }
          *(int *)(puVar30 + 8) = local_d0[0x22];
          FUN_0002cf84(local_d0,0x11,iVar7,0,0);
        }
        if (0 < *(short *)((int)puVar4 + 0x22)) {
          iVar19 = 0;
          iVar28 = 0;
          uVar32 = ((uint)local_cc ^ 1) & 1;
          iVar9 = iVar7 + 1;
          do {
            if (param_4 == (int *)0x0) {
              uVar34 = uVar32;
              if (local_d4 != (int *)0x0) {
                uVar34 = 0;
              }
              if (uVar34 != 0) goto LAB_00062690;
LAB_0006272c:
              if (local_cc == (uint *)0x0) {
                puVar30 = *(undefined1 **)(local_d4[1] + iVar19 * 0x14);
                iVar15 = param_1[2];
                FUN_0004d6e0(param_1,puVar30);
                iVar11 = param_1[0xb] + 1;
                param_1[0xb] = iVar11;
                FUN_0002cf84(iVar15,0x54,iVar9 + iVar28,iVar11,0);
                puVar30[0x26] = *puVar30;
                *(int *)(puVar30 + 0x1c) = iVar11;
                *puVar30 = 0x9d;
                *(uint *)(puVar30 + 4) = *(uint *)(puVar30 + 4) & 0xffffefff;
              }
              else {
                FUN_0002cf84(local_d0,0x60,iVar17,iVar19,iVar9 + iVar28);
              }
            }
            else {
              iVar15 = param_4[1];
              if (iVar15 < 1) {
                iVar19 = 0;
              }
              else {
                iVar19 = 0;
                do {
                  if (*(int *)(*param_4 + 4 + iVar19 * 8) == iVar28) {
                    uVar34 = uVar32;
                    if (local_d4 != (int *)0x0) {
                      uVar34 = 0;
                    }
                    if ((uVar34 == 0) && (iVar19 < iVar15)) goto LAB_0006272c;
                    break;
                  }
                  iVar19 = iVar19 + 1;
                } while (iVar15 != iVar19);
              }
LAB_00062690:
              FUN_0004d6e0(param_1,*(undefined4 *)(puVar4[1] + iVar28 * 0x10 + 4),iVar9 + iVar28);
            }
            if (param_4 == (int *)0x0) {
              iVar19 = iVar19 + 1;
            }
            iVar28 = iVar28 + 1;
          } while (iVar28 < *(short *)((int)puVar4 + 0x22));
        }
        if (iVar21 == 0) {
          FUN_0002d0f4(local_d0,puVar4,iVar7 + 1);
        }
        FUN_00063c00(param_1,iVar5,0x6c,0,1,puVar4,(iVar7 - *(short *)((int)puVar4 + 0x22)) + -1,
                     param_5,uVar22);
        FUN_00020834(param_1,iVar7,*(short *)((int)puVar4 + 0x22) + 1);
      }
      if (iVar21 == 0) {
        local_c4 = 0;
        if ((int)((uint)*(byte *)((int)puVar4 + 0x2a) << 0x1b) < 0) {
          FUN_0002cf84(local_d0,0x4f,0,iVar6,0);
          if (-1 < (int)local_c0) goto LAB_000623de;
          if (-1 < (int)((uint)*(byte *)((int)puVar4 + 0x2a) << 0x1b)) goto LAB_000629d2;
LAB_000629d6:
          FUN_0002cf84(local_d0,0x4f,0,local_b0,0);
        }
        else if ((int)local_c0 < 0) {
LAB_000629d2:
          if ((bVar29 & 0x20) != 0) goto LAB_000629d6;
          local_c4 = 1;
          FUN_0002cf84(local_d0,0x72,local_6c,local_b0,local_9c);
        }
        else {
LAB_000623de:
          if (local_cc == (uint *)0x0) {
            if (param_3 != (int *)0x0) {
              FUN_0002cf84(local_d0,0x54,local_c0 + (int)local_ac,local_b0,0);
              goto LAB_00062402;
            }
            FUN_0004d6e0(param_1,*(undefined4 *)(local_d4[1] + local_c0 * 0x14),local_b0);
            if (*(char *)(*local_d0 + 0x45) == '\0') {
              pcVar24 = (char *)((local_d0[0x22] + -1) * 0x14 + local_d0[0x16]);
              if (pcVar24 == (char *)0x0) goto LAB_00062402;
            }
            else {
              pcVar24 = &DAT_0009a104;
            }
            if (*pcVar24 != 'O') goto LAB_00062402;
            if (-1 < (int)((uint)*(byte *)((int)puVar4 + 0x2a) << 0x1b)) {
              local_c4 = 1;
              *pcVar24 = 'r';
              *(int *)(pcVar24 + 8) = local_b0;
              *(int *)(pcVar24 + 4) = local_6c;
              *(int *)(pcVar24 + 0xc) = local_9c;
              goto LAB_00062460;
            }
LAB_0006292a:
            FUN_0002cf84(local_d0,0x22,local_b0,local_d0[0x22] + 2,0);
          }
          else {
            FUN_0002cf84(local_d0,0x60,iVar17,local_c0,local_b0);
LAB_00062402:
            bVar29 = *(byte *)((int)puVar4 + 0x2a) & 0x10;
            if ((*(byte *)((int)puVar4 + 0x2a) & 0x10) != 0) goto LAB_0006292a;
            iVar7 = FUN_0002cf84(local_d0,0x23,local_b0,bVar29,bVar29);
            FUN_0002cf84(local_d0,0x72,local_6c,local_b0,local_9c);
            if (iVar7 < 0) {
              iVar7 = local_d0[0x22] + -1;
            }
            if (*(char *)(*local_d0 + 0x45) == '\0') {
              puVar30 = (undefined1 *)(iVar7 * 0x14 + local_d0[0x16]);
            }
            else {
              puVar30 = &DAT_0009a104;
            }
            *(int *)(puVar30 + 8) = local_d0[0x22];
          }
          FUN_0002cf84(local_d0,0x11,local_b0,0,0);
        }
LAB_00062460:
        if (0 < local_9c) {
          FUN_0002cf84(param_1[2],0x91,local_9c,local_b0,0);
        }
        iVar7 = (int)*(short *)((int)puVar4 + 0x22);
        if (0 < iVar7) {
          iVar28 = 0;
          iVar9 = 0;
          do {
            iVar19 = (int)piVar23 + iVar9;
            if (*(short *)(puVar4 + 8) == iVar9) {
              FUN_0002cf84(local_d0,0x50,iVar19,0,0);
              iVar7 = (int)*(short *)((int)puVar4 + 0x22);
            }
            else {
              if (param_4 == (int *)0x0) {
                iVar15 = puVar4[1] + iVar9 * 0x10;
                if ((int)((uint)*(byte *)(iVar15 + 0xf) << 0x1e) < 0) {
                  iVar28 = iVar28 + 1;
                }
                else {
                  iVar11 = iVar9 - iVar28;
                  if (local_c8 != (int *)0x0 && -1 < iVar11) {
LAB_000624ae:
                    if (local_cc == (uint *)0x0) {
                      if (param_3 == (int *)0x0) {
                        FUN_0004d6e0(param_1,*(undefined4 *)(local_d4[1] + iVar11 * 0x14));
                        iVar7 = (int)*(short *)((int)puVar4 + 0x22);
                      }
                      else if (piVar23 != local_ac) {
                        FUN_0002cf84(local_d0,0x55,(int)local_ac + iVar11,iVar19,0);
                        iVar7 = (int)*(short *)((int)puVar4 + 0x22);
                      }
                    }
                    else {
                      FUN_0002cf84(local_d0,0x60,iVar17,iVar11,iVar19);
                      iVar7 = (int)*(short *)((int)puVar4 + 0x22);
                    }
                    goto LAB_000624da;
                  }
                }
              }
              else {
                iVar15 = param_4[1];
                if (iVar15 < 1) {
LAB_0006251e:
                  iVar15 = puVar4[1] + iVar9 * 0x10;
                }
                else {
                  iVar11 = 0;
                  do {
                    if (*(int *)(*param_4 + 4 + iVar11 * 8) == iVar9) {
                      if ((local_c8 == (int *)0x0) || (iVar15 <= iVar11)) goto LAB_0006251e;
                      goto LAB_000624ae;
                    }
                    iVar11 = iVar11 + 1;
                  } while (iVar11 != iVar15);
                  iVar15 = puVar4[1] + iVar9 * 0x10;
                }
              }
              FUN_0004d728(param_1,*(undefined4 *)(iVar15 + 4),iVar19);
              iVar7 = (int)*(short *)((int)puVar4 + 0x22);
            }
LAB_000624da:
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar7);
        }
        bVar29 = *(byte *)((int)puVar4 + 0x2a) & 0x10;
        if ((*(byte *)((int)puVar4 + 0x2a) & 0x10) == 0) {
          FUN_0006473c(param_1,puVar4,piVar27,local_6c,local_68,iVar6,bVar29,~local_c0 >> 0x1f,
                       param_5 & 0xff,uVar22,&local_48,bVar29);
          FUN_00061688(param_1,puVar4,bVar29,iVar6,bVar29,bVar29);
          FUN_0002dcc0(param_1,puVar4,local_6c,local_68,iVar6,piVar27,bVar29,local_c4,
                       local_48 == (int *)0x0);
        }
        else {
          for (piVar23 = (int *)puVar4[0xe]; (piVar23 != (int *)0x0 && (iVar33 != *piVar23));
              piVar23 = (int *)piVar23[6]) {
          }
          FUN_0003e4a4(param_1,puVar4);
          uVar12 = FUN_0002cf84(local_d0,0xc,1,*(short *)((int)puVar4 + 0x22) + 2,iVar6);
          FUN_000274a4(local_d0,uVar12,piVar23,0xfffffff6);
          uVar32 = param_5;
          if (param_5 == 10) {
            uVar32 = 2;
          }
          if (0 < local_d0[0x22]) {
            *(char *)(local_d0[0x22] * 0x14 + local_d0[0x16] + -0x11) = (char)uVar32;
          }
          piVar23 = (int *)param_1[0x1f];
          if ((int *)param_1[0x1f] == (int *)0x0) {
            piVar23 = param_1;
          }
          *(undefined1 *)((int)piVar23 + 0x15) = 1;
        }
      }
      if (*(int *)(iVar33 + 0x18) << 0x18 < 0) {
        FUN_0002cf84(local_d0,0x5b,local_bc,1,0);
      }
      if (iVar5 != 0) {
        FUN_00063c00(param_1,iVar5,0x6c,0,2,puVar4,
                     (local_b0 + -1) - (int)*(short *)((int)puVar4 + 0x22),param_5,uVar22);
      }
      if (*(int *)(local_d0[3] + 0x4c) != 0) {
        *(int *)(*(int *)(local_d0[3] + 0x4c) + ~uVar22 * 4) = local_d0[0x22];
      }
      if (local_cc == (uint *)0x0) {
        if (param_3 != (int *)0x0) {
          FUN_0002cf84(local_d0,0xd,0,local_98,0);
          if ((int)local_b4 < 0) {
            local_b4 = local_d0[0x22] + -1;
          }
          if (*(char *)(*local_d0 + 0x45) == '\0') {
            puVar30 = (undefined1 *)(local_b4 * 0x14 + local_d0[0x16]);
          }
          else {
            puVar30 = &DAT_0009a104;
          }
          *(int *)(puVar30 + 8) = local_d0[0x22];
        }
      }
      else {
        FUN_0002cf84(local_d0,7,iVar17,local_98,0);
        if ((int)local_b4 < 0) {
          local_b4 = local_d0[0x22] + -1;
        }
        if (*(char *)(*local_d0 + 0x45) == '\0') {
          puVar30 = (undefined1 *)(local_b4 * 0x14 + local_d0[0x16]);
        }
        else {
          puVar30 = &DAT_0009a104;
        }
        *(int *)(puVar30 + 8) = local_d0[0x22];
        FUN_0002cf84(local_d0,0x6f,iVar17,0,0);
      }
      bVar29 = *(byte *)((int)puVar4 + 0x2a) & 0x10;
      if (iVar21 != 0) {
        bVar29 = bVar29 | 1;
      }
      if (bVar29 == 0) {
        if (local_6c < local_68) {
          FUN_0002cf84(local_d0,0x6f,local_6c,0,0);
        }
        iVar5 = puVar4[2];
        if (iVar5 != 0) {
          iVar6 = 0;
          do {
            FUN_0002cf84(local_d0,0x6f,local_68 + iVar6,0,0);
            iVar5 = *(int *)(iVar5 + 0x14);
            iVar6 = iVar6 + 1;
          } while (iVar5 != 0);
        }
      }
      goto LAB_0006204a;
    }
    iVar17 = param_1[0xb] + 1;
    param_1[0xb] = iVar17;
    iVar7 = local_d0[0x22];
    FUN_0002cf84(local_d0,0xf,iVar17,0,iVar7 + 1);
    local_50 = (int)*(short *)((int)puVar4 + 0x22);
    local_54 = piVar23;
    if (local_b4 == 0) {
      local_54 = (int *)0x0;
    }
    local_60 = CONCAT31(local_60._1_3_,0xd);
    uStack_5c = 0;
    local_58 = iVar17;
    iVar9 = FUN_00049fe0(param_1,param_3,&local_60);
    piVar27 = local_54;
    if (((iVar9 == 0) && (*(char *)(iVar33 + 0x45) == '\0')) && (param_1[9] == 0)) {
      local_ac = local_54;
      FUN_0002cf84(local_d0,0x49,iVar17,0,0);
      iVar9 = local_d0[3];
      *(undefined1 *)(iVar9 + 0x13) = 0;
      iVar17 = *local_d0;
      *(undefined4 *)(iVar9 + 0x1c) = 0;
      if (iVar7 < 0) {
        iVar7 = local_d0[0x22] + -1;
      }
      if (*(char *)(iVar17 + 0x45) == '\0') {
        puVar30 = (undefined1 *)(iVar7 * 0x14 + local_d0[0x16]);
      }
      else {
        puVar30 = &DAT_0009a104;
      }
      local_c8 = (int *)*param_3;
      *(int *)(puVar30 + 8) = local_d0[0x22];
      local_c8 = (int *)*local_c8;
      if (iVar5 == 0) {
        piVar20 = (int *)param_1[2];
        if (piVar20 == (int *)0x0) {
          piVar20 = (int *)FUN_0002cfcc(param_1);
        }
        piVar25 = (int *)(*(byte *)((int)puVar4 + 0x2a) & 0x10);
        if ((*(byte *)((int)puVar4 + 0x2a) & 0x10) != 0) {
          for (piVar25 = (int *)puVar4[0xe]; (piVar25 != (int *)0x0 && (*param_1 != *piVar25));
              piVar25 = (int *)piVar25[6]) {
          }
        }
        if (1 < piVar20[0x22]) {
          iVar17 = 1;
          do {
            if (*(char *)(*piVar20 + 0x45) == '\0') {
              pcVar24 = (char *)(iVar17 * 0x14 + piVar20[0x16]);
            }
            else {
              pcVar24 = &DAT_0009a104;
            }
            if (*pcVar24 == 'h') {
              if (local_b8 == *(int *)(pcVar24 + 0xc)) {
                if (*(int *)(pcVar24 + 8) == puVar4[7]) goto LAB_00061dfe;
                for (iVar7 = puVar4[2]; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x14)) {
                  if (*(int *)(pcVar24 + 8) == *(int *)(iVar7 + 0x2c)) goto LAB_00061dfe;
                }
              }
            }
            else if ((*pcVar24 == -0x65) && (*(int **)(pcVar24 + 0x10) == piVar25))
            goto LAB_00061dfe;
            iVar17 = iVar17 + 1;
          } while (piVar20[0x22] != iVar17);
        }
        sVar3 = *(short *)((int)puVar4 + 0x22);
        local_cc = (uint *)0x0;
        iVar17 = 0;
      }
      else {
LAB_00061dfe:
        cVar2 = *(char *)((int)param_1 + 0x13);
        iVar17 = param_1[10];
        param_1[10] = iVar17 + 1;
        if (cVar2 == '\0') {
          iVar9 = param_1[0xb] + 1;
          iVar7 = iVar9;
LAB_00063012:
          iVar7 = iVar7 + 1;
          param_1[0xb] = iVar7;
        }
        else {
          bVar26 = cVar2 - 1;
          *(byte *)((int)param_1 + 0x13) = bVar26;
          iVar9 = param_1[bVar26 + 0x58];
          if (bVar26 == 0) {
            iVar7 = param_1[0xb];
            goto LAB_00063012;
          }
          *(byte *)((int)param_1 + 0x13) = cVar2 - 2U;
          iVar7 = param_1[(byte)(cVar2 - 2U) + 0x58];
        }
        FUN_0002cf84(local_d0,0x6b,iVar17,local_c8,0);
        local_cc = (uint *)FUN_0002cf84(local_d0,0x10,local_58,0,0);
        FUN_0002cf84(local_d0,99,piVar27,local_c8,iVar9);
        FUN_0002cf84(local_d0,0x72,iVar17,iVar7,0);
        FUN_0002cf84(local_d0,0x73,iVar17,iVar9,iVar7);
        FUN_0002cf84(local_d0,0xd,0,local_cc,0);
        if ((int)local_cc < 0) {
          local_cc = (uint *)(local_d0[0x22] + -1);
        }
        if (*(char *)(*local_d0 + 0x45) == '\0') {
          puVar30 = (undefined1 *)((int)local_cc * 0x14 + local_d0[0x16]);
        }
        else {
          puVar30 = &DAT_0009a104;
        }
        *(int *)(puVar30 + 8) = local_d0[0x22];
        if (iVar9 != 0) {
          FUN_000207bc(param_1,iVar9);
        }
        if (iVar7 != 0) {
          FUN_000207bc(param_1,iVar7);
          uVar32 = (uint)*(short *)((int)puVar4 + 0x22);
          local_cc = (uint *)0x1;
          bVar16 = 0 < (int)local_c8 && param_4 == (int *)0x0;
          bVar36 = local_c8 != (int *)0x0 && param_4 == (int *)0x0;
          goto LAB_00061ef2;
        }
        sVar3 = *(short *)((int)puVar4 + 0x22);
        local_cc = (uint *)0x1;
      }
      uVar32 = (uint)sVar3;
      bVar36 = param_4 == (int *)0x0;
      bVar16 = 0 < (int)local_c8 && bVar36;
      if (local_c8 == (int *)0x0) {
        bVar36 = false;
      }
LAB_00061ef2:
      if (bVar16) {
        local_c0 = (uint)*(short *)(puVar4 + 8);
      }
      if ((int)uVar32 < 1) {
        iVar7 = 0;
      }
      else {
LAB_00061f00:
        iVar9 = puVar4[1];
        iVar7 = 0;
        iVar28 = iVar9 + uVar32 * 0x10;
        do {
          pbVar14 = (byte *)(iVar9 + 0xf);
          iVar9 = iVar9 + 0x10;
          iVar7 = iVar7 - ((int)((uint)*pbVar14 << 0x1e) >> 0x1f);
        } while (iVar28 != iVar9);
      }
      if (!bVar36) goto LAB_00062152;
      if ((int *)(uVar32 - iVar7) != local_c8) {
        piVar27 = (int *)0x0;
        FUN_000355e4(param_1,"table %S has %d columns but %d values were supplied",param_2,0,
                     (int *)(uVar32 - iVar7),local_c8);
        goto LAB_00061aec;
      }
      goto LAB_00061f28;
    }
    FUN_00025b50(iVar33,param_2);
    piVar27 = (int *)0x0;
    if (local_d4 != (int *)0x0) {
      piVar27 = (int *)0x0;
      goto LAB_00061af8;
    }
  }
  else {
LAB_00061b36:
    piVar27 = (int *)0x0;
    FUN_00025b50(iVar33,param_2);
LAB_00061b00:
    if (param_3 == (int *)0x0) goto LAB_00061b10;
  }
  FUN_00025be8(iVar33,param_3,1);
LAB_00061b10:
  if (param_4 != (int *)0x0) {
    FUN_000208a8(iVar33,param_4);
  }
  FUN_0001cfe0(iVar33,piVar27);
  return;
}
