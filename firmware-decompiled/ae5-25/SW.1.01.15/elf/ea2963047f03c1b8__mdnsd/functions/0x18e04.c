// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00034170、FUN_0003cd9c、FUN_00031012、FUN_000142b8、FUN_000324dc，使用字符串 "mDNS_Register_internal: TTL %X should be 1 - …"，并访问全局量 LAB_00018e3e，根据条件分支处理。
// 名称：FUN_00018e04
// 地址：0x18e04
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00018e04(int param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r2;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  int *piVar17;
  undefined1 auStack_3c [24];

  uVar8 = (uint)*(ushort *)((int)param_2 + 6);
  if (uVar8 < 0xd) {
    if ((int)((0x1024U >> (uVar8 & 0xff)) << 0x1f) < 0) goto LAB_00018e3e;
LAB_00018e18:
    if ((uVar8 - 0xf & 0xffff) < 0x16) {
      if ((int)((0x200049U >> (uVar8 - 0xf & 0xff)) << 0x1f) < 0) {
        puVar16 = (undefined1 *)(param_2[9] + 6);
      }
      else {
        if (uVar8 != 0x21) goto LAB_00018e88;
        puVar16 = (undefined1 *)(param_2[9] + 10);
      }
    }
    else {
LAB_00018e88:
      puVar16 = (undefined1 *)0x0;
    }
  }
  else {
    if (uVar8 != 0x27) goto LAB_00018e18;
LAB_00018e3e:
    puVar16 = (undefined1 *)(param_2[9] + 4);
  }
  iVar12 = param_2[3];
  puVar13 = (undefined4 *)(param_1 + 0x2164);
  puVar14 = (undefined4 *)(param_1 + 0x2168);
  if (iVar12 < 1) {
    uVar4 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,"mDNS_Register_internal: TTL %X should be 1 - 0x7FFFFFFF %s",iVar12,uVar4);
    return 0xfffefffc;
  }
  if (*(char *)(param_2 + 1) == '\0') {
    uVar4 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,"mDNS_Register_internal: RecordType must be non-zero %s",uVar4);
    return 0xfffefffc;
  }
  if (*(int *)(param_1 + 0x240) != 0) {
    uVar4 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,"mDNS_Register_internal: Shutting down, can\'t register %s",uVar4);
    return 0xfffeffe5;
  }
  if ((*(char *)(param_1 + 10) != '\0') &&
     (((param_2[7] != 0 || (*(char *)((int)param_2 + 0x4a) != '\0')) ||
      (iVar12 = FUN_00031012(param_2[8]), iVar12 != 0)))) {
    iVar12 = param_2[7];
    if ((iVar12 == 0) || (iVar12 == -4)) {
      param_2[7] = 0xfffffffe;
      param_2[0x1f] = 4;
    }
    if (((param_2[7] != -2) && (iVar5 = FUN_000142b8(*(undefined4 *)(param_1 + 0x2178)), iVar5 != 0)
        ) && (*(char *)(iVar5 + 0x15f2) == '\0')) {
      param_2[7] = extraout_r2;
      param_2[0x1f] = 4;
    }
    if ((param_2[7] != iVar12) && (DAT_0007ad18 != 0)) {
      uVar4 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f);
      FUN_0003cd9c(3,"mDNS_Register_internal: Diverting record to local-only %s",uVar4);
    }
  }
  if (param_2[0x1f] - 4 < 2) {
    uVar4 = FUN_000324dc(param_2[8]);
    FUN_0003debc(uVar4,499);
    iVar12 = FUN_000158cc(param_1 + 0x1280,extraout_r1,param_2 + 1);
    if (iVar12 != 0) {
      for (puVar15 = *(undefined4 **)(iVar12 + 8); puVar15 != (undefined4 *)0x0;
          puVar15 = (undefined4 *)*puVar15) {
        if (param_2 == puVar15) {
          uVar11 = param_2[8];
          uVar4 = FUN_00033476(*(undefined2 *)((int)param_2 + 6));
          pcVar6 =
          "mDNS_Register_internal: ERROR!! Tried to register LocalOnly AuthRecord %p %##s (%s) that\'s already in the list"
          ;
          goto LAB_00018fc8;
        }
      }
    }
  }
  else {
    for (puVar15 = *(undefined4 **)(param_1 + 0x2164); puVar15 != (undefined4 *)0x0;
        puVar15 = (undefined4 *)*puVar15) {
      if (puVar15 == param_2) {
        uVar11 = puVar15[8];
        uVar4 = FUN_00033476(*(undefined2 *)((int)puVar15 + 6));
        pcVar6 =
        "mDNS_Register_internal: ERROR!! Tried to register AuthRecord %p %##s (%s) that\'s already in the list"
        ;
        param_2 = puVar15;
        goto LAB_00018fc8;
      }
      puVar13 = puVar15;
    }
  }
  while (puVar15 = (undefined4 *)*puVar14, puVar15 != (undefined4 *)0x0) {
    if (puVar15 == param_2) {
      uVar11 = param_2[8];
      uVar4 = FUN_00033476(*(undefined2 *)((int)param_2 + 6));
      pcVar6 =
      "mDNS_Register_internal: ERROR!! Tried to register AuthRecord %p %##s (%s) that\'s already in the Duplicate list"
      ;
LAB_00018fc8:
      FUN_0003cd9c(0,pcVar6,param_2,uVar11,uVar4);
      return 0xfffefff5;
    }
    puVar14 = puVar15;
  }
  if (param_2[0xe] != 0) {
    if (*(char *)(param_2 + 1) != '\x02') {
      uVar11 = param_2[8];
      uVar4 = FUN_00033476(*(undefined2 *)((int)param_2 + 6));
      FUN_0003cd9c(0,
                   "mDNS_Register_internal: ERROR! %##s (%s): rr->DependentOn && RecordType != kDNSRecordTypeUnique"
                   ,uVar11,uVar4);
      return 0xfffefff3;
    }
    *(undefined1 *)(param_2 + 1) = 0x10;
    bVar1 = *(byte *)(param_2[0xe] + 4);
    if ((bVar1 & 0x32) == 0) {
      uVar11 = param_2[8];
      uVar4 = FUN_00033476(*(undefined2 *)((int)param_2 + 6));
      FUN_0003cd9c(bVar1 & 0x32,
                   "mDNS_Register_internal: ERROR! %##s (%s): rr->DependentOn->RecordType bad type %X"
                   ,uVar11,uVar4,*(undefined1 *)(param_2[0xe] + 4));
      return 0xfffefff3;
    }
  }
  *param_2 = 0;
  if ((*(char *)(param_2 + 0x12) != '\0') && (puVar16 != (undefined1 *)0x0)) {
    *puVar16 = 0;
  }
  param_2[0x21] = 0x4000000;
  param_2[0x22] = 0;
  param_2[0x23] = 0;
  param_2[0x24] = 0;
  param_2[0x25] = 0;
  param_2[0x26] = 0;
  param_2[0x27] = 0;
  param_2[0x28] = 0;
  param_2[0x29] = 0;
  param_2[0x2a] = 0;
  param_2[0x2b] = 0;
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  param_2[0x2e] = 0;
  if (*(char *)(param_2 + 0x12) == '\0') {
    FUN_00013d60(param_1,param_2);
  }
  param_2[0x36] = 10;
  param_2[0x37] = 0;
  param_2[0x33] = 0;
  *(undefined2 *)(param_2 + 0x34) = 0;
  param_2[0x35] = 0;
  param_2[0x38] = 0;
  if ((*(int *)((int)param_2 + 0x4e) != 0) && (param_2[0x18] == 0)) {
    *(undefined1 *)((int)param_2 + 0x87) = 2;
  }
  param_2[0x39] = 0;
  *(undefined1 *)(param_2 + 0x3a) = 0;
  *(undefined2 *)((int)param_2 + 0xf2) = 0;
  param_2[0x3b] = 0;
  *(undefined1 *)(param_2 + 0x3c) = 0;
  param_2[0x3d] = 0;
  param_2[0x3e] = 0;
  param_2[0x41] = 0;
  param_2[0x5b] = 0;
  param_2[0x5c] = 0;
  param_2[0x3f] = param_2[8];
  param_2[0x40] = 0;
  param_2[0x5d] = 0;
  param_2[0x59] = 0;
  *(undefined2 *)(param_2 + 0x5a) = 0;
  if ((*(short *)((int)param_2 + 6) == 0x10) && (*(short *)(param_2 + 4) == 0)) {
    *(undefined2 *)(param_2 + 4) = 1;
    *(undefined1 *)(param_2[9] + 4) = 0;
  }
  if (*(char *)(param_2 + 0x12) == '\0') {
    uVar3 = FUN_00031f78(param_2 + 1);
    *(undefined2 *)(param_2 + 4) = uVar3;
    uVar3 = FUN_00031f78(param_2 + 1,1);
    *(undefined2 *)((int)param_2 + 0x12) = uVar3;
  }
  else {
    FUN_00013f9c(param_1,param_2);
    if (param_2[0x39] == 8) {
      uVar8 = (uint)*(ushort *)((int)param_2 + 6);
      if (uVar8 < 0xd) {
        if ((int)((0x1024U >> (uVar8 & 0xff)) << 0x1f) < 0) goto LAB_0001903c;
LAB_0001968a:
        if ((uVar8 - 0xf & 0xffff) < 0x16) {
          if ((int)((0x200049U >> (uVar8 - 0xf & 0xff)) << 0x1f) < 0) {
            puVar10 = (undefined1 *)(param_2[9] + 6);
          }
          else {
            if (uVar8 != 0x21) goto LAB_00019044;
            puVar10 = (undefined1 *)(param_2[9] + 10);
          }
          goto LAB_00019040;
        }
      }
      else {
        if (uVar8 != 0x27) goto LAB_0001968a;
LAB_0001903c:
        puVar10 = (undefined1 *)(param_2[9] + 4);
LAB_00019040:
        *puVar10 = 0;
      }
LAB_00019044:
      if (DAT_0007ad18 != 0) {
        uVar4 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f);
        FUN_0003cd9c(3,"mDNS_Register_internal: record %s in NoTarget state",uVar4);
      }
    }
  }
  uVar8 = FUN_000310a8(param_2[8],param_2[8] + 0x100);
  if (uVar8 < 0x101) {
    iVar12 = FUN_00032124(*(undefined2 *)((int)param_2 + 6),*(undefined2 *)(param_2 + 4),param_2[9])
    ;
    if (iVar12 != 0) {
      uVar4 = FUN_000324dc(param_2[8]);
      param_2[5] = uVar4;
      if (puVar16 == (undefined1 *)0x0) {
        uVar4 = FUN_00032524(param_2 + 1);
      }
      else {
        uVar4 = FUN_000324dc(puVar16);
      }
      param_2[6] = uVar4;
      if ((param_2[0x1f] - 4 < 2) && ((*(byte *)(param_2 + 1) & 0x32) != 0)) {
        uVar4 = FUN_000324dc(param_2[8]);
        FUN_0003debc(uVar4,499);
        iVar12 = FUN_000158cc(param_1 + 0x1280,extraout_r1_00,param_2 + 1);
        if (iVar12 != 0) {
          for (puVar15 = *(undefined4 **)(iVar12 + 8); puVar15 != (undefined4 *)0x0;
              puVar15 = (undefined4 *)*puVar15) {
            puVar7 = (undefined4 *)param_2[0xf];
            if ((undefined4 *)param_2[0xf] == (undefined4 *)0x0) {
              puVar7 = param_2;
            }
            puVar9 = (undefined4 *)puVar15[0xf];
            if ((undefined4 *)puVar15[0xf] == (undefined4 *)0x0) {
              puVar9 = puVar15;
            }
            if ((((puVar7 != puVar9) &&
                 (*(short *)((int)puVar15 + 6) == *(short *)((int)param_2 + 6))) &&
                (iVar12 = FUN_00014eac(puVar15,param_2), iVar12 != 0)) &&
               (((*(short *)((int)puVar15 + 6) != *(short *)((int)param_2 + 6) ||
                 (*(short *)(puVar15 + 2) != *(short *)(param_2 + 2))) ||
                ((*(short *)(puVar15 + 4) != *(short *)(param_2 + 4) ||
                 ((puVar15[6] != param_2[6] ||
                  (iVar12 = FUN_00031c48(puVar15 + 1,param_2[9] + 4,0x30fdf), iVar12 == 0)))))))) {
              if (DAT_0007ad18 != 0) {
                uVar4 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f);
                FUN_0003cd9c(3,"mDNS_Register_internal: Name conflict %s (%p), InterfaceID %p",uVar4
                             ,param_2,param_2[7]);
              }
              return 0xfffefff4;
            }
          }
        }
      }
      if (((param_2[7] == 0) && (*(char *)((int)param_2 + 0x4a) == '\0')) &&
         (iVar12 = FUN_00031012(param_2[8]), iVar12 == 0)) {
        if (*(int *)(param_1 + 0x216c) == 0) {
          *(undefined4 **)(param_1 + 0x216c) = param_2;
        }
        while ((undefined4 *)*puVar13 != (undefined4 *)0x0) {
          puVar13 = (undefined4 *)*puVar13;
        }
        *puVar13 = param_2;
        if (*(char *)(param_2 + 1) == '\x02') {
          *(undefined1 *)(param_2 + 1) = 0x10;
        }
        *(undefined1 *)((int)param_2 + 0x85) = 0;
        *(undefined2 *)((int)param_2 + 0x86) = 0;
        if (param_2[0x39] == 8) {
          return 0;
        }
        FUN_00018c64(param_1,param_2);
        return 0;
      }
      if (param_2[0x1f] - 4 < 2) {
        *(undefined1 *)((int)param_2 + 0x85) = 0;
        *(undefined2 *)((int)param_2 + 0x86) = 0;
        uVar4 = FUN_000324dc(param_2[8]);
        FUN_0003debc(uVar4,499);
        iVar12 = FUN_000158cc(param_1 + 0x1280,extraout_r1_01,param_2 + 1);
        if (iVar12 != 0) {
          for (piVar17 = *(int **)(iVar12 + 8); piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            if (piVar17[7] == param_2[7]) {
              bVar2 = *(byte *)(piVar17 + 1);
              bVar1 = *(byte *)(param_2 + 1);
              if ((((bVar2 == bVar1) || ((bVar2 | bVar1) == 0x12)) || ((bVar2 == 1 || (bVar1 == 1)))
                  ) && (((*(short *)((int)piVar17 + 6) == *(short *)((int)param_2 + 6) &&
                         (*(short *)(piVar17 + 2) == *(short *)(param_2 + 2))) &&
                        ((piVar17[5] == param_2[5] &&
                         ((((*(short *)(piVar17 + 4) == *(short *)(param_2 + 4) &&
                            (piVar17[6] == param_2[6])) &&
                           (iVar12 = FUN_00031c48(piVar17 + 1,param_2[9] + 4,0x30fdf), iVar12 != 0))
                          && (iVar12 = FUN_00030fde(piVar17[8],param_2[8]), iVar12 != 0)))))))) {
                if (*(char *)(piVar17 + 1) != '\x01') goto LAB_00019512;
                *(undefined1 *)((int)piVar17 + 0x87) = 0;
              }
            }
          }
        }
      }
      else {
        for (piVar17 = *(int **)(param_1 + 0x2164); piVar17 != (int *)0x0; piVar17 = (int *)*piVar17
            ) {
          if (piVar17[7] == param_2[7]) {
            bVar2 = *(byte *)(piVar17 + 1);
            bVar1 = *(byte *)(param_2 + 1);
            if ((((bVar2 == bVar1) || ((bVar2 | bVar1) == 0x12)) || ((bVar2 == 1 || (bVar1 == 1))))
               && ((((*(short *)((int)piVar17 + 6) == *(short *)((int)param_2 + 6) &&
                     (*(short *)(piVar17 + 2) == *(short *)(param_2 + 2))) &&
                    (piVar17[5] == param_2[5])) &&
                   ((((*(short *)(piVar17 + 4) == *(short *)(param_2 + 4) &&
                      (piVar17[6] == param_2[6])) &&
                     (iVar12 = FUN_00031c48(piVar17 + 1,param_2[9] + 4,0x30fdf), iVar12 != 0)) &&
                    (iVar12 = FUN_00030fde(piVar17[8],param_2[8]), iVar12 != 0)))))) {
              if (*(char *)(piVar17 + 1) != '\x01') goto LAB_00019512;
              *(undefined1 *)((int)piVar17 + 0x87) = 0;
            }
          }
        }
      }
      if (DAT_0007ad18 != 0) {
        uVar4 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f);
        FUN_0003cd9c(3,"mDNS_Register_internal: Adding to active record list %s",uVar4);
      }
      if (param_2[0x1f] - 4 < 2) {
        iVar12 = FUN_000158d4(param_1,param_1 + 0x1280,param_2);
        if ((iVar12 != 0) && (*(int *)(iVar12 + 0x14) == 0)) {
          *(undefined1 *)(param_1 + 0x2174) = 1;
          *(undefined4 **)(iVar12 + 0x14) = param_2;
        }
        if (*(char *)(param_2 + 1) == '\x02') {
          *(undefined1 *)(param_2 + 1) = 0x10;
        }
        FUN_00013946(param_1,param_2);
        return 0;
      }
      if (*(int *)(param_1 + 0x216c) == 0) {
        *(undefined4 **)(param_1 + 0x216c) = param_2;
      }
      *puVar13 = param_2;
