// 功能：Parser：解析 Term。
// 名称：parseTerm
// 地址：0x41b48dc8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::parseTerm(QCss::Value*) */

int __thiscall QCss::Parser::parseTerm(Parser *this,Value *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  Private *pPVar5;
  QString aQStack_54 [4];
  undefined4 *local_50;
  undefined4 *puStack_4c;
  undefined4 *local_48 [4];
  undefined4 local_38;
  undefined4 uStack_34;

  FUN_41b4ca7a(aQStack_54,this);
  iVar1 = FUN_41b4ca1a(this);
  if ((iVar1 == 7) || (iVar1 == 0x18)) {
    if (*(int *)(this + 4) < *(int *)(*(int *)this + 4)) {
      FUN_41b4ca08(this);
      bVar4 = true;
      FUN_41b4ca7a(&local_38,this);
      QString::append(aQStack_54);
      FUN_41ad6ade(&local_38);
      goto LAB_41b48e2c;
    }
    goto LAB_41b48dfc;
  }
  bVar4 = false;
LAB_41b48e2c:
  pPVar5 = (Private *)(param_1 + 8);
  ::QVariant::QVariant((QVariant *)&local_38,aQStack_54);
  std::swap<QVariant::Private>(pPVar5,(Private *)&local_38);
  ::QVariant::~QVariant((QVariant *)&local_38);
  *(undefined4 *)param_1 = 4;
  uVar2 = FUN_41b4ca1a(this);
  switch(uVar2) {
  case 10:
    if (!bVar4) {
      QString::chop((int)aQStack_54);
      QString::remove((int)aQStack_54,0);
      goto LAB_41b48e8c;
    }
    break;
  default:
    if (!bVar4) {
      *(int *)(this + 4) = *(int *)(this + 4) + -1;
      iVar1 = test(this,0xd);
      if (iVar1 == 0) {
        iVar1 = test(this,0x13);
        if (iVar1 == 0) {
          *(undefined4 *)(this + 8) = *(undefined4 *)(this + 4);
          iVar1 = 0;
        }
        else {
          local_50 = &QArrayData::shared_null;
          puStack_4c = local_50;
          iVar1 = parseFunction((QString *)this,(QString *)&local_50);
          if (iVar1 == 0) {
            FUN_41ad6ade((QString *)&puStack_4c);
          }
          else {
            FUN_41ae827e((QVariant *)&local_38,&DAT_41bce321);
            iVar3 = QString::operator==((QString *)&local_50,local_38,uStack_34);
            if (iVar3 == 0) {
              *(undefined4 *)param_1 = 9;
              local_48[0] = &QListData::shared_null;
              FUN_41ad6cfe((QStringList *)local_48,(QString *)&local_50);
              FUN_41ad6cfe((QStringList *)local_48,(QString *)&puStack_4c);
              ::QVariant::QVariant((QVariant *)&local_38,(QStringList *)local_48);
              std::swap<QVariant::Private>(pPVar5,(Private *)&local_38);
              ::QVariant::~QVariant((QVariant *)&local_38);
              FUN_41ada9e8((QStringList *)local_48);
            }
            else {
              *(undefined4 *)param_1 = 7;
              FUN_41b468ba((QString *)&puStack_4c);
              QFileInfo::QFileInfo((QFileInfo *)&local_38,(QString *)&puStack_4c);
              iVar3 = QFileInfo::isRelative();
              bVar4 = false;
              if ((iVar3 != 0) && (bVar4 = false, *(int *)(*(int *)(this + 0x10) + 4) != 0)) {
                bVar4 = true;
              }
              QFileInfo::~QFileInfo((QFileInfo *)&local_38);
              if (bVar4) {
                QString::insert((int)&puStack_4c,(QChar *)0x0,
                                *(int *)(this + 0x10) + *(int *)(*(int *)(this + 0x10) + 0xc));
              }
              ::QVariant::QVariant((QVariant *)&local_38,(QString *)&puStack_4c);
              std::swap<QVariant::Private>(pPVar5,(Private *)&local_38);
              ::QVariant::~QVariant((QVariant *)&local_38);
            }
            FUN_41ad6ade((QString *)&puStack_4c);
          }
          FUN_41ad6ade(&local_50);
        }
      }
      else {
        QColor::invalidate((QColor *)&local_38);
        iVar1 = parseHexColor(this,(QColor *)&local_38);
        if (iVar1 != 0) {
          *(undefined4 *)param_1 = 8;
          QColor::operator_cast_to_QVariant((QColor *)local_48);
          std::swap<QVariant::Private>(pPVar5,(Private *)local_48);
          ::QVariant::~QVariant((QVariant *)local_48);
        }
      }
      goto LAB_41b48dfe;
    }
    break;
  case 0xc:
    if (!bVar4) {
      *(undefined4 *)param_1 = 5;
      iVar1 = FUN_41b46a60(aQStack_54,&DAT_41bedba8,0x49);
      if (iVar1 == 0) goto LAB_41b48e76;
      *(undefined4 *)param_1 = 6;
      ::QVariant::QVariant((QVariant *)&local_38,iVar1);
      goto LAB_41b48e94;
    }
    break;
  case 0x10:
    *(undefined4 *)param_1 = 3;
    goto LAB_41b48e76;
  case 0x11:
    *(undefined4 *)param_1 = 2;
    QString::chop((int)aQStack_54);
LAB_41b48e8c:
    ::QVariant::QVariant((QVariant *)&local_38,aQStack_54);
LAB_41b48e94:
    std::swap<QVariant::Private>(pPVar5,(Private *)&local_38);
    ::QVariant::~QVariant((QVariant *)&local_38);
    goto LAB_41b48e76;
  case 0x12:
    *(undefined4 *)param_1 = 1;
    ::QVariant::convert((int)pPVar5);
LAB_41b48e76:
    iVar1 = 1;
    FUN_41b4ca94(this);
    goto LAB_41b48dfe;
  }
LAB_41b48dfc:
  iVar1 = 0;
LAB_41b48dfe:
  FUN_41ad6ade(aQStack_54);
  return iVar1;
}
