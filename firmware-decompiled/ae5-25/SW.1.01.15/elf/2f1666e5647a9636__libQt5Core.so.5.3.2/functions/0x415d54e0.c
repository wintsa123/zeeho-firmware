// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextDecoder::hasFailure、FUN_415d7994、FUN_415d16b0、FUN_414d7bdc、QString::clear，使用字符串 "Encountered incorrectly encoded content."，并访问全局量 LAB_415d57c8，按多分支选择处理路径。
// 名称：FUN_415d54e0
// 地址：0x415d54e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415d54e0(int param_1)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 *puVar7;
  int *piVar8;
  QStringRef **ppQVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int extraout_r2;
  undefined1 uVar14;
  undefined2 uVar15;
  QStringRef *pQVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  int iVar20;
  uint *puVar21;
  undefined4 uVar22;
  int iVar23;
  int iVar24;
  undefined **ppuVar25;
  QStringRef *pQVar26;
  undefined8 uVar27;
  uint local_9c;
  int local_98;
  QStringRef *local_84;
  undefined4 uStack_80;
  QStringRef *local_7c;
  int iStack_78;
  QStringRef *local_74;
  int iStack_70;
  QStringRef *local_6c;
  int iStack_68;
  QStringRef aQStack_64 [8];
  int local_5c;
  QStringRef *local_58;
  int iStack_54;
  int local_50;
  QStringRef *local_4c;
  int iStack_48;
  int local_44;
  QStringRef *local_40;
  int local_3c;
  int local_38;
  QStringRef *local_34;
  int local_30;
  int local_2c;

  ppuVar25 = &__DT_PLTGOT;
  switch(*(undefined4 *)(param_1 + 0x7c)) {
  case 0:
  case 1:
    goto switchD_415d54f6_caseD_0;
  case 2:
    *(undefined4 *)(param_1 + 0x168) = 0;
    *(undefined4 *)(param_1 + 0x16c) = 0;
    *(undefined4 *)(param_1 + 0x170) = 0;
    *(byte *)(param_1 + 0x181) = *(byte *)(param_1 + 0x181) | 8;
    *(undefined4 *)(param_1 + 0x174) = 0;
    *(undefined4 *)(param_1 + 0x178) = 0;
    *(undefined4 *)(param_1 + 0x17c) = 0;
    iVar11 = QTextDecoder::hasFailure(*(QTextDecoder **)(param_1 + 0x74));
    if (iVar11 != 0) {
      FUN_415d7994(&local_34,"Encountered incorrectly encoded content.",0,0xffffffff);
      FUN_415d16b0(param_1,&local_34);
      FUN_414d7bdc(&local_34);
      QString::clear();
      return 0;
    }
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x120) = 0;
    *(undefined4 *)(param_1 + 0x124) = 0;
    *(undefined4 *)(param_1 + 0x128) = 0;
    *(undefined4 *)(param_1 + 0xfc) = 0;
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(undefined4 *)(param_1 + 0x104) = 0;
    *(undefined4 *)(param_1 + 0x114) = 0;
    *(undefined4 *)(param_1 + 0x118) = 0;
    *(undefined4 *)(param_1 + 0x11c) = 0;
    *(undefined4 *)(param_1 + 0x108) = 0;
    *(undefined4 *)(param_1 + 0x10c) = 0;
    *(undefined4 *)(param_1 + 0x110) = 0;
    pQVar16 = *(QStringRef **)(param_1 + 0xdc);
    if (*(int *)(pQVar16 + 4) != 0) {
      *(undefined4 *)(param_1 + 0xdc) = QArrayData::shared_null;
      local_40 = pQVar16;
      FUN_415d8928(&local_34,(undefined4 *)(param_1 + 0xdc));
      FUN_415d7d46(&local_34);
      FUN_415d7d46(&local_40);
    }
    if (*(int *)(*(int *)(param_1 + 0xa8) + 4) != 0) {
      FUN_415d8d1c(param_1 + 0xa8,0);
    }
    if ((int)((uint)*(byte *)(param_1 + 0x180) << 0x1f) < 0) {
      if (*(int *)(param_1 + 0x7c) != 1) {
        *(undefined4 *)(param_1 + 0x7c) = 5;
      }
      puVar19 = (undefined4 *)FUN_415d7a44(param_1);
      *(undefined4 *)(param_1 + 0x108) = puVar19[9];
      *(undefined4 *)(param_1 + 0x10c) = puVar19[10];
      *(undefined4 *)(param_1 + 0x110) = puVar19[0xb];
      *(undefined4 *)(param_1 + 0x120) = *puVar19;
      *(undefined4 *)(param_1 + 0x124) = puVar19[1];
      *(undefined4 *)(param_1 + 0x128) = puVar19[2];
      *(undefined4 *)(param_1 + 0x114) = puVar19[3];
      *(undefined4 *)(param_1 + 0x118) = puVar19[4];
      *(undefined4 *)(param_1 + 0x11c) = puVar19[5];
      *(byte *)(param_1 + 0x180) = *(byte *)(param_1 + 0x180) & 0xfe;
      return 1;
    }
    break;
  case 5:
    *(undefined4 *)(param_1 + 0x120) = 0;
    *(undefined4 *)(param_1 + 0x124) = 0;
    *(undefined4 *)(param_1 + 0x128) = 0;
    *(undefined4 *)(param_1 + 0xfc) = 0;
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(undefined4 *)(param_1 + 0x104) = 0;
    *(undefined4 *)(param_1 + 0x114) = 0;
    *(undefined4 *)(param_1 + 0x118) = 0;
    *(undefined4 *)(param_1 + 0x11c) = 0;
    *(undefined4 *)(param_1 + 0x108) = 0;
    *(undefined4 *)(param_1 + 0x10c) = 0;
    *(undefined4 *)(param_1 + 0x110) = 0;
    break;
  case 8:
    local_40 = *(QStringRef **)(param_1 + 0xd8);
    *(undefined4 *)(param_1 + 0xd8) = QArrayData::shared_null;
    FUN_415d84ae(&local_34,(undefined4 *)(param_1 + 0xd8));
    FUN_415d7d30(&local_34);
    FUN_415d7d30(&local_40);
    local_40 = *(QStringRef **)(param_1 + 0xec);
    *(undefined4 *)(param_1 + 0xec) = QArrayData::shared_null;
    FUN_415d86f0(&local_34,(undefined4 *)(param_1 + 0xec));
    FUN_415d7d5c(&local_34);
    FUN_415d7d5c(&local_40);
    *(undefined4 *)(param_1 + 0x144) = 0;
    *(undefined4 *)(param_1 + 0x148) = 0;
    *(undefined4 *)(param_1 + 0x14c) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(undefined4 *)(param_1 + 0x158) = 0;
    *(undefined4 *)(param_1 + 0x15c) = 0;
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0;
  case 6:
  case 7:
    *(byte *)(param_1 + 0x180) = *(byte *)(param_1 + 0x180) & 0xf9 | 2;
    *(undefined4 *)(param_1 + 0xf0) = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    break;
  case 9:
    *(undefined4 *)(param_1 + 0xf0) = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    *(undefined4 *)(param_1 + 0x120) = 0;
    *(undefined4 *)(param_1 + 0x124) = 0;
    *(undefined4 *)(param_1 + 0x128) = 0;
    break;
  case 10:
    *(undefined4 *)(param_1 + 300) = 0;
    *(undefined4 *)(param_1 + 0x130) = 0;
    *(undefined4 *)(param_1 + 0x134) = 0;
    *(undefined4 *)(param_1 + 0x138) = 0;
    *(undefined4 *)(param_1 + 0x13c) = 0;
    *(undefined4 *)(param_1 + 0x140) = 0;
  }
  FUN_415d7abc(param_1);