LAB_00019548:
      if (((param_2[7] != 0) || (*(char *)((int)param_2 + 0x4a) != '\0')) ||
         (iVar12 = FUN_00031012(param_2[8]), iVar12 != 0)) {
        if (param_2[0x1f] - 4 < 2) {
          if (DAT_0007ad18 != 0) {
            uVar4 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f);
            FUN_0003cd9c(3,"IncrementAutoTargetServices: called for RRLocalOnly() record: %s",uVar4)
            ;
          }
        }
        else if ((((param_2[7] != 0) || (*(char *)((int)param_2 + 0x4a) != '\0')) ||
                 (iVar12 = FUN_00031012(param_2[8]), iVar12 != 0)) &&
                ((*(short *)((int)param_2 + 6) == 0x21 && (*(char *)(param_2 + 0x12) == '\x01')))) {
          iVar12 = *(int *)(param_1 + 0x3944) + 1;
          *(int *)(param_1 + 0x3944) = iVar12;
          if (DAT_0007ad18 != 0) {
            uVar4 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f);
            FUN_0003cd9c(3,"IncrementAutoTargetServices: AutoTargetServices %d Record %s",iVar12,
                         uVar4);
          }
          if (*(int *)(param_1 + 0x3944) == 1) {
            FUN_000198e0(param_1);
          }
        }
        if (1 < *(byte *)(param_2 + 1) - 1) {
          FUN_00013946(param_1,param_2);
        }
        FUN_00017e18(param_1);
      }
      if ((*(int *)((int)param_2 + 0x4e) == 0) && (*(short *)((int)param_2 + 6) == 10)) {
        uVar8 = (uint)*(byte *)param_2[8];
        if (uVar8 != 0) {
          uVar8 = uVar8 + 1;
        }
        iVar12 = FUN_00030f98((byte *)param_2[8] + uVar8,"\n_keepalive");
        if (iVar12 != 0) {
          *(undefined1 *)(param_2 + 1) = 0x20;
          *(undefined1 *)((int)param_2 + 0x87) = 0;
          FUN_000153f0(param_1,param_2,auStack_3c);
          FUN_0001299e(param_1,auStack_3c);
        }
      }
      return 0;
    }
    uVar4 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f);
    pcVar6 = "Attempt to register record with invalid rdata: %s";
  }
  else {
    uVar4 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f);
    pcVar6 = "Attempt to register record with invalid name: %s";
  }
  FUN_0003cd9c(0,pcVar6,uVar4);
  return 0xfffefff3;
LAB_00019512:
  if (DAT_0007ad18 != 0) {
    uVar4 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f);
    FUN_0003cd9c(3,"mDNS_Register_internal: Adding to duplicate list %s",uVar4);
  }
  *puVar14 = param_2;
  if ((*(char *)(param_2 + 1) == '\x02') && (*(char *)((int)piVar17 + 4) == '\x10')) {
    *(undefined1 *)((int)param_2 + 0x86) = 0;
  }
  goto LAB_00019548;
}
