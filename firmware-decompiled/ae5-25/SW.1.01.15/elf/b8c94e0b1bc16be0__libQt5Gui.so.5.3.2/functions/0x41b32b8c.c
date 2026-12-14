// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPalette::QPalette、QCss::ValueExtractor::ValueExtractor、QPalette::~QPalette、QCss::ValueExtractor::extractBox、QFont::QFont，使用字符串 "px"，并访问全局量 LAB_41b32d36，按多分支选择处理路径。
// 名称：FUN_41b32b8c
// 地址：0x41b32b8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b32b8c(int param_1,QVector *param_2,int param_3)

{
  bool bVar1;
  double dVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  QVariant *pQVar7;
  byte bVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  QTextCharFormat *pQVar13;
  Declaration *this;
  int iVar14;
  uint in_fpscr;
  float fVar15;
  int local_84 [2];
  Repeat aRStack_7c [4];
  undefined4 *local_78;
  int local_74;
  Origin aOStack_70 [4];
  uint local_6c;
  float local_68 [2];
  undefined4 local_60;
  undefined4 uStack_5c;
  ValueExtractor aVStack_4c [4];
  QFont aQStack_48 [16];
  QPalette aQStack_38 [12];

  iVar14 = 0;
  QPalette::QPalette((QPalette *)&local_60);
  QCss::ValueExtractor::ValueExtractor(aVStack_4c,param_2,(QPalette *)&local_60);
  QPalette::~QPalette((QPalette *)&local_60);
  QCss::ValueExtractor::extractBox
            (aVStack_4c,(int *)(param_1 + 0x7c),(int *)(param_1 + 0x8c),(int *)0x0);
  do {
    iVar12 = *(int *)param_2;
    if (*(int *)(iVar12 + 4) <= iVar14) {
      pQVar13 = (QTextCharFormat *)(param_1 + 0x18);
      QFont::QFont((QFont *)local_68);
      local_84[0] = -0xff;
      QCss::ValueExtractor::extractFont(aVStack_4c,(QFont *)local_68,local_84);
      QTextCharFormat::setFont(pQVar13,(QFont *)local_68,0);
      if (-2 < local_84[0]) {
        QVariant::QVariant((QVariant *)&local_60,local_84[0]);
        QTextFormat::setProperty((int)pQVar13,(QVariant *)0x2002);
        QVariant::~QVariant((QVariant *)&local_60);
      }
      local_84[1] = 0;
      local_78 = &QArrayData::shared_null;
      QBrush::QBrush((QBrush *)&local_74);
      QCss::ValueExtractor::extractBackground
                (aVStack_4c,(QBrush *)&local_74,(QString *)&local_78,aRStack_7c,
                 (QFlags *)(local_84 + 1),aOStack_70,(Attachment *)&local_60,(Origin *)&local_6c);
      if ((local_78[1] == 0) || (param_3 == 0)) {
        if (*(int *)(local_74 + 4) != 0) {
          FUN_41b34246(pQVar13,(QBrush *)&local_74);
        }
      }
      else {
        FUN_41b32958(param_1,(QString *)&local_78,param_3);
      }
      QBrush::~QBrush((QBrush *)&local_74);
      FUN_41ad6ade((QString *)&local_78);
      QFont::~QFont((QFont *)local_68);
      QPalette::~QPalette(aQStack_38);
      QFont::~QFont(aQStack_48);
      FUN_41b2caa8(aVStack_4c);
      return;
    }
    iVar11 = *(int *)(iVar12 + 0xc) + iVar14 * 4;
    this = (Declaration *)(iVar12 + iVar11);
    if (*(int *)(*(int *)(*(int *)(iVar12 + iVar11) + 0xc) + 4) == 0)
    goto switchD_41b32c5e_caseD_13;
    piVar3 = (int *)FUN_41b34ab4(*(int *)(iVar12 + iVar11) + 0xc);
    if (*piVar3 == 6) {
      iVar4 = FUN_41b34ab4(*(int *)(iVar12 + iVar11) + 0xc);
      uVar5 = QVariant::toInt((bool *)(iVar4 + 8));
    }
    else {
      uVar5 = 0;
    }
    iVar4 = *(int *)(iVar12 + iVar11);
    iVar10 = param_1 + 0x18;
    uVar6 = *(uint *)(iVar4 + 8);
    if (0x35 < uVar6) {
      if (uVar6 == 0x65) {
        FUN_41b34ab4(iVar4 + 0xc);
        QVariant::toString();
        uVar9 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(param_1 + 0x34) = local_60;
LAB_41b32d36:
        local_60 = uVar9;
LAB_41b32e7c:
        FUN_41ad6ade((QPalette *)&local_60);
      }
      else if (uVar6 < 0x66) {
        if (uVar6 < 0x56) {
          if (0x53 < uVar6) {
            FUN_41b31512(param_1,iVar4 + 0xc);
          }
        }
        else if (uVar6 == 100) {
          FUN_41b34ab4(iVar4 + 0xc);
          QVariant::toString();
          uVar9 = *(undefined4 *)(param_1 + 0x30);
          *(undefined4 *)(param_1 + 0x30) = local_60;
          goto LAB_41b32d36;
        }
      }
      else if (uVar6 == 0x66) {
        iVar4 = QCss::Declaration::realValue(this,local_68,"px");
        if (iVar4 == 0) {
          FUN_41b34ab4(*(int *)(iVar12 + iVar11) + 0xc);
          QCss::Value::toString();
          dVar2 = (double)QString::toDouble((bool *)&local_60);
          local_68[0] = (float)dVar2;
          bVar1 = (local_6c & 0xff) == 0;
          fVar15 = local_68[0];
          if (bVar1) {
            fVar15 = 0.0;
          }
          FUN_41b3435a(fVar15,param_1 + 0x20,!bVar1);
          goto LAB_41b32e7c;
        }
        FUN_41b3435a(local_68[0],param_1 + 0x20,2);
      }
      goto switchD_41b32c5e_caseD_13;
    }
    if (uVar6 < 0xe) {
      if (uVar6 == 2) {
        QPalette::QPalette((QPalette *)local_68);
        QCss::Declaration::colorValue((QPalette *)&local_60);
        QBrush::QBrush((QBrush *)&local_6c,(QPalette *)&local_60,1);
        FUN_41b3426a(iVar10,(QBrush *)&local_6c);
        QBrush::~QBrush((QBrush *)&local_6c);
        goto LAB_41b32d8c;
      }
      if (uVar6 == 3) {
        if (uVar5 == 0x12) {
          bVar8 = 1;
        }
        else {
          if (uVar5 != 0x13) {
            bVar8 = *(byte *)(param_1 + 0x28) & 0xfc;
            goto LAB_41b32e0e;
          }
          bVar8 = 2;
        }
        bVar8 = *(byte *)(param_1 + 0x28) & 0xfc | bVar8;
        goto LAB_41b32e0e;
      }
      goto switchD_41b32c5e_caseD_13;
    }
    switch(uVar6) {
    case 0xe:
      iVar12 = FUN_41b34ab4(iVar4 + 0xc);
      iVar12 = QVariant::toInt((bool *)(iVar12 + 8));
      QVariant::QVariant((QVariant *)&local_60,iVar12);
      pQVar7 = (QVariant *)0x1040;
LAB_41b32e3c:
      QTextFormat::setProperty(param_1 + 0x20,pQVar7);
      QVariant::~QVariant((QVariant *)&local_60);
      break;
    case 0xf:
      iVar12 = QCss::Declaration::intValue(this,(int *)(param_1 + 0x74),(char *)0x0);
      if (iVar12 != 0) {
        bVar8 = *(byte *)(param_1 + 0x28) | 8;
        goto LAB_41b32e0e;
      }
      break;
    case 0x10:
      FUN_41b34ab4(iVar4 + 0xc);
      QVariant::toString();
      FUN_41ae827e((QPalette *)&local_60,"empty");
      iVar12 = QString::compare(local_68,local_60,uStack_5c,0);
      FUN_41ad6ade(local_68);
      if (iVar12 == 0) {
        bVar8 = *(byte *)(param_1 + 0x28) | 0x10;
        goto LAB_41b32e0e;
      }
      break;
    case 0x11:
      FUN_41b34ab4(iVar4 + 0xc);
      QVariant::toString();
      FUN_41ae827e((QPalette *)&local_60,"frame");
      iVar4 = QString::compare(local_68,local_60,uStack_5c,0);
      FUN_41ad6ade(local_68);
      if (iVar4 == 0) {
        bVar8 = *(byte *)(param_1 + 0x28) | 0x20;
      }
      else {
        FUN_41b34ab4(*(int *)(iVar12 + iVar11) + 0xc);
        QVariant::toString();
        FUN_41ae827e((QPalette *)&local_60,&DAT_41bcd1c7);
        iVar12 = QString::compare(local_68,local_60,uStack_5c,0);
        FUN_41ad6ade(local_68);
        if (iVar12 != 0) break;
        bVar8 = *(byte *)(param_1 + 0x28) & 0x9f | 0x60;
      }
LAB_41b32e0e:
      *(byte *)(param_1 + 0x28) = bVar8;
      break;
    case 0x12:
      iVar12 = FUN_41b34ab4(iVar4 + 0xc);
      uVar9 = QVariant::toInt((bool *)(iVar12 + 8));
      *(undefined4 *)(param_1 + 0x70) = uVar9;
      break;
    case 0x14:
      local_68[0] = 0.0;
      iVar12 = QCss::Declaration::realValue(this,local_68,"px");
      if (iVar12 != 0) {
        QVariant::QVariant((QVariant *)&local_60,local_68[0]);
        pQVar7 = (QVariant *)0x1034;
        goto LAB_41b32e3c;
      }
      break;
    case 0x15:
      switch(uVar5) {
      case 0x18:
        uVar9 = 1;
        break;
      case 0x19:
        uVar9 = 3;
        break;
      case 0x1a:
        uVar9 = 2;
        break;
      case 0x1b:
        uVar9 = 4;
        break;
      case 0x1c:
        uVar9 = 5;
        break;
      default:
        goto switchD_41b32c5e_caseD_13;
      case 0x22:
        uVar9 = 6;
        break;
      case 0x26:
        uVar9 = 0;
      }
      QTextCharFormat::setUnderlineStyle(iVar10,uVar9);
      break;
    case 0x16:
      if (uVar5 < 0x16) {
        switch(uVar5) {
        case 0x10:
          uVar9 = 2;
          break;
        case 0x11:
          uVar9 = 1;
          break;
        default:
switchD_41b32fe8_caseD_12:
          uVar9 = 0;
          break;
        case 0x14:
          uVar9 = 4;
          break;
        case 0x15:
          uVar9 = 5;
        }
      }
      else {
        if (uVar5 != 0x23) goto switchD_41b32fe8_caseD_12;
        uVar9 = 3;
      }
      FUN_41b34300(iVar10,uVar9);
      break;
    case 0x17:
      switch(uVar5) {
      case 1:
        uVar9 = 0;
        break;
      case 2:
        uVar9 = 1;
        break;
      case 3:
        uVar9 = 2;
        break;
      case 4:
        uVar9 = 3;
        break;
      default:
        goto switchD_41b32c5e_caseD_13;
      }
      *(undefined4 *)(param_1 + 0x78) = uVar9;
      break;
    case 0x24:
      if (uVar5 == 0x24) {
        uVar5 = FUN_41b343bc(param_1 + 0x20);
        uVar5 = uVar5 & 0xfffffffe;
      }
      else {
        if (uVar5 != 0x25) break;
        uVar5 = FUN_41b343bc(param_1 + 0x20);
        uVar5 = uVar5 | 1;
      }
      goto LAB_41b3302c;
    case 0x25:
      if (uVar5 == 0x24) {
        uVar5 = FUN_41b343bc(param_1 + 0x20);
        uVar5 = uVar5 & 0xffffffef;
      }
      else {
        if (uVar5 != 0x25) break;
        uVar5 = FUN_41b343bc(param_1 + 0x20);
        uVar5 = uVar5 | 0x10;
      }
LAB_41b3302c:
      FUN_41b34398(param_1 + 0x20,uVar5);
      break;
    case 0x2b:
      iVar12 = QCss::Declaration::styleValue(this);
      if ((iVar12 != 0) && (iVar12 = QCss::Declaration::styleValue(this), iVar12 != 0xc)) {
        iVar12 = QCss::Declaration::styleValue(this);
        *(int *)(param_1 + 0x6c) = iVar12 + -1;
      }
      break;
    case 0x30:
      QPalette::QPalette((QPalette *)local_68);
      QCss::Declaration::colorValue((QPalette *)&local_60);
      QBrush::QBrush((QBrush *)&local_6c,(QPalette *)&local_60,1);
      uVar5 = *(uint *)(param_1 + 0x68);
      *(uint *)(param_1 + 0x68) = local_6c;
      local_6c = uVar5;
      QBrush::~QBrush((QBrush *)&local_6c);
LAB_41b32d8c:
      QPalette::~QPalette((QPalette *)local_68);
      break;
    case 0x35:
      uVar9 = QCss::ValueExtractor::lengthValue(aVStack_4c,this);
      uVar9 = VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
      *(undefined4 *)(param_1 + 0x54) = uVar9;
    }
switchD_41b32c5e_caseD_13:
    iVar14 = iVar14 + 1;
  } while( true );
}