switchD_415d54f6_caseD_0:
  if (*(int *)(param_1 + 0x7c) != 1) {
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  local_9c = *(uint *)(param_1 + 0x184);
  if (local_9c == 0) {
    local_9c = *(uint *)(*(int *)(param_1 + 0x194) + *(int *)(param_1 + 0x188) * 4);
    goto LAB_415d57c8;
  }
  local_98 = *(int *)(*(int *)(param_1 + 0x194) + (*(int *)(param_1 + 0x188) + 0x3fffffff) * 4);
  *(undefined4 *)(param_1 + 0x184) = 0;
LAB_415d5636:
  if ((int)local_9c < 0x94) {
    if ((int)local_9c < 0x44) {
      switch(local_9c) {
      case 0:
        if (*(int *)(param_1 + 0x7c) != 1) {
LAB_415d5df0:
          *(undefined4 *)(param_1 + 0x7c) = 3;
        }
        break;
      case 1:
        if (*(int *)(param_1 + 0x7c) != 1) {
          if ((*(byte *)(param_1 + 0x180) & 0xc0) == 0) {
            FUN_415d7994(&local_34,"Start tag expected.",*(byte *)(param_1 + 0x180) & 0xc0,
                         0xffffffff);
            FUN_415d163e(param_1,3,&local_34);
            FUN_414d7bdc(&local_34);
            puVar19 = *(undefined4 **)(param_1 + 0x194);
            *(undefined4 *)(param_1 + 0x188) = 1;
            *puVar19 = 0;
            puVar19[*(int *)(param_1 + 0x188)] = 0;
            return 0;
          }
          goto LAB_415d5df0;
        }
        break;
      case 10:
        iVar11 = *(int *)(param_1 + 0x60);
        *(int *)(param_1 + 0x60) = iVar11 + -1;
        iVar11 = *(int *)(*(int *)(param_1 + 0x5c) + iVar11 * 4);
        *(byte *)(iVar11 + 4) = *(byte *)(iVar11 + 4) & 0xef;
        goto switchD_415d5a44_caseD_8c;
      case 0xb:
        iVar11 = FUN_415d324e(param_1,"version",0x37,0);
        if ((iVar11 == 0) && (*(char *)(param_1 + 0x78) != '\0')) {
          uVar12 = 0xb;
          goto LAB_415d5e80;
        }
        break;
      case 0xc:
        if (*(int *)(param_1 + 0x7c) != 1) {
          *(undefined4 *)(param_1 + 0x7c) = 2;
        }
        FUN_415d7ade(&local_34,param_1,6);
        *(QStringRef **)(param_1 + 0x168) = local_34;
        *(int *)(param_1 + 0x16c) = local_30;
        *(int *)(param_1 + 0x170) = local_2c;
        FUN_415d1a08(param_1);
        break;
      case 0xd:
        *(byte *)(param_1 + 0x181) = *(byte *)(param_1 + 0x181) | 4;
        FUN_415d7ade(&local_34,param_1,2);
        *(QStringRef **)(param_1 + 0x15c) = local_34;
        *(int *)(param_1 + 0x160) = local_30;
        *(int *)(param_1 + 0x164) = local_2c;
        break;
      case 0xe:
        FUN_415d7ade(&local_34,param_1,2);
        FUN_415d1940(param_1,&local_34);
        FUN_415d7ade(&local_34,param_1,2);
        *(QStringRef **)(param_1 + 0x150) = local_34;
        *(int *)(param_1 + 0x154) = local_30;
        *(int *)(param_1 + 0x158) = local_2c;
        FUN_415d7ade(&local_34,param_1,4);
        *(QStringRef **)(param_1 + 0x15c) = local_34;
        *(int *)(param_1 + 0x160) = local_30;
        *(int *)(param_1 + 0x164) = local_2c;
        *(byte *)(param_1 + 0x181) = *(byte *)(param_1 + 0x181) | 4;
        break;
      case 0x10:
        iVar11 = FUN_415d33b0(param_1);
        if ((iVar11 == 0) && (*(char *)(param_1 + 0x78) != '\0')) {
          uVar12 = 0x10;
          goto LAB_415d5e80;
        }
        FUN_415d7ade(&local_34,param_1,3);
        *(QStringRef **)(param_1 + 0x144) = local_34;
        *(int *)(param_1 + 0x148) = local_30;
        *(int *)(param_1 + 0x14c) = local_2c;
        break;
      case 0x11:
      case 0x12:
        FUN_415d7ade(&local_34,param_1,3);
        *(QStringRef **)(param_1 + 0x144) = local_34;
        *(int *)(param_1 + 0x148) = local_30;
        *(int *)(param_1 + 0x14c) = local_2c;
      case 0x13:
      case 0x14:
        if (*(int *)(param_1 + 0x7c) != 1) {
          *(undefined4 *)(param_1 + 0x7c) = 8;
        }
        *(int *)(param_1 + 0xf0) = param_1 + 0x198;
        *(undefined4 *)(param_1 + 0xf4) = 0;
        iVar11 = *(int *)(*(int *)(param_1 + 0x198) + 4);
        goto LAB_415d5fae;
      case 0x15:
        uVar14 = 1;
        goto LAB_415d5fb8;
      case 0x16:
        uVar14 = 0;
LAB_415d5fb8:
        *(undefined1 *)(param_1 + 0xac) = uVar14;
        break;
      case 0x25:
        iVar11 = FUN_415d324e(param_1,"EMPTY",0x28,0);
        if (((iVar11 == 0) && (iVar11 = FUN_415d324e(param_1,&DAT_416f9bfe,0x29,0), iVar11 == 0)) &&
           (*(char *)(param_1 + 0x78) != '\0')) {
          uVar12 = 0x25;
          goto LAB_415d5e80;
        }
        break;
      case 0x2b:
        iVar11 = FUN_415d324e(param_1,"PCDATA",0x2a,0);
        if ((iVar11 == 0) && (*(char *)(param_1 + 0x78) != '\0')) {
          uVar12 = 0x2b;
          goto LAB_415d5e80;
        }
      }
      goto switchD_415d5b98_caseD_2;
    }
    switch(local_9c) {
    case 0x44:
      *(undefined1 *)(param_1 + 0xbc) = 1;
      break;
    case 0x4e:
      iVar11 = FUN_415d33e8(param_1);
      if ((iVar11 == 0) && (*(char *)(param_1 + 0x78) != '\0')) {
        uVar12 = 0x4e;
LAB_415d5e80:
        FUN_415d1fc0(param_1,uVar12);
        return 0;
      }
      break;
    case 0x53:
      puVar19 = (undefined4 *)FUN_415d7aa6(param_1,2);
      puVar7 = (undefined4 *)FUN_415d7aa6(param_1,1);
      uVar12 = puVar19[1];
      uVar13 = puVar19[2];
      uVar22 = puVar19[3];
      *puVar7 = *puVar19;
      puVar7[1] = uVar12;
      puVar7[2] = uVar13;
      puVar7[3] = uVar22;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      *(undefined4 *)(param_1 + 0xb4) = 0;
      *(undefined4 *)(param_1 + 0xb8) = 0;
      *(undefined1 *)(param_1 + 0xbc) = 0;
      iVar11 = FUN_415d3430(param_1);
      if ((iVar11 == 0) && (*(char *)(param_1 + 0x78) != '\0')) {
        uVar12 = 0x53;
        goto LAB_415d5e80;
      }
      break;
    case 0x54:
      if (*(int *)(param_1 + 200) <= *(int *)(param_1 + 0xc4) + 1) {
        iVar11 = *(int *)(param_1 + 0xc4) + 2;
        iVar17 = *(int *)(param_1 + 200) * 2;
        if (iVar11 < iVar17) {
          iVar11 = iVar17;
        }
        *(int *)(param_1 + 200) = iVar11;
        pvVar6 = realloc(*(void **)(param_1 + 0xc0),iVar11 << 6);
        *(void **)(param_1 + 0xc0) = pvVar6;
        if (pvVar6 == (void *)0x0) {
          qBadAlloc();
        }
      }
      iVar11 = *(int *)(param_1 + 0xc4) + 1;
      *(int *)(param_1 + 0xc4) = iVar11;
      iVar17 = *(int *)(param_1 + 0xc0) + iVar11 * 0x40;
      pQVar16 = (QStringRef *)&local_4c;
      *(undefined4 *)(*(int *)(param_1 + 0xc0) + iVar11 * 0x40) = 0;
      *(undefined4 *)(iVar17 + 4) = 0;
      *(undefined4 *)(iVar17 + 8) = 0;
      *(undefined1 *)(iVar17 + 0x3c) = *(undefined1 *)(param_1 + 0xbc);
      FUN_415d7b04(&local_40,param_1,1);
      FUN_415d79b0(&local_34,param_1,&local_40);
      *(QStringRef **)(iVar17 + 0x18) = local_34;
      *(int *)(iVar17 + 0x1c) = local_30;
      *(int *)(iVar17 + 0x20) = local_2c;
      FUN_415d7ade(&local_40,param_1,1);
      FUN_415d79b0(&local_34,param_1,&local_40);
      *(QStringRef **)(iVar17 + 0x24) = local_34;
      *(int *)(iVar17 + 0x28) = local_30;
      *(int *)(iVar17 + 0x2c) = local_2c;
      piVar5 = (int *)FUN_415d7aa6(param_1,1);
      local_40 = (QStringRef *)(param_1 + 0x198);
      local_3c = *piVar5;
      local_38 = piVar5[1];
      FUN_415d79b0(&local_34,param_1,&local_40);
      *(QStringRef **)(iVar17 + 0xc) = local_34;
      *(int *)(iVar17 + 0x10) = local_30;
      *(int *)(iVar17 + 0x14) = local_2c;
      FUN_414dabe4(pQVar16,"xmlns");
      local_34 = local_4c;
      local_30 = iStack_48;
      iVar11 = operator==(local_4c,iStack_48,iVar17 + 0x18);
      if ((iVar11 == 0) && (*(int *)(iVar17 + 0x20) == 0)) {
        FUN_414dabe4(&local_40,"xmlns");
        local_34 = local_40;
        local_30 = local_3c;
        iVar11 = operator==(local_40,local_3c,iVar17 + 0x24);
      }
      *(char *)(iVar17 + 0x3d) = (char)iVar11;
      iVar11 = FUN_415d137a(*(undefined4 *)(param_1 + 0xb0));
      if (iVar11 == 0) {
        if (*(char *)(iVar17 + 0x3c) == '\0') {
          QStringRef::toString();
          QString::simplified();
          FUN_415d79fa(&local_34,param_1,&local_40);
          *(QStringRef **)(iVar17 + 0x30) = local_34;
          *(int *)(iVar17 + 0x34) = local_30;
          *(int *)(iVar17 + 0x38) = local_2c;
          FUN_414d7bdc(&local_40);
          goto LAB_415d622a;
        }
        FUN_415d79b0(&local_34,param_1,param_1 + 0xb0);
        *(QStringRef **)(iVar17 + 0x30) = local_34;
        *(int *)(iVar17 + 0x34) = local_30;
        *(int *)(iVar17 + 0x38) = local_2c;
      }
      else {
        *(undefined4 *)(iVar17 + 0x30) = 0;
        *(undefined4 *)(iVar17 + 0x34) = 0;
        *(undefined4 *)(iVar17 + 0x38) = 0;
      }
      break;
    case 0x58:
      if ((*(ushort *)(param_1 + 0x180) & 0x108) != 0x100) {
        piVar5 = (int *)FUN_415d7aa6(param_1,3);
        local_34 = (QStringRef *)(param_1 + 0x198);
        iVar11 = *(int *)(param_1 + 0xc4);
        local_30 = *piVar5;
        local_2c = piVar5[1];
        FUN_415d79b0((QStringRef *)&local_40,param_1,&local_34);
        for (; iVar11 != -1; iVar11 = iVar11 + -1) {
          iVar17 = *(int *)(param_1 + 0xc0) + iVar11 * 0x40;
          uVar27 = FUN_415d137a(*(undefined4 *)(*(int *)(param_1 + 0xc0) + iVar11 * 0x40));
          if ((int)uVar27 == 0) break;
          *(QStringRef **)((int)((ulonglong)uVar27 >> 0x20) + iVar11 * 0x40) = local_40;
          *(int *)(iVar17 + 4) = local_3c;
          *(int *)(iVar17 + 8) = local_38;
          for (iVar20 = 0; iVar20 < iVar11; iVar20 = iVar20 + 1) {
            iVar10 = *(int *)(param_1 + 0xc0);
            iVar4 = FUN_415d137a(*(undefined4 *)(iVar10 + iVar20 * 0x40));
            if (((iVar4 != 0) ||
                (iVar4 = operator==((QStringRef *)(iVar10 + iVar20 * 0x40),(QStringRef *)&local_40),
                iVar4 != 0)) &&
               (iVar4 = operator==((QStringRef *)(*(int *)(param_1 + 0xc0) + iVar20 * 0x40 + 0xc),
                                   (QStringRef *)(iVar17 + 0xc)), iVar4 != 0)) {
              *(undefined4 *)(iVar17 + 0xc) = 0;
              *(undefined4 *)(iVar17 + 0x10) = 0;
              *(undefined4 *)(iVar17 + 0x14) = 0;
              break;
            }
          }
        }
      }
      break;
    case 0x59:
      iVar11 = FUN_415d33b0(param_1);
      if ((iVar11 == 0) && (*(char *)(param_1 + 0x78) != '\0')) {
        uVar12 = 0x59;
        goto LAB_415d5e80;
      }
      piVar5 = (int *)FUN_415d7c34(param_1 + 0xe0);
      *piVar5 = 0;
      piVar5[1] = 0;
      piVar5[2] = 0;
      piVar5[3] = 0;
      piVar5[4] = 0;
      piVar5[5] = 0;
      piVar5[6] = 0;
      piVar5[7] = 0;
      piVar5[8] = 0;
      piVar5[9] = 0;
      piVar5[10] = 0;
      piVar5[0xb] = 0;
      piVar5[0xc] = 0;
      piVar5[0xd] = 0;
      piVar5[0xe] = 0;
      *(undefined2 *)(piVar5 + 0xf) = 0;
      FUN_415d7ade(&local_34,param_1,3);
      *piVar5 = (int)local_34;
      piVar5[1] = local_30;
      piVar5[2] = local_2c;
      break;
    case 0x5a:
      iVar11 = FUN_415d33b0(param_1);
      if ((iVar11 == 0) && (*(char *)(param_1 + 0x78) != '\0')) {
        uVar12 = 0x5a;
        goto LAB_415d5e80;
      }
      piVar5 = (int *)FUN_415d7c34(param_1 + 0xe0);
      *piVar5 = 0;
      piVar5[1] = 0;
      piVar5[2] = 0;
      piVar5[3] = 0;
      piVar5[4] = 0;
      piVar5[5] = 0;
      piVar5[6] = 0;
      piVar5[7] = 0;
      piVar5[8] = 0;
      piVar5[9] = 0;
      piVar5[10] = 0;
      piVar5[0xb] = 0;
      piVar5[0xc] = 0;
      piVar5[0xd] = 0;
      piVar5[0xe] = 0;
      *(undefined2 *)(piVar5 + 0xf) = 0;
      FUN_415d7ade(&local_34,param_1,5);
      *piVar5 = (int)local_34;
      piVar5[1] = local_30;
      piVar5[2] = local_2c;
      *(undefined1 *)(piVar5 + 0xf) = 1;
      break;
    case 0x5b:
      iVar11 = FUN_415d32fc(param_1);
      if ((iVar11 == 0) && (*(char *)(param_1 + 0x78) != '\0')) {
        uVar12 = 0x5b;
        goto LAB_415d5e80;
      }
      uVar12 = 3;
      iVar11 = *(int *)(param_1 + 0xe0) + *(int *)(param_1 + 0xe4) * 0x40;
      goto LAB_415d63c6;
    case 0x5c:
      iVar11 = FUN_415d32fc(param_1);
      if ((iVar11 == 0) && (*(char *)(param_1 + 0x78) != '\0')) {
        uVar12 = 0x5c;
        goto LAB_415d5e80;
      }
      iVar11 = *(int *)(param_1 + 0xe0) + *(int *)(param_1 + 0xe4) * 0x40;
      FUN_415d7ade(&local_34,param_1,3);
      *(QStringRef **)(iVar11 + 0x18) = local_34;
      *(int *)(iVar11 + 0x1c) = local_30;
      *(int *)(iVar11 + 0x20) = local_2c;
      FUN_415d1940(param_1,iVar11 + 0x18);
      uVar12 = 5;
LAB_415d63c6:
      FUN_415d7ade(&local_34,param_1,uVar12);
      *(QStringRef **)(iVar11 + 0x24) = local_34;
      *(int *)(iVar11 + 0x28) = local_30;
      *(int *)(iVar11 + 0x2c) = local_2c;
      *(undefined1 *)(iVar11 + 0x3d) = 1;
      break;
    case 0x5d:
      iVar11 = *(int *)(param_1 + 0xe0) + *(int *)(param_1 + 0xe4) * 0x40;
      FUN_415d7ade(&local_34,param_1,3);
      *(QStringRef **)(iVar11 + 0xc) = local_34;
      *(int *)(iVar11 + 0x10) = local_30;
      *(int *)(iVar11 + 0x14) = local_2c;
      if (*(char *)(iVar11 + 0x3c) != '\0') {
        FUN_415d7994(&local_34,"NDATA in parameter entity declaration.",0,0xffffffff);
        FUN_415d16b0(param_1,&local_34);
        FUN_414d7bdc(&local_34);
      }
    case 0x5e:
    case 0x5f:
      if ((*(ushort *)(param_1 + 0x180) & 0x108) == 0x100) {
        *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + -1;
        break;
      }
      iVar11 = *(int *)(param_1 + 0xe0) + *(int *)(param_1 + 0xe4) * 0x40;
      if (*(char *)(iVar11 + 0x3d) == '\0') {
        FUN_415d7ade(&local_34,param_1,2);
        *(QStringRef **)(iVar11 + 0x30) = local_34;
        *(int *)(iVar11 + 0x34) = local_30;
        *(int *)(iVar11 + 0x38) = local_2c;
      }
      pQVar16 = (QStringRef *)&local_4c;
      QStringRef::toString();
      if (*(char *)(iVar11 + 0x3c) == '\0') {
        iVar17 = param_1 + 0x54;
      }
      else {
        iVar17 = param_1 + 0x58;
      }
      iVar20 = FUN_415d82d6(iVar17,pQVar16);
      if (iVar20 == 0) {
        QStringRef::toString();
        pQVar26 = (QStringRef *)&local_34;
        FUN_415d7a66(pQVar26,&local_40);
        FUN_414d7bdc(&local_40);
        bVar1 = FUN_415d137a(*(undefined4 *)(iVar11 + 0xc));
        local_30 = CONCAT31(local_30._1_3_,
                            (*(byte *)(iVar11 + 0x3d) | (bVar1 ^ 1) << 1) & 3 |
                            (byte)local_30 & 0xfc);
        FUN_415d833c(iVar17,pQVar16,pQVar26);
LAB_415d65ca:
        pQVar16 = (QStringRef *)&local_4c;
        FUN_414d7bdc(pQVar26);
      }
      goto LAB_415d622a;
    case 0x60:
      pQVar26 = (QStringRef *)&local_34;
      if (*(int *)(param_1 + 0x7c) != 1) {
        *(undefined4 *)(param_1 + 0x7c) = 10;
      }
      piVar5 = (int *)FUN_415d7aa6(param_1,4);
      iVar17 = *piVar5;
      iVar20 = piVar5[1];
      FUN_415d7ade(pQVar26,param_1,3);
      *(QStringRef **)(param_1 + 300) = local_34;
      *(int *)(param_1 + 0x130) = local_30;
      *(int *)(param_1 + 0x134) = local_2c;
      iVar11 = FUN_415d3570(param_1,"?>",0xffffffff);
      if (iVar11 == 0) {
        if (*(int *)(param_1 + 0x7c) != 1) {
          uVar12 = 0x60;
          goto LAB_415d5e80;
        }
        break;
      }
      iVar11 = *(int *)(*(int *)(param_1 + 0x198) + 4);
      *(int *)(param_1 + 0x138) = param_1 + 0x198;
      *(int *)(param_1 + 0x13c) = iVar17 + iVar20;
      pQVar16 = (QStringRef *)&local_4c;
      *(int *)(param_1 + 0x140) = (iVar11 - (iVar17 + iVar20)) + -2;
      QStringRef::toString();
      FUN_414dabe4(pQVar26,"xml");
      iVar11 = QString::compare(pQVar16,local_34,local_30,0);
      if (iVar11 == 0) {
        FUN_415d7994(pQVar26,"XML declaration not at start of document.",0,0xffffffff);
        FUN_415d16b0(param_1,pQVar26);
      }
      else {
        local_30 = 0;
        local_2c = *(int *)(local_4c + 4);
        local_34 = pQVar16;
        iVar11 = QXmlUtils::isNCName(pQVar26);
        if (iVar11 != 0) goto LAB_415d622a;
        FUN_415d7994((QStringRef *)&local_40,"%1 is an invalid processing instruction name.",0,
                     0xffffffff);
        QString::arg(pQVar26,(QStringRef *)&local_40,pQVar16,0,0x20);
        FUN_415d16b0(param_1,pQVar26);
        FUN_414d7bdc(pQVar26);
        pQVar26 = (QStringRef *)&local_40;
      }
      goto LAB_415d65ca;
    case 0x61:
      pQVar16 = (QStringRef *)&local_34;
      if (*(int *)(param_1 + 0x7c) != 1) {
        *(undefined4 *)(param_1 + 0x7c) = 10;
      }
      FUN_415d7ade(pQVar16,param_1,3);
      *(QStringRef **)(param_1 + 300) = local_34;
      *(int *)(param_1 + 0x130) = local_30;
      *(int *)(param_1 + 0x134) = local_2c;
      QStringRef::toString();
      FUN_414dabe4(pQVar16,"xml");
      iVar11 = QString::compare(&local_40,local_34,local_30,0);
      FUN_414d7bdc(&local_40);
      if (iVar11 == 0) {
        FUN_415d7994(pQVar16,"Invalid processing instruction name.",0,0xffffffff);
        FUN_415d16b0(param_1,pQVar16);
        goto LAB_415d622a;
      }
      break;
    case 0x62:
      iVar11 = FUN_415d332c(param_1);
      if ((iVar11 == 0) && (*(char *)(param_1 + 0x78) != '\0')) {
        uVar12 = 0x62;
        goto LAB_415d5e80;
      }
      break;
    case 99:
      iVar11 = FUN_415d3570(param_1,&DAT_416f9aa8,0xffffffff);
      if (iVar11 == 0) {
        uVar12 = 99;
        goto LAB_415d5e80;
      }
      break;
    case 100:
      if (*(int *)(param_1 + 0x7c) != 1) {
        *(undefined4 *)(param_1 + 0x7c) = 7;
      }
      piVar5 = (int *)FUN_415d7aa6(param_1,1);
      iVar11 = *(int *)(*(int *)(param_1 + 0x198) + 4);
      iVar17 = *piVar5;
      *(int *)(param_1 + 0xf0) = param_1 + 0x198;
      iVar17 = iVar17 + 4;
      iVar11 = (iVar11 - iVar17) + -3;
LAB_415d6708:
      *(int *)(param_1 + 0xf4) = iVar17;
      goto LAB_415d5fae;
    case 0x65:
      if (*(int *)(param_1 + 0x7c) != 1) {
        *(undefined4 *)(param_1 + 0x7c) = 6;
      }
      *(byte *)(param_1 + 0x180) = *(byte *)(param_1 + 0x180) & 0xf9 | 4;
      piVar5 = (int *)FUN_415d7aa6(param_1,2);
      iVar17 = *piVar5;
      iVar11 = FUN_415d3570(param_1,&DAT_416f9a88,0xffffffff);
      if (iVar11 == 0) {
        uVar12 = 0x65;
        goto LAB_415d5e80;
      }
      iVar11 = *(int *)(*(int *)(param_1 + 0x198) + 4);
      *(int *)(param_1 + 0xf0) = param_1 + 0x198;
      *(int *)(param_1 + 0xf4) = iVar17;
      iVar11 = (iVar11 - iVar17) + -3;
LAB_415d5fae:
      *(int *)(param_1 + 0xf8) = iVar11;
      break;
    case 0x66:
      iVar11 = FUN_415d33b0(param_1);
      if ((iVar11 == 0) && (*(char *)(param_1 + 0x78) != '\0')) {
        uVar12 = 0x66;
        goto LAB_415d5e80;
      }
      if (*(int *)(param_1 + 0xd4) <= *(int *)(param_1 + 0xd0) + 1) {
        iVar11 = *(int *)(param_1 + 0xd0) + 2;
        iVar17 = *(int *)(param_1 + 0xd4) * 2;
        if (iVar11 < iVar17) {
          iVar11 = iVar17;
        }
        *(int *)(param_1 + 0xd4) = iVar11;
        pvVar6 = realloc(*(void **)(param_1 + 0xcc),iVar11 * 0x24);
        *(void **)(param_1 + 0xcc) = pvVar6;
        if (pvVar6 == (void *)0x0) {
          qBadAlloc();
        }
      }
      iVar17 = *(int *)(param_1 + 0xcc);
      iVar11 = *(int *)(param_1 + 0xd0) + 1;
      *(int *)(param_1 + 0xd0) = iVar11;
      iVar11 = iVar11 * 0x24;
      FUN_415d7ade(&local_34,param_1,3);
      iVar20 = iVar17 + iVar11;
      *(QStringRef **)(iVar17 + iVar11) = local_34;
      *(int *)(iVar20 + 4) = local_30;
      *(int *)(iVar20 + 8) = local_2c;
      break;
    case 0x67:
      iVar11 = *(int *)(param_1 + 0xd0) * 0x24 + *(int *)(param_1 + 0xcc);
      FUN_415d7ade(&local_34,param_1,3);
      *(QStringRef **)(iVar11 + 0x18) = local_34;
      *(int *)(iVar11 + 0x1c) = local_30;
      *(int *)(iVar11 + 0x20) = local_2c;
      *(undefined4 *)(iVar11 + 0xc) = 0;
      *(undefined4 *)(iVar11 + 0x10) = 0;
      *(undefined4 *)(iVar11 + 0x14) = 0;
      break;
    case 0x68:
      iVar11 = *(int *)(param_1 + 0xd0) * 0x24 + *(int *)(param_1 + 0xcc);
      *(undefined4 *)(iVar11 + 0x18) = 0;
      *(undefined4 *)(iVar11 + 0x1c) = 0;
      *(undefined4 *)(iVar11 + 0x20) = 0;
      FUN_415d7ade(&local_34,param_1,3);
      *(QStringRef **)(iVar11 + 0xc) = local_34;
      *(int *)(iVar11 + 0x10) = local_30;
      *(int *)(iVar11 + 0x14) = local_2c;
      FUN_415d1940(param_1,iVar11 + 0xc);
      break;
    case 0x69:
      iVar11 = *(int *)(param_1 + 0xd0) * 0x24 + *(int *)(param_1 + 0xcc);
      FUN_415d7ade(&local_34,param_1,3);
      *(QStringRef **)(iVar11 + 0xc) = local_34;
      *(int *)(iVar11 + 0x10) = local_30;
      *(int *)(iVar11 + 0x14) = local_2c;
      FUN_415d1940(param_1,iVar11 + 0xc);
      FUN_415d7ade(&local_34,param_1,5);
      *(QStringRef **)(iVar11 + 0x18) = local_34;
      *(int *)(iVar11 + 0x1c) = local_30;
      *(int *)(iVar11 + 0x20) = local_2c;
      break;
    case 0x81:
      *(byte *)(param_1 + 0x180) = *(byte *)(param_1 + 0x180) & 0xfd;
    case 0x82:
      iVar11 = FUN_415d8120(param_1);
      iVar17 = FUN_415d7aa6(param_1,1);
      *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + iVar11;
      if ((*(char *)(param_1 + 0x78) != '\0') && (-1 < *(char *)(param_1 + 0x180))) {
        uVar12 = 0x82;
LAB_415d68ae:
        FUN_415d1fc0(param_1,uVar12);
        return 0;
      }
      break;
    case 0x8b:
      iVar11 = *(int *)(*(int *)(param_1 + 0x198) + 4);
      if (iVar11 != 0) {
        if (*(int *)(param_1 + 0x7c) != 1) {
          *(undefined4 *)(param_1 + 0x7c) = 6;
        }
        *(int *)(param_1 + 0xf0) = param_1 + 0x198;
        iVar17 = 0;
        goto LAB_415d6708;
      }
      break;
    case 0x8c:
    case 0x8d:
      goto switchD_415d5a44_caseD_8c;
    case 0x8e:
    case 0x8f:
      goto switchD_415d5a44_caseD_8e;
    case 0x90:
    case 0x91:
    case 0x92:
    case 0x93:
      goto switchD_415d5a44_caseD_90;
    }
    goto switchD_415d5b98_caseD_2;
  }
  switch(local_9c) {
  case 0xad:
    if ((int)((uint)*(byte *)(param_1 + 0x180) << 0x1a) < 0) {
      puVar21 = *(uint **)(param_1 + 0x198);
      if ((1 < *puVar21) || (puVar21[3] != 0x10)) {
        QString::reallocData((QString *)(param_1 + 0x198),puVar21[1] + 1,false);
      }
      iVar11 = *(int *)(param_1 + 0x198);
      *(undefined2 *)(iVar11 + (*(int *)(iVar11 + 4) + 0x7fffffff) * 2 + *(int *)(iVar11 + 0xc)) =
           0x20;
    }
    break;
  case 0xae:
    iVar11 = FUN_415d7df4(param_1);
    iVar17 = FUN_415d7aa6(param_1,1);
    *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + iVar11;
    if (*(char *)(param_1 + 0x78) != '\0') {
      uVar12 = 0xae;
      goto LAB_415d68ae;
    }
    break;
  case 0xaf:
    FUN_415d7ade(&local_34,param_1,1);
    QStringRef::toString();
    iVar11 = QXmlUtils::isPublicID((QString *)&local_40);
    FUN_414d7bdc((QString *)&local_40);
    if (iVar11 == 0) {
      FUN_415d7994(&local_58,"%1 is an invalid PUBLIC identifier.",0,0xffffffff);
      FUN_415d7ade(&local_34,param_1,1);
      QStringRef::toString();
      QString::arg((QString *)&local_40,&local_58,&local_4c,0,0x20);
      FUN_415d16b0(param_1,(QString *)&local_40);
      FUN_414d7bdc((QString *)&local_40);
      FUN_414d7bdc(&local_4c);
      FUN_414d7bdc(&local_58);
      uVar12 = 0xaf;
      goto LAB_415d5e80;
    }
    break;
  case 0xb2:
  case 0xb3:
switchD_415d5a44_caseD_8e:
    puVar19 = (undefined4 *)FUN_415d7aa6(param_1,2);
    puVar7 = (undefined4 *)FUN_415d7aa6(param_1,1);
    uVar12 = puVar19[1];
    uVar13 = puVar19[2];
    uVar22 = puVar19[3];
    *puVar7 = *puVar19;
    puVar7[1] = uVar12;
    puVar7[2] = uVar13;
    puVar7[3] = uVar22;
    break;
  case 0xb4:
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xd9:
  case 0xda:
  case 0xdb:
  case 0xdc:
  case 0xf7:
  case 0xf8:
switchD_415d5a44_caseD_90:
    iVar11 = FUN_415d7aa6(param_1,2);
    iVar17 = FUN_415d7aa6(param_1,1);
    iVar11 = *(int *)(iVar11 + 4);
    iVar20 = *(int *)(iVar17 + 4);
    goto LAB_415d7246;
  case 0xd7:
  case 0xd8:
    puVar19 = (undefined4 *)FUN_415d7aa6(param_1,2);
    puVar7 = (undefined4 *)FUN_415d7aa6(param_1,1);
    uVar12 = puVar19[1];
    uVar13 = puVar19[2];
    uVar22 = puVar19[3];
    *puVar7 = *puVar19;
    puVar7[1] = uVar12;
    puVar7[2] = uVar13;
    puVar7[3] = uVar22;
    FUN_415d7ade(&local_34,param_1,1);
    *(QStringRef **)(param_1 + 0xb0) = local_34;
    *(int *)(param_1 + 0xb4) = local_30;
    *(int *)(param_1 + 0xb8) = local_2c;
    break;
  case 0xe5:
    FUN_415d7b04(aQStack_64,param_1,1);
    if (local_5c == 0) {
      pQVar16 = (QStringRef *)&local_34;
      FUN_415d7ade(pQVar16,param_1,1);
      FUN_414dabe4(&local_4c,"xmlns");
      local_40 = local_4c;
      local_3c = iStack_48;
      iVar11 = operator==(local_4c,iStack_48,pQVar16);
      if ((iVar11 != 0) && ((int)((uint)*(byte *)(param_1 + 0x181) << 0x1b) < 0)) {
        puVar19 = (undefined4 *)FUN_415d7c6c(param_1);
        *puVar19 = 0;
        puVar19[1] = 0;
        puVar19[2] = 0;
        FUN_415d7ade(&local_40,param_1,5);
        FUN_414dabe4(&local_58,"http://www.w3.org/2000/xmlns/");
        local_34 = local_58;
        local_30 = iStack_54;
        iVar11 = operator==(local_58,iStack_54,&local_40);
        if (iVar11 == 0) {
          FUN_414dabe4(&local_4c,"http://www.w3.org/XML/1998/namespace");
          local_34 = local_4c;
          local_30 = iStack_48;
          iVar11 = operator==(local_4c,iStack_48,&local_40);
          if (iVar11 == 0) {
            FUN_415d79b0(pQVar16,param_1,&local_40);
            puVar19[3] = local_34;
            puVar19[4] = local_30;
            puVar19[5] = local_2c;
            break;
          }
        }
        FUN_415d7994(pQVar16,"Illegal namespace declaration.",0,0xffffffff);
        FUN_415d16b0(param_1,pQVar16);
        goto LAB_415d622a;
      }
    }
    FUN_415d7f8c(param_1 + 0x19c,1);
    iVar11 = *(int *)(param_1 + 0x19c);
    iVar17 = *(int *)(param_1 + 0x1a0) + 1;
    *(int *)(param_1 + 0x1a0) = iVar17;
    pQVar16 = (QStringRef *)(param_1 + 0x198);
    puVar7 = (undefined4 *)(iVar11 + iVar17 * 0x20);
    puVar19 = (undefined4 *)FUN_415d7aa6(param_1,1);
    uVar12 = puVar19[1];
    uVar13 = puVar19[2];
    uVar22 = puVar19[3];
    *puVar7 = *puVar19;
    puVar7[1] = uVar12;
    puVar7[2] = uVar13;
    puVar7[3] = uVar22;
    puVar19 = (undefined4 *)FUN_415d7aa6(param_1,5);
    uVar12 = puVar19[1];
    uVar13 = puVar19[2];
    uVar22 = puVar19[3];
    puVar7[4] = *puVar19;
    puVar7[5] = uVar12;
    puVar7[6] = uVar13;
    puVar7[7] = uVar22;
    piVar5 = (int *)FUN_415d7aa6(param_1,1);
    iStack_54 = *piVar5;
    local_50 = piVar5[1];
    local_58 = pQVar16;
    for (iVar20 = 0; iVar20 <= *(int *)(param_1 + 0xc4); iVar20 = iVar20 + 1) {
      pQVar26 = (QStringRef *)(*(int *)(param_1 + 0xc0) + iVar20 * 0x40);
      if (((pQVar26[0x3c] == (QStringRef)0x0) &&
          (iVar4 = operator==(pQVar26,(QStringRef *)(param_1 + 0x114)), iVar4 != 0)) &&
         (iVar4 = operator==(pQVar26 + 0xc,(QStringRef *)&local_58), iVar4 != 0)) {
        iVar23 = *(int *)(*(int *)(param_1 + 0x198) + 4);
        iVar20 = 0;
        iVar10 = 0;
        iVar24 = iVar4;
        goto LAB_415d6ba2;
      }
    }
    goto LAB_415d6c0a;
  case 0xeb:
    pQVar16 = (QStringRef *)&local_34;
    *(byte *)(param_1 + 0x180) = *(byte *)(param_1 + 0x180) | 0x20;
    piVar5 = (int *)FUN_415d7cda(param_1);
    FUN_415d7b04(&local_40,param_1,2);
    FUN_415d79b0(pQVar16,param_1,&local_40);
    piVar5[6] = (int)local_34;
    piVar5[7] = local_30;
    piVar5[8] = local_2c;
    *(QStringRef **)(param_1 + 0xfc) = local_34;
    *(int *)(param_1 + 0x100) = local_30;
    *(int *)(param_1 + 0x104) = local_2c;
    FUN_415d7ade(&local_40,param_1,2);
    FUN_415d79b0(pQVar16,param_1,&local_40);
    *piVar5 = (int)local_34;
    piVar5[1] = local_30;
    piVar5[2] = local_2c;
    *(QStringRef **)(param_1 + 0x120) = local_34;
    *(int *)(param_1 + 0x124) = local_30;
    *(int *)(param_1 + 0x128) = local_2c;
    piVar8 = (int *)FUN_415d7aa6(param_1,2);
    local_40 = (QStringRef *)(param_1 + 0x198);
    local_3c = *piVar8;
    local_38 = piVar8[1];
    FUN_415d79b0(pQVar16,param_1,&local_40);
    piVar5[3] = (int)local_34;
    piVar5[4] = local_30;
    piVar5[5] = local_2c;
    *(int *)(param_1 + 0x11c) = local_2c;
    *(QStringRef **)(param_1 + 0x114) = local_34;
    *(int *)(param_1 + 0x118) = local_30;
    if (((*(int *)(param_1 + 0x104) != 0) &&
        (iVar11 = QXmlUtils::isNCName((QStringRef *)(param_1 + 0xfc)), iVar11 == 0)) ||
       (iVar11 = QXmlUtils::isNCName((QStringRef *)(param_1 + 0x120)), iVar11 == 0)) {
      FUN_415d7994(pQVar16,"Invalid XML name.",0,0xffffffff);
      FUN_415d16b0(param_1,pQVar16);
      goto LAB_415d622a;
    }
    break;
  case 0xec:
    *(byte *)(param_1 + 0x180) = *(byte *)(param_1 + 0x180) | 1;
  case 0xed:
    if (*(int *)(param_1 + 0x7c) != 1) {
      *(undefined4 *)(param_1 + 0x7c) = 4;
    }
    FUN_415d4f3a(param_1);
    if ((*(int *)(param_1 + 0x20) == 0) && ((*(byte *)(param_1 + 0x180) & 0xc0) == 0x40)) {
      FUN_415d7994(&local_34,"Extra content at end of document.",0,0xffffffff);
      FUN_415d16b0(param_1,&local_34);
      FUN_414d7bdc(&local_34);
    }
    *(byte *)(param_1 + 0x180) = *(byte *)(param_1 + 0x180) | 0x40;
    break;
  case 0xee:
    pQVar16 = (QStringRef *)&local_34;
    if (*(int *)(param_1 + 0x7c) != 1) {
      *(undefined4 *)(param_1 + 0x7c) = 5;
    }
    puVar19 = (undefined4 *)FUN_415d7a44(param_1);
    *(undefined4 *)(param_1 + 0x108) = puVar19[9];
    *(undefined4 *)(param_1 + 0x10c) = puVar19[10];
    *(undefined4 *)(param_1 + 0x110) = puVar19[0xb];
    *(undefined4 *)(param_1 + 0x120) = *puVar19;
    *(undefined4 *)(param_1 + 0x124) = puVar19[1];
    *(undefined4 *)(param_1 + 0x128) = puVar19[2];
    *(undefined4 *)(param_1 + 0x114) = puVar19[3];
    *(undefined4 *)(param_1 + 0x118) = puVar19[4];
    *(undefined4 *)(param_1 + 0x11c) = puVar19[5];
    piVar5 = (int *)FUN_415d7aa6(param_1,3);
    local_34 = (QStringRef *)(param_1 + 0x198);
    local_30 = *piVar5;
    local_2c = piVar5[1];
    iVar11 = operator==((QStringRef *)(param_1 + 0x114),pQVar16);
    if (iVar11 == 0) {
      FUN_415d7994(pQVar16,"Opening and ending tag mismatch.",0,0xffffffff);
      FUN_415d16b0(param_1,pQVar16);
      goto LAB_415d622a;
    }
    break;
  case 0xef:
    iVar11 = FUN_415d7a7e(param_1);
    if (iVar11 != 0) {
      pQVar16 = (QStringRef *)&local_40;
      ppQVar9 = &local_34;
      FUN_415d7994(pQVar16,"Entity \'%1\' not declared.",0,0xffffffff);
      QString::arg(ppQVar9,pQVar16,param_1 + 0x88,0,0x20);
      FUN_415d16b0(param_1,ppQVar9);
LAB_415d7226:
      FUN_414d7bdc(ppQVar9);
      goto LAB_415d622a;
    }
    *(int *)(param_1 + 0x120) = param_1 + 0x88;
    if (*(int *)(param_1 + 0x7c) != 1) {
      *(undefined4 *)(param_1 + 0x7c) = 9;
    }
    *(undefined4 *)(param_1 + 0x124) = 0;
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(*(int *)(param_1 + 0x88) + 4);
    break;
  case 0xf0:
    iVar11 = FUN_415d7aa6(param_1,2);
    iVar17 = FUN_415d7aa6(param_1,1);
    *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + *(int *)(iVar11 + 4) + 1;
    FUN_415d7ade(&local_34,param_1,2);
    QStringRef::toString();
    iVar11 = FUN_415d82d6(param_1 + 0x54,&local_4c);
    if (iVar11 == 0) {
      if (*(int *)(param_1 + 0x1b0) != 0) {
        FUN_415d13f6(&local_34,param_1,&local_4c);
        if (local_34 != (QStringRef *)ppuVar25[0xb0b]) {
          FUN_415d36b6(param_1,&local_34);
          iVar11 = FUN_415d7aa6(param_1,2);
          QString::chop((QString *)(param_1 + 0x198),*(int *)(iVar11 + 4) + 2);
LAB_415d7062:
          ppQVar9 = &local_34;
          FUN_415d7b2e(param_1);
          goto LAB_415d706a;
        }
        FUN_414d7bdc(&local_34);
      }
      FUN_415d7da2(param_1,0x2e0000);
      FUN_415d7ade(&local_34,param_1,2);
      QStringRef::toString();
      pQVar16 = *(QStringRef **)(param_1 + 0x88);
      *(QStringRef **)(param_1 + 0x88) = local_40;
      local_40 = pQVar16;
      FUN_414d7bdc(&local_40);
      iVar11 = FUN_415d7aa6(param_1,2);
      iVar11 = *(int *)(iVar11 + 4);
    }
    else {
      iVar11 = FUN_415d83e8(param_1 + 0x54,&local_4c);
      if ((int)((uint)*(byte *)(iVar11 + 4) << 0x1e) < 0) {
        FUN_415d7994(&local_40,"Reference to unparsed entity \'%1\'.",0,0xffffffff);
        QString::arg(&local_34,&local_40,&local_4c,0,0x20);
        FUN_415d16b0(param_1,&local_34);
        goto LAB_415d739c;
      }
      if (-1 < (int)((uint)*(byte *)(iVar11 + 4) << 0x1c)) {
        FUN_415d77b8(param_1,iVar11);
        *(byte *)(iVar11 + 4) = *(byte *)(iVar11 + 4) | 8;
      }
      if ((int)((uint)*(byte *)(iVar11 + 4) << 0x1d) < 0) {
        FUN_415d3680();
      }
      else {
        iVar17 = FUN_415d7f04(param_1,iVar11);
        if (iVar17 != 0) {
          FUN_415d36b6(param_1,iVar11);
        }
      }
      iVar11 = FUN_415d7aa6(param_1,2);
      iVar11 = *(int *)(iVar11 + 4);
    }
    QString::chop((QString *)(param_1 + 0x198),iVar11 + 2);
LAB_415d70b8:
    FUN_415d7b2e(param_1);
    goto LAB_415d70be;
  case 0xf1:
    iVar11 = FUN_415d7aa6(param_1,2);
    iVar17 = FUN_415d7aa6(param_1,1);
    pQVar16 = aQStack_64;
    *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + *(int *)(iVar11 + 4) + 1;
    FUN_415d7ade(&local_34,param_1,2);
    QStringRef::toString();
    iVar11 = FUN_415d82d6(param_1 + 0x58,pQVar16);
    if (iVar11 == 0) {
      iVar11 = FUN_415d7a7e(param_1);
      if (iVar11 != 0) {
        ppQVar9 = &local_58;
        FUN_415d7994(ppQVar9,"Entity \'%1\' not declared.",0,0xffffffff);
        FUN_415d7ade(&local_34,param_1,2);
        QStringRef::toString();
        QString::arg(&local_40,ppQVar9,&local_4c,0,0x20);
        FUN_415d16b0(param_1,&local_40);
        FUN_414d7bdc(&local_40);
        FUN_414d7bdc(&local_4c);
        goto LAB_415d7226;
      }
    }
    else {
      *(byte *)(param_1 + 0x181) = *(byte *)(param_1 + 0x181) | 2;
      iVar11 = FUN_415d83e8(param_1 + 0x58,pQVar16);
      if ((*(byte *)(iVar11 + 4) & 3) == 0) {
        iVar17 = FUN_415d7f04(param_1,iVar11);
        if (iVar17 != 0) {
          FUN_415d3216(param_1,iVar11,0);
        }
        iVar11 = FUN_415d7aa6(param_1,2);
        QString::chop((QString *)(param_1 + 0x198),*(int *)(iVar11 + 4) + 2);
        FUN_415d7b2e(param_1);
      }
      else {
        *(byte *)(param_1 + 0x181) = *(byte *)(param_1 + 0x181) | 1;
      }
    }
    goto LAB_415d622a;
  case 0xf2:
    iVar11 = FUN_415d7aa6(param_1,2);
    iVar17 = FUN_415d7aa6(param_1,1);
    iVar11 = *(int *)(iVar11 + 4) + 1;
    iVar20 = *(int *)(iVar17 + 4);
LAB_415d7246:
    *(int *)(iVar17 + 4) = iVar20 + iVar11;
    break;
  case 0xf3:
    iVar11 = FUN_415d7aa6(param_1,2);
    iVar17 = FUN_415d7aa6(param_1,1);
    *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + *(int *)(iVar11 + 4) + 1;
    FUN_415d7ade(&local_34,param_1,2);
    QStringRef::toString();
    iVar11 = FUN_415d82d6(param_1 + 0x54,&local_4c);
    if (iVar11 == 0) {
      if (*(int *)(param_1 + 0x1b0) != 0) {
        FUN_415d13f6(&local_34,param_1,&local_4c);
        if (local_34 != (QStringRef *)ppuVar25[0xb0b]) {
          FUN_415d36b6(param_1,&local_34);
          iVar11 = FUN_415d7aa6(param_1,2);
          QString::chop((QString *)(param_1 + 0x198),*(int *)(iVar11 + 4) + 2);
          goto LAB_415d7062;
        }
        FUN_414d7bdc(&local_34);
      }
      iVar11 = FUN_415d7a7e(param_1);
      if (iVar11 != 0) {
        FUN_415d7994(&local_40,"Entity \'%1\' not declared.",0,0xffffffff);
        QString::arg(&local_34,&local_40,&local_4c,0,0x20);
        FUN_415d16b0(param_1,&local_34);
        goto LAB_415d739c;
      }
    }
    else {
      piVar5 = (int *)FUN_415d83e8(param_1 + 0x54,&local_4c);
      if ((-1 < (int)((uint)*(byte *)(piVar5 + 1) << 0x1e)) &&
         ((undefined *)*piVar5 != ppuVar25[0xb0b])) {
        if (-1 < (int)((uint)*(byte *)(piVar5 + 1) << 0x1c)) {
          FUN_415d77b8(param_1,piVar5);
          *(byte *)(piVar5 + 1) = *(byte *)(piVar5 + 1) | 8;
        }
        if ((int)((uint)*(byte *)(piVar5 + 1) << 0x1d) < 0) {
          FUN_415d3680();
        }
        else {
          iVar11 = FUN_415d7f04(param_1,piVar5);
          if (iVar11 != 0) {
            FUN_415d36fa(param_1,piVar5);
          }
        }
        iVar11 = FUN_415d7aa6(param_1,2);
        QString::chop((QString *)(param_1 + 0x198),*(int *)(iVar11 + 4) + 2);
        goto LAB_415d70b8;
      }
      FUN_415d7994(&local_40,"Reference to external entity \'%1\' in attribute value.",0,0xffffffff)
      ;
      QString::arg(&local_34,&local_40,&local_4c,0,0x20);
      FUN_415d16b0(param_1,&local_34);
LAB_415d739c:
      ppQVar9 = &local_40;
      FUN_414d7bdc(&local_34);
LAB_415d706a:
      FUN_414d7bdc(ppQVar9);
    }
LAB_415d70be:
    pQVar16 = (QStringRef *)&local_4c;
LAB_415d622a:
    FUN_414d7bdc(pQVar16);
    break;
  case 0xf4:
    local_40 = (QStringRef *)FUN_415d157c(param_1,3);
    if (local_40 == (QStringRef *)0x0) {
      pQVar16 = (QStringRef *)&local_34;
      FUN_415d7994(pQVar16,"Invalid character reference.",0,0xffffffff);
      FUN_415d16b0(param_1,pQVar16);
      goto LAB_415d622a;
    }
    if (local_40 < (QStringRef *)0xffff) {
      FUN_415d7da2(param_1,(uint)local_40 | 0x1a0000);
    }
    else {
      QString::fromUcs4((QString *)&local_34,(uint *)&local_40,1);
      FUN_415d3680(param_1,(QString *)&local_34);
      FUN_414d7bdc((QString *)&local_34);
    }
    iVar11 = FUN_415d7aa6(param_1,3);
    QString::chop((QString *)(param_1 + 0x198),*(int *)(iVar11 + 4) + 3);
  case 0xb0:
  case 0xb1:
  case 0xd5:
  case 0xd6:
switchD_415d5a44_caseD_8c:
    FUN_415d7b2e(param_1);
    break;
  case 0x103:
    iVar11 = FUN_415d7e98(param_1);
    iVar17 = FUN_415d7aa6(param_1,1);
    *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + iVar11;
    if (*(char *)(param_1 + 0x78) != '\0') {
      uVar12 = 0x103;
      goto LAB_415d68ae;
    }
    break;
  case 0x106:
    iVar11 = FUN_415d7aa6(param_1,1);
    iVar11 = FUN_415d7fcc(param_1,iVar11 + 8);
    iVar17 = FUN_415d7aa6(param_1,1);
    *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + iVar11;
    if (*(char *)(param_1 + 0x78) != '\0') {
      uVar12 = 0x106;
      goto LAB_415d68ae;
    }
    break;
  case 0x107:
    iVar11 = FUN_415d7fcc(param_1,0);
    iVar17 = FUN_415d7aa6(param_1,1);
    *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + iVar11;
    if (*(char *)(param_1 + 0x78) != '\0') {
      uVar12 = 0x107;
      goto LAB_415d68ae;
    }
    break;
  case 0x108:
  case 0x109:
  case 0x10a:
  case 0x10b:
  case 0x10c:
    iVar11 = FUN_415d80a0(param_1);
    iVar17 = FUN_415d7aa6(param_1,1);
    *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + iVar11;
    if (*(char *)(param_1 + 0x78) != '\0') {
      uVar12 = 0x10c;
      goto LAB_415d68ae;
    }
  }
  goto switchD_415d5b98_caseD_2;
LAB_415d6ba2:
  if ((int)puVar7[5] <= iVar20) goto LAB_415d6be4;
  sVar2 = FUN_415d139c(*(undefined4 *)(param_1 + 0x198),puVar7[4] + iVar20);
  if (sVar2 == 0x20) {
    if (iVar24 == 0) {
      iVar24 = iVar4;
      goto LAB_415d6bc8;
    }
  }
  else {
    iVar24 = 0;
LAB_415d6bc8:
    iVar10 = iVar10 + 1;
    uVar12 = FUN_415d139c(*(undefined4 *)(param_1 + 0x198),puVar7[4] + iVar20);
    FUN_414e76c0(pQVar16,uVar12);
  }
  iVar20 = iVar20 + 1;
  goto LAB_415d6ba2;
LAB_415d6be4:
  if (iVar24 != 0) {
    iVar20 = iVar23 + -1;
    while ((iVar10 != 0 &&
           (sVar2 = FUN_415d139c(*(undefined4 *)(param_1 + 0x198),iVar20 + iVar10), sVar2 == 0x20)))
    {
      iVar10 = iVar10 + -1;
      iVar20 = extraout_r2;
    }
  }
  puVar7[4] = iVar23;
  puVar7[5] = iVar10;
LAB_415d6c0a:
  FUN_414dabe4(&local_40,"xmlns");
  local_34 = local_40;
  local_30 = local_3c;
  iVar20 = operator==(local_40,local_3c,aQStack_64);
  if ((iVar20 != 0) && ((int)((uint)*(byte *)(param_1 + 0x181) << 0x1b) < 0)) {
    piVar5 = (int *)FUN_415d7c6c(param_1);
    iStack_48 = *(int *)(iVar11 + iVar17 * 0x20) + puVar7[2];
    local_44 = puVar7[1] - puVar7[2];
    local_3c = puVar7[4] + puVar7[6];
    local_38 = puVar7[5] - puVar7[6];
    *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x1a0) + -1;
    local_4c = pQVar16;
    local_40 = pQVar16;
    FUN_414dabe4(&local_84,"xml");
    local_34 = local_84;
    local_30 = uStack_80;
    iVar11 = operator==(local_84,uStack_80,&local_4c);
    FUN_414dabe4(&local_7c,"http://www.w3.org/XML/1998/namespace");
    local_34 = local_7c;
    local_30 = iStack_78;
    iVar17 = operator==(local_7c,iStack_78,&local_40);
    if (iVar11 == iVar17) {
      FUN_414dabe4(&local_74,"http://www.w3.org/2000/xmlns/");
      local_34 = local_74;
      local_30 = iStack_70;
      iVar11 = operator==(local_74,iStack_70,&local_40);
      if ((iVar11 != 0) || (local_38 == 0)) goto LAB_415d6cf6;
      FUN_414dabe4(&local_6c,"xmlns");
      local_34 = local_6c;
      local_30 = iStack_68;
      iVar11 = operator==(local_6c,iStack_68,&local_4c);
      if (iVar11 != 0) goto LAB_415d6cf6;
    }
    else {
LAB_415d6cf6:
      FUN_415d7994(&local_34,"Illegal namespace declaration.",0,0xffffffff);
      FUN_415d16b0(param_1,&local_34);
      FUN_414d7bdc(&local_34);
    }
    FUN_415d79b0(&local_34,param_1,&local_4c);
    *piVar5 = (int)local_34;
    piVar5[1] = local_30;
    piVar5[2] = local_2c;
    FUN_415d79b0(&local_34,param_1,&local_40);
    piVar5[3] = (int)local_34;
    piVar5[4] = local_30;
    piVar5[5] = local_2c;
  }
