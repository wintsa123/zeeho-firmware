// 功能：实现 vsprintf：处理相关业务逻辑；调用 QString::vsprintf、FUN_414dabfa、FUN_414f54e2、append、FUN_414d7bdc，操作全局量 DAT_4168a095、LAB_41510dd8，按多分支选择处理路径，包含循环遍历。
// 名称：vsprintf
// 地址：0x41510d7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::vsprintf(char const*, std::__va_list) */

QString * __thiscall QString::vsprintf(QString *this,byte *param_1,uint *param_3)

{
  byte bVar1;
  short *psVar2;
  undefined4 uVar3;
  QString *pQVar4;
  short *psVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  uint uVar12;
  short *psVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  undefined8 uVar22;
  uint local_6c;
  undefined1 *local_54;
  undefined1 *local_50;
  undefined1 *puStack_4c;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 *local_38;
  undefined4 uStack_34;

  if ((param_1 == (byte *)0x0) || (*param_1 == 0)) {
    pQVar4 = (QString *)&local_38;
    FUN_414dabfa(pQVar4,&DAT_4168a095,0xffffffff);
    puVar10 = *(undefined1 **)this;
    *(undefined1 **)this = local_38;
    local_38 = puVar10;
  }
  else {
    local_54 = QArrayData::shared_null;
LAB_41510dd8:
    pbVar20 = param_1;
    do {
      pbVar21 = pbVar20;
      if (*pbVar21 == 0) break;
      pbVar20 = pbVar21 + 1;
    } while (*pbVar21 != 0x25);
    FUN_414f54e2((QString *)&local_38,param_1,(int)pbVar21 - (int)param_1);
    pQVar4 = (QString *)&local_54;
    append(pQVar4,(QString *)&local_38);
    FUN_414d7bdc((QString *)&local_38);
    if (*pbVar21 == 0) goto LAB_415112cc;
    if (pbVar21[1] != 0) {
      if (pbVar21[1] != 0x25) {
        uVar17 = 0;
        pbVar20 = pbVar21 + 1;
        do {
          pbVar11 = pbVar20 + 1;
          uVar6 = (uint)*pbVar20;
          switch(*pbVar20) {
          case 0x20:
            uVar17 = uVar17 | 8;
            break;
          default:
            goto switchD_41510e3c_caseD_21;
          case 0x23:
            uVar17 = uVar17 | 1;
            break;
          case 0x27:
            uVar17 = uVar17 | 0x20;
            break;
          case 0x2b:
            uVar17 = uVar17 | 0x10;
            break;
          case 0x2d:
            uVar17 = uVar17 | 4;
            break;
          case 0x30:
            uVar17 = uVar17 | 2;
          }
          pbVar20 = pbVar11;
        } while( true );
      }
      append(pQVar4);
      param_1 = pbVar21 + 2;
      goto LAB_41510dd8;
    }
    append(pQVar4,0x25);
LAB_415112cc:
    operator=(this,pQVar4);
  }
  FUN_414d7bdc(pQVar4);
  return this;
switchD_41510e3c_caseD_21:
  if (uVar6 == 0) goto LAB_41510e60;
  if (uVar6 - 0x30 < 10) {
    local_38 = QArrayData::shared_null;
    for (; *pbVar20 - 0x30 < 10; pbVar20 = pbVar20 + 1) {
      append((QString *)&local_38);
    }
    local_6c = toInt((QString *)&local_38,(bool *)0x0,10);
    FUN_414d7bdc((QString *)&local_38);
    pbVar11 = pbVar20;
  }
  else if (uVar6 == 0x2a) {
    local_6c = *param_3 | (int)*param_3 >> 0x1f;
    param_3 = param_3 + 1;
  }
  else {
    local_6c = 0xffffffff;
    pbVar11 = pbVar20;
  }
  if (*pbVar11 == 0) goto LAB_41510e60;
  param_1 = pbVar11;
  if (*pbVar11 == 0x2e) {
    param_1 = pbVar11 + 1;
    if (pbVar11[1] - 0x30 < 10) {
      local_38 = QArrayData::shared_null;
      for (; *param_1 - 0x30 < 10; param_1 = param_1 + 1) {
        append((QString *)&local_38);
      }
      uVar6 = toInt((QString *)&local_38,(bool *)0x0,10);
      FUN_414d7bdc((QString *)&local_38);
    }
    else {
      if (pbVar11[1] != 0x2a) goto LAB_41510fae;
      param_1 = pbVar11 + 2;
      uVar6 = *param_3 | (int)*param_3 >> 0x1f;
      param_3 = param_3 + 1;
    }
  }
  else {
LAB_41510fae:
    uVar6 = 0xffffffff;
  }
  bVar1 = *param_1;
  if (bVar1 == 0) goto LAB_41510e60;
  if (bVar1 == 0x6a) {
    param_1 = param_1 + 1;
    iVar7 = 6;
  }
  else if (bVar1 < 0x6b) {
    if (bVar1 == 0x5a) {
LAB_41510fec:
      param_1 = param_1 + 1;
      iVar7 = 7;
    }
    else if (bVar1 == 0x68) {
      if (param_1[1] == 0x68) {
        param_1 = param_1 + 2;
        iVar7 = 1;
      }
      else {
        param_1 = param_1 + 1;
        iVar7 = 2;
      }
    }
    else {
      if (bVar1 != 0x4c) goto LAB_41510f44;
      param_1 = param_1 + 1;
      iVar7 = 5;
    }
  }
  else if (bVar1 == 0x74) {
    param_1 = param_1 + 1;
    iVar7 = 8;
  }
  else {
    if (bVar1 == 0x7a) goto LAB_41510fec;
    if (bVar1 == 0x6c) {
      if (param_1[1] == 0x6c) {
        param_1 = param_1 + 2;
        iVar7 = 4;
      }
      else {
        param_1 = param_1 + 1;
        iVar7 = 3;
      }
    }
    else {
LAB_41510f44:
      iVar7 = 0;
    }
  }
  uVar12 = (uint)*param_1;
  if (uVar12 == 0) {
LAB_41510e60:
    FUN_414dabe4((QString *)&local_38,pbVar21);
    append(pQVar4,local_38,uStack_34);
    goto LAB_415112cc;
  }
  local_50 = QArrayData::shared_null;
  if (0x78 < uVar12) {
switchD_4151100a_caseD_59:
    for (; param_1 != pbVar21; pbVar21 = pbVar21 + 1) {
      append(pQVar4,*pbVar21);
    }
    goto LAB_4151129a;
  }
  if (uVar12 < 0x58) {
    if ((uVar12 == 0x41) || (uVar12 - 0x45 < 3)) goto switchD_4151100a_caseD_61;
    goto switchD_4151100a_caseD_59;
  }
  puVar16 = param_3;
  switch(uVar12) {
  case 0x58:
  case 0x6f:
  case 0x75:
  case 0x78:
    switch(iVar7) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 7:
      puVar16 = param_3 + 1;
      uVar8 = *param_3;
      uVar19 = 0;
      break;
    case 4:
      puVar9 = (uint *)((int)param_3 + 7U & 0xfffffff8);
      uVar19 = puVar9[1];
      puVar16 = puVar9 + 2;
      uVar8 = *puVar9;
      break;
    default:
      uVar8 = 0;
      uVar19 = 0;
    }
    if (uVar12 - 0x41 < 0x1a) {
      uVar17 = uVar17 | 0x40;
      uVar12 = uVar12 + 0x20 & 0xff;
LAB_41511152:
      if (uVar12 == 0x78) {
        uVar18 = 0x10;
      }
      else {
        uVar18 = 10;
      }
    }
    else {
      if (uVar12 != 0x6f) goto LAB_41511152;
      uVar18 = 8;
    }
    uVar3 = FUN_414fd518();
    pQVar4 = (QString *)&local_48;
    FUN_414fe930(pQVar4,uVar3,uVar8,uVar19,uVar6,uVar18,local_6c,uVar17);
    puVar10 = local_48;
    local_48 = local_50;
    local_50 = puVar10;
    goto LAB_415110f4;
  default:
    goto switchD_4151100a_caseD_59;
  case 0x61:
  case 0x65:
  case 0x66:
  case 0x67:
switchD_4151100a_caseD_61:
    uVar8 = uVar12 - 0x41;
    puVar15 = (undefined8 *)((int)param_3 + 7U & 0xfffffff8);
    if (uVar8 < 0x1a) {
      uVar12 = uVar12 + 0x20;
      uVar17 = uVar17 | 0x40;
    }
    uVar22 = *puVar15;
    puVar16 = (uint *)(puVar15 + 1);
    if (uVar8 < 0x1a) {
      uVar12 = uVar12 & 0xff;
    }
    if (uVar12 == 0x65) {
      uVar18 = 0;
    }
    else if (uVar12 == 0x67) {
      uVar18 = 2;
    }
    else {
      uVar18 = 1;
    }
    uVar3 = FUN_414fd518();
    FUN_414fe4dc((int)uVar22,(QString *)&local_44,uVar3,uVar6,uVar18,local_6c,uVar17);
    puVar10 = local_44;
    local_44 = local_50;
    local_50 = puVar10;
    pQVar4 = (QString *)&local_44;
    goto LAB_415110f6;
  case 99:
    puVar16 = param_3 + 1;
    uVar6 = *param_3;
    if (iVar7 != 3) {
      uVar6 = uVar6 & 0xff;
    }
    operator=((QString *)&local_50,uVar6);
    break;
  case 100:
  case 0x69:
    switch(iVar7) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 6:
    case 8:
      puVar16 = param_3 + 1;
      uVar12 = *param_3;
      uVar8 = (int)uVar12 >> 0x1f;
      break;
    case 4:
      puVar9 = (uint *)((int)param_3 + 7U & 0xfffffff8);
      puVar16 = puVar9 + 2;
      uVar12 = *puVar9;
      uVar8 = puVar9[1];
      break;
    default:
      uVar12 = 0;
      goto LAB_415110b8;
    case 7:
      puVar16 = param_3 + 1;
      uVar12 = *param_3;
LAB_415110b8:
      uVar8 = 0;
    }
    uVar18 = FUN_414fd518();
    pQVar4 = (QString *)&puStack_4c;
    FUN_414fe754(pQVar4,uVar18,uVar12,uVar8,uVar6,10,local_6c,uVar17);
    puVar10 = local_50;
    local_50 = puStack_4c;
    puStack_4c = puVar10;
