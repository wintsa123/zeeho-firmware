// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFont::QFont、QFont::setLetterSpacing、QFont::~QFont、QVariant::toInt、QFont::setCapitalization，操作全局量 LAB_41b23496、LAB_41b2344c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41b2332c
// 地址：0x41b2332c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2332c(int param_1)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  float fVar11;
  QFont *pQVar12;
  QString aQStack_3c [4];
  QFont aQStack_38 [12];

  iVar8 = 0;
  uVar9 = 0;
  bVar1 = false;
  pQVar12 = (QFont *)0x0;
  QFont::QFont(aQStack_38);
  do {
    iVar5 = *(int *)(param_1 + 4);
    if (*(int *)(iVar5 + 4) <= iVar8) {
      if (bVar1) {
        QFont::setLetterSpacing(pQVar12,aQStack_38,uVar9);
      }
      QFont::operator=((QFont *)(param_1 + 0x10),aQStack_38);
      *(undefined1 *)(param_1 + 9) = 0;
      QFont::~QFont(aQStack_38);
      return;
    }
    iVar6 = iVar8 * 0x18 + *(int *)(iVar5 + 0xc);
    iVar7 = iVar5 + iVar6;
    iVar5 = *(int *)(iVar5 + iVar6);
    if (iVar5 < 0x200a) {
      switch(iVar5) {
      case 0x1fe0:
        uVar3 = QVariant::toInt((bool *)(iVar7 + 8));
        QFont::setCapitalization(aQStack_38,uVar3);
        break;
      case 0x1fe1:
        pQVar12 = (QFont *)QVariant::toReal((bool *)(iVar7 + 8));
LAB_41b23496:
        bVar1 = true;
        break;
      case 0x1fe2:
        fVar11 = (float)QVariant::toReal((bool *)(iVar7 + 8));
        QFont::setWordSpacing(aQStack_38,fVar11);
        break;
      case 0x1fe3:
        uVar3 = QVariant::toInt((bool *)(iVar7 + 8));
        uVar4 = QFont::styleStrategy(aQStack_38);
        QFont::setStyleHint(aQStack_38,uVar3,uVar4);
        break;
      case 0x1fe4:
        uVar3 = QVariant::toInt((bool *)(iVar7 + 8));
        QFont::setStyleStrategy(aQStack_38,uVar3);
        break;
      case 0x1fe5:
        bVar2 = (bool)QVariant::toBool();
        QFont::setKerning(aQStack_38,bVar2);
        break;
      case 0x1fe6:
        uVar3 = QVariant::toInt((bool *)(iVar7 + 8));
        QFont::setHintingPreference(aQStack_38,uVar3);
        break;
      case 0x2000:
        QVariant::toString();
        QFont::setFamily(aQStack_38,aQStack_3c);
        FUN_41ad6ade(aQStack_3c);
        break;
      case 0x2001:
        fVar11 = (float)QVariant::toReal((bool *)(iVar7 + 8));
        QFont::setPointSizeF(aQStack_38,fVar11);
        break;
      case 0x2003:
        iVar5 = QVariant::toInt((bool *)(iVar7 + 8));
        if (iVar5 == 0) {
          iVar5 = 0x32;
        }
        QFont::setWeight(aQStack_38,iVar5);
        break;
      case 0x2004:
        uVar3 = QVariant::toBool();
        QFont::setStyle(aQStack_38,uVar3);
        break;
      case 0x2005:
        iVar5 = FUN_41b24c4c(param_1,0x2023);
        if (iVar5 == -1) {
          uVar10 = QVariant::toBool();
LAB_41b2344c:
          QFont::setUnderline(aQStack_38,(bool)uVar10);
        }
        break;
      case 0x2006:
        bVar2 = (bool)QVariant::toBool();
        QFont::setOverline(aQStack_38,bVar2);
        break;
      case 0x2007:
        bVar2 = (bool)QVariant::toBool();
        QFont::setStrikeOut(aQStack_38,bVar2);
        break;
      case 0x2008:
        iVar5 = QVariant::toBool();
        iVar6 = QFont::fixedPitch(aQStack_38);
        if (iVar6 != iVar5) {
          QFont::setFixedPitch(aQStack_38,SUB41(iVar5,0));
        }
        break;
      case 0x2009:
        iVar5 = QVariant::toInt((bool *)(iVar7 + 8));
        QFont::setPixelSize(aQStack_38,iVar5);
      }
    }
    else {
      if (iVar5 == 0x2033) {
        uVar9 = QVariant::toInt((bool *)(iVar7 + 8));
        goto LAB_41b23496;
      }
      if (iVar5 == 0x2034) {
        iVar5 = QVariant::toInt((bool *)(iVar7 + 8));
        QFont::setStretch(aQStack_38,iVar5);
      }
      else if (iVar5 == 0x2023) {
        iVar5 = QVariant::toInt((bool *)(iVar7 + 8));
        uVar10 = iVar5 == 1;
        goto LAB_41b2344c;
      }
    }
    iVar8 = iVar8 + 1;
  } while( true );
}