switchD_415d5b98_caseD_2:
  iVar11 = *(short *)(&DAT_416fbfec + local_9c * 2) + -0x39;
  if ((*(short *)(&DAT_416f9e3c + (local_98 + 0x1ab) * 2) + iVar11 < 0) ||
     (iVar17 = *(short *)(&DAT_416f9e3c + (local_98 + 0x1ab) * 2) + iVar11 + 0x3f9,
     iVar11 != *(short *)(&DAT_416fa4e8 + iVar17 * 2))) {
    sVar2 = *(short *)(&DAT_416fc208 + iVar11 * 2);
  }
  else {
    sVar2 = *(short *)(&DAT_416fb270 + iVar17 * 2);
  }
  local_9c = (uint)sVar2;
  iVar11 = *(int *)(param_1 + 0x7c);
  *(uint *)(*(int *)(param_1 + 0x194) + *(int *)(param_1 + 0x188) * 4) = local_9c;
  if (iVar11 != 0) {
    return 1;
  }
LAB_415d57c8:
  if ((*(short *)(param_1 + 0x1a8) != -1) || (*(short *)(&DAT_416f9e3c + local_9c * 2) == -0x39))
  goto LAB_415d57f4;
  uVar3 = FUN_415d7bc0(param_1);
  *(undefined2 *)(param_1 + 0x1a8) = 1;
  uVar18 = uVar3 & 0xffff;
  *(short *)(param_1 + 0x1aa) = (short)uVar3;
  if ((uVar3 & 0xff0000) != 0) {
    *(short *)(param_1 + 0x1a8) = (short)(uVar3 >> 0x10);
    goto LAB_415d57f4;
  }
  if (0x3f < uVar18) {
    if (uVar18 == 0x7c) {
      uVar15 = 0xd;
    }
    else if (uVar18 < 0x7d) {
      if (uVar18 == 0x5b) {
        uVar15 = 9;
      }
      else {
        if (uVar18 != 0x5d) goto LAB_415d587c;
        uVar15 = 10;
      }
    }
    else {
      if (1 < (uVar18 + 2 & 0xffff)) {
LAB_415d587c:
        *(undefined2 *)(param_1 + 0x1a8) = 0x1a;
        goto LAB_415d57f4;
      }
      uVar15 = 0x2b;
    }
    goto LAB_415d588c;
  }
  switch(uVar18) {
  case 0:
switchD_415d582a_caseD_0:
    *(undefined2 *)(param_1 + 0x1a8) = 0;
    if (((*(char *)(param_1 + 0x18) == '\0') && (-1 < *(char *)(param_1 + 0x180))) &&
       (iVar11 = FUN_415d7950(local_9c,0), iVar11 < 0)) {
      local_34 = (QStringRef *)ppuVar25[0xb0b];
      FUN_415d163e(param_1,4,&local_34);
      FUN_414d7bdc(&local_34);
      return 0;
    }
    goto LAB_415d57f4;
  default:
    if (0x1f < uVar3) goto LAB_415d587c;
    goto LAB_415d57f4;
  case 9:
  case 0x20:
    goto switchD_415d582a_caseD_9;
  case 10:
    uVar18 = *(uint *)(param_1 + 0x90);
    uVar3 = *(uint *)(param_1 + 0x44);
    *(uint *)(param_1 + 0x90) = uVar18 + 1;
    *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + (uint)(0xfffffffe < uVar18);
    *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0xa0) + uVar3;
    *(uint *)(param_1 + 0x9c) =
         *(int *)(param_1 + 0xa4) +
         ((int)uVar3 >> 0x1f) + (uint)CARRY4(*(uint *)(param_1 + 0xa0),uVar3);
    goto switchD_415d582a_caseD_9;
  case 0xd:
    *(undefined2 *)(param_1 + 0x1a8) = 2;
    if (uVar3 == 0xd) {
      sVar2 = FUN_415d7dbe(param_1);
      *(short *)(param_1 + 0x1aa) = sVar2;
      if (sVar2 == 0) goto switchD_415d582a_caseD_0;
      uVar18 = *(uint *)(param_1 + 0x90);
      uVar3 = *(uint *)(param_1 + 0x44);
      *(uint *)(param_1 + 0x90) = uVar18 + 1;
      *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + (uint)(0xfffffffe < uVar18);
      *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0xa0) + uVar3;
      *(uint *)(param_1 + 0x9c) =
           *(int *)(param_1 + 0xa4) +
           ((int)uVar3 >> 0x1f) + (uint)CARRY4(*(uint *)(param_1 + 0xa0),uVar3);
    }
    goto LAB_415d57f4;
  case 0x21:
    uVar15 = 0x19;
    break;
  case 0x22:
    uVar15 = 8;
    break;
  case 0x23:
    uVar15 = 6;
    break;
  case 0x25:
    uVar15 = 0xf;
    break;
  case 0x26:
    uVar15 = 5;
    break;
  case 0x27:
    uVar15 = 7;
    break;
  case 0x28:
    uVar15 = 0xb;
    break;
  case 0x29:
    uVar15 = 0xc;
    break;
  case 0x2a:
    uVar15 = 0x16;
    break;
  case 0x2b:
    uVar15 = 0x15;
    break;
  case 0x2c:
    uVar15 = 0x13;
    break;
  case 0x2d:
    uVar15 = 0x14;
    break;
  case 0x2e:
    uVar15 = 0x17;
    break;
  case 0x2f:
    uVar15 = 0x10;
    break;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    uVar15 = 0x1b;
    break;
  case 0x3a:
    uVar15 = 0x11;
    break;
  case 0x3b:
    uVar15 = 0x12;
    break;
  case 0x3c:
    uVar15 = 3;
    break;
  case 0x3d:
    uVar15 = 0xe;
    break;
  case 0x3e:
    uVar15 = 4;
    break;
  case 0x3f:
    uVar15 = 0x18;
  }