LAB_415110f4:
    goto LAB_415110f6;
  case 0x6e:
    puVar16 = param_3 + 1;
    puVar14 = (undefined4 *)*param_3;
    uVar18 = *(undefined4 *)(local_54 + 4);
    switch(iVar7) {
    case 1:
      *(char *)puVar14 = (char)uVar18;
      break;
    case 2:
      *(short *)puVar14 = (short)uVar18;
      break;
    default:
      *puVar14 = uVar18;
      break;
    case 4:
      *puVar14 = uVar18;
      puVar14[1] = 0;
      local_3c = uVar18;
    }
    break;
  case 0x70:
    puVar16 = param_3 + 1;
    uVar12 = *param_3;
    uVar17 = uVar17 | 1;
    uVar18 = FUN_414fd518();
    FUN_414fe930((QString *)&local_38,uVar18,uVar12,0,uVar6,0x10,local_6c,uVar17);
    puVar10 = local_38;
    local_38 = local_50;
    local_50 = puVar10;
    pQVar4 = (QString *)&local_38;
LAB_415110f6:
    FUN_414d7bdc(pQVar4);
    break;
  case 0x73:
    puVar16 = param_3 + 1;
    psVar5 = (short *)*param_3;
    if (iVar7 == 3) {
      psVar2 = psVar5;
      do {
        psVar13 = psVar2;
        psVar2 = psVar13 + 1;
      } while (*psVar13 != 0);
      setUnicode((QString *)&local_50,(QChar *)psVar5,(int)psVar13 - (int)psVar5 >> 1);
    }
    else {
      FUN_414f54e2(&local_40,psVar5,0xffffffff);
      puVar10 = local_40;
      local_40 = local_50;
      local_50 = puVar10;
      FUN_414d7bdc(&local_40);
    }
    if (uVar6 != 0xffffffff) {
      truncate((QString *)&local_50,uVar6);
    }
  }
  param_1 = param_1 + 1;
  if ((uVar17 & 4) == 0) {
    rightJustified((QString *)&local_38,&local_50,local_6c,0x20,0);
    append((QString *)&local_54,(QString *)&local_38);
  }
  else {
    leftJustified((QString *)&local_38,&local_50,local_6c,0x20,0);
    append((QString *)&local_54,(QString *)&local_38);
  }
  FUN_414d7bdc((QString *)&local_38);
  param_3 = puVar16;
LAB_4151129a:
  FUN_414d7bdc(&local_50);
  goto LAB_41510dd8;
}