LAB_415d588c:
  *(undefined2 *)(param_1 + 0x1a8) = uVar15;
LAB_415d57f4:
  local_9c = FUN_415d7950(local_9c,(int)*(short *)(param_1 + 0x1a8));
  if (local_9c == 0x1a0) {
    puVar19 = *(undefined4 **)(param_1 + 0x194);
    *(undefined4 *)(param_1 + 0x188) = 1;
    *puVar19 = 0;
    puVar19[*(int *)(param_1 + 0x188)] = 0;
    return 1;
  }
  if ((int)local_9c < 1) goto LAB_415d5a02;
  iVar11 = *(int *)(param_1 + 0x188) + 1;
  *(int *)(param_1 + 0x188) = iVar11;
  if (iVar11 == *(int *)(param_1 + 0x18c) + -1) {
    FUN_415d7b66(param_1);
  }
  iVar17 = *(int *)(param_1 + 0x188);
  iVar11 = *(int *)(param_1 + 400);
  sVar2 = *(short *)(param_1 + 0x1aa);
  uVar12 = *(undefined4 *)(*(int *)(param_1 + 0x198) + 4);
  iVar20 = iVar11 + iVar17 * 0x10;
  *(short *)(iVar20 + 0xc) = sVar2;
  *(undefined4 *)(iVar11 + iVar17 * 0x10) = uVar12;
  *(undefined4 *)(iVar20 + 4) = 1;
  *(undefined4 *)(iVar20 + 8) = 0;
  if (sVar2 != 0) {
    FUN_414e76c0(param_1 + 0x198);
  }
  *(uint *)(*(int *)(param_1 + 0x194) + *(int *)(param_1 + 0x188) * 4) = local_9c;
  *(undefined2 *)(param_1 + 0x1a8) = 0xffff;
  goto LAB_415d57c8;
switchD_415d582a_caseD_9:
  uVar15 = 2;
  goto LAB_415d588c;
LAB_415d5a02:
  if (local_9c == 0) {
    FUN_415d1d88(param_1);
    return 0;
  }
  local_9c = ~local_9c;
  iVar11 = *(int *)(param_1 + 0x188) - (int)*(short *)(&DAT_416fbdd0 + local_9c * 2);
  *(int *)(param_1 + 0x188) = iVar11 + 1;
  local_98 = *(int *)(*(int *)(param_1 + 0x194) + iVar11 * 4);
  goto LAB_415d5636;
}
