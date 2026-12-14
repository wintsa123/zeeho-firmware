// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415cb5a8、QXmlStreamReader::QXmlStreamReader、QXmlStreamReader::atEnd、QXmlStreamReader::error、FUN_414dabfa，使用字符串 "An error has been encountered at line %1 of %…"，并访问全局量 LAB_415cc760，按多分支选择处理路径。
// 名称：FUN_415cc704
// 地址：0x415cc704
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415cc704(int *param_1,QIODevice *param_2,QString *param_3,undefined4 *param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  QString *pQVar9;
  void *pvVar10;
  QString **ppQVar11;
  code *pcVar12;
  undefined8 uVar13;
  QString *in_stack_ffffff38;
  undefined2 uVar14;
  undefined4 local_b8;
  undefined4 local_a0;
  QString *local_9c;
  QString *local_98;
  QXmlStreamReader aQStack_94 [4];
  QString *local_90;
  QString aQStack_8c [4];
  int local_88;
  undefined4 local_84;
  QString *local_80;
  QString *local_7c;
  QString *local_78;
  QString *local_74;
  QString **ppQStack_70;
  QString *local_6c;
  QString **ppQStack_68;
  QString *local_64;
  undefined4 uStack_60;
  QString *local_58;
  QString **local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  QMimeTypePrivate aQStack_44 [4];
  QString **local_40;
  undefined1 auStack_3c [4];
  QString *local_38;
  QString *local_34;

  FUN_415cb5a8(aQStack_44);
  local_a0 = 0x32;
  local_9c = (QString *)QArrayData::shared_null;
  local_98 = (QString *)QListData::shared_null;
  QXmlStreamReader::QXmlStreamReader(aQStack_94,param_2);
  local_90 = (QString *)QArrayData::shared_null;
  local_b8 = 0;
switchD_415cc7d2_caseD_b:
LAB_415cc760:
  iVar1 = QXmlStreamReader::atEnd(aQStack_94);
  if (iVar1 != 0) {
    iVar4 = QXmlStreamReader::error(aQStack_94);
    if (iVar4 != 0) {
      if (param_4 != (undefined4 *)0x0) {
        FUN_414dabfa(&local_78,"An error has been encountered at line %1 of %2: %3:",0xffffffff);
        uVar13 = QXmlStreamReader::lineNumber(aQStack_94);
        QString::arg(&local_74,&local_78,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,10,0x20);
        QXmlStreamReader::errorString();
        local_58 = param_3;
        local_54 = &local_6c;
        QString::multiArg((int)&local_64,&local_74);
        pQVar9 = (QString *)*param_4;
        *param_4 = local_64;
        local_64 = pQVar9;
        FUN_414d7bdc(&local_64);
        FUN_414d7bdc(&local_6c);
        FUN_414d7bdc(&local_74);
        FUN_414d7bdc(&local_78);
      }
LAB_415ccc16:
      iVar1 = 0;
    }
    goto LAB_415cc9ee;
  }
  iVar1 = QXmlStreamReader::readNext();
  if (iVar1 != 4) goto code_r0x415cc778;
  QXmlStreamReader::name();
  local_b8 = FUN_415cc51c(local_b8,(QString *)&local_58);
  QXmlStreamReader::attributes();
  pQVar9 = local_64;
  local_64 = local_90;
  local_90 = pQVar9;
  FUN_415cd192((QString *)&local_58,&local_90);
  FUN_415cd158((QString *)&local_58);
  FUN_415cd158((QString *)&local_64);
  uVar14 = (undefined2)((uint)in_stack_ffffff38 >> 0x10);
  switch(local_b8) {
  case 2:
    FUN_414dabe4((QString *)&local_64,&DAT_416f92c5);
    QXmlStreamAttributes::value((QString *)&local_58,&local_90,local_64,uStack_60);
    QStringRef::toString();
    uVar14 = (undefined2)((uint)in_stack_ffffff38 >> 0x10);
    if (*(uint *)(local_74 + 4) == 0) {
      FUN_414dabfa(&local_6c,"Missing \'%1\'-attribute",0xffffffff);
      FUN_414dabfa(&local_64,&DAT_416f92c5,0xffffffff);
      in_stack_ffffff38 = (QString *)CONCAT22(uVar14,0x20);
      QString::arg((QString *)&local_58,&local_6c,&local_64,0,in_stack_ffffff38);
      QXmlStreamReader::raiseError(aQStack_94,(QString *)&local_58);
      FUN_414d7bdc((QString *)&local_58);
      FUN_414d7bdc(&local_64);
      goto LAB_415cc87c;
    }
    QString::operator=((QString *)&local_40,(QString *)&local_74);
    goto LAB_415cc880;
  case 3:
    FUN_414dabe4((QString *)&local_64,"xml:lang");
    QXmlStreamAttributes::value((QString *)&local_58,&local_90,local_64,uStack_60);
    ppQVar11 = &local_6c;
    QStringRef::toString();
    QXmlStreamReader::readElementText((QString *)&local_58,aQStack_94,0);
    if (*(uint *)(local_6c + 4) == 0) {
      FUN_414dabfa(&local_78,"en_US",0xffffffff);
      pQVar9 = local_78;
      local_78 = local_6c;
      local_6c = pQVar9;
      FUN_414d7bdc(&local_78);
    }
    FUN_415cd21c(auStack_3c,ppQVar11,(QString *)&local_58);
    FUN_414d7bdc((QString *)&local_58);
    break;
  case 4:
    FUN_414dabe4((QString *)&local_64,&DAT_416f92ca);
    QXmlStreamAttributes::value((QString *)&local_58,&local_90,local_64,uStack_60);
    ppQVar11 = &local_80;
    QStringRef::toString();
    pQVar9 = local_80;
    local_80 = local_38;
    local_38 = pQVar9;
    break;
  case 5:
    FUN_414dabe4((QString *)&local_64,&DAT_416f92ca);
    QXmlStreamAttributes::value((QString *)&local_58,&local_90,local_64,uStack_60);
    ppQVar11 = &local_7c;
    QStringRef::toString();
    pQVar9 = local_7c;
    local_7c = local_34;
    local_34 = pQVar9;
    break;
  case 6:
    FUN_414dabe4((QString *)&local_64,"pattern");
    QXmlStreamAttributes::value((QString *)&local_58,&local_90,local_64,uStack_60);
    QStringRef::toString();
    FUN_414dabe4((QString *)&local_64,"weight");
    QXmlStreamAttributes::value((QString *)&local_58,&local_90,local_64,uStack_60);
    QStringRef::toString();
    pcVar2 = (char *)QString::toInt((QString *)&local_6c,(bool *)0x0,10);
    FUN_414d7bdc((QString *)&local_6c);
    FUN_414dabe4((QString *)&local_6c,"case-sensitive");
    QXmlStreamAttributes::value((QString *)&local_58,&local_90,local_6c,ppQStack_68);
    QStringRef::toString();
    FUN_414dabe4(&local_64,&DAT_415e23f5);
    pcVar3 = (char *)QString::operator==((QString *)&local_74,local_64,uStack_60);
    FUN_414d7bdc((QString *)&local_74);
    local_58 = local_78;
    if (pcVar2 == (char *)0x0) {
      pcVar2 = (char *)0x32;
    }
    FUN_414d5462();
    local_54 = local_40;
    FUN_414d5462();
    local_50 = pcVar2;
    local_4c = pcVar3;
    if (pcVar3 == (char *)0x0) {
      QString::toLower();
      pQVar9 = local_64;
      local_64 = local_58;
      local_58 = pQVar9;
      FUN_414d7bdc(&local_64);
    }
    iVar1 = (**(code **)(*param_1 + 0xc))(param_1,(QString *)&local_58,param_4);
    ppQVar11 = &local_78;
    if (iVar1 == 0) {
      FUN_414d7bdc(&local_54);
      FUN_414d7bdc((QString *)&local_58);
LAB_415cc9e8:
      iVar1 = 0;
      FUN_414d7bdc(ppQVar11);
      goto LAB_415cc9ee;
    }
    FUN_415cb968(aQStack_44,ppQVar11);
    FUN_414d7bdc(&local_54);
    FUN_414d7bdc((QString *)&local_58);
    break;
  case 7:
    FUN_414dabe4((QString *)&local_64,&DAT_416f92c5);
    QXmlStreamAttributes::value((QString *)&local_58,&local_90,local_64,uStack_60);
    ppQVar11 = &local_6c;
    QStringRef::toString();
    if (*(uint *)(local_6c + 4) != 0) {
      (**(code **)(*param_1 + 0x10))(param_1,&local_40,ppQVar11);
    }
    break;
  case 8:
    FUN_414dabe4((QString *)&local_64,&DAT_416f92c5);
    QXmlStreamAttributes::value((QString *)&local_58,&local_90,local_64,uStack_60);
    ppQVar11 = &local_6c;
    QStringRef::toString();
    if (*(uint *)(local_6c + 4) != 0) {
      (**(code **)(*param_1 + 0x14))(param_1,ppQVar11,&local_40);
    }
    break;
  case 9:
    local_a0 = 0x32;
    FUN_414dabe4((QString *)&local_64,"priority");
    QXmlStreamAttributes::value((QString *)&local_58,&local_90,local_64,uStack_60);
    ppQVar11 = &local_6c;
    QStringRef::toString();
    if ((*(uint *)(local_6c + 4) != 0) &&
       (iVar1 = FUN_415cc4ac(ppQVar11,&local_a0,param_4), iVar1 == 0)) goto LAB_415cc9e8;
    local_64 = local_9c;
    local_9c = (QString *)QArrayData::shared_null;
    FUN_415cd312((QString *)&local_58,&local_9c);
    FUN_415cd2f0((QString *)&local_58);
    FUN_415cd2f0((QString *)&local_64);
    break;
  case 10:
    FUN_414dabe4((QString *)&local_64,&DAT_416f92ff);
    QXmlStreamAttributes::value((QString *)&local_58,&local_90,local_64,uStack_60);
    QStringRef::toString();
    QString::toLatin1_helper((QString *)&local_58,aQStack_8c);
    iVar1 = FUN_415cd592((QString *)&local_58);
    FUN_414d7bbc((QString *)&local_58);
    if (iVar1 == 0) {
      local_58 = (QString *)0x1;
      local_54 = (QString **)0xb8;
      local_50 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/mimetypes/qmimetypeparser.cpp"
      ;
      local_4c =
      "bool createMagicMatchRule(const QXmlStreamAttributes&, QString*, QMimeMagicRule*&)";
      local_48 = "default";
      QString::toUtf8_helper((QString *)&local_64,aQStack_8c);
      QMessageLogger::warning
                ((char *)&local_58,"%s: match type %s is not supported.",
                 "bool createMagicMatchRule(const QXmlStreamAttributes&, QString*, QMimeMagicRule*&)"
                 ,local_64 + *(uint *)(local_64 + 0xc));
      pvVar10 = (void *)0x0;
      FUN_414d7bbc((QString *)&local_64);
      iVar4 = 1;
    }
    else {
      FUN_414dabe4((QString *)&local_64,"value");
      QXmlStreamAttributes::value((QString *)&local_58,&local_90,local_64,uStack_60);
      QStringRef::toString();
      if (*(int *)(local_88 + 4) == 0) {
        FUN_414dabfa(&local_58,"Empty match value detected.",0xffffffff);
        pQVar9 = (QString *)*param_4;
        pvVar10 = (void *)0x0;
        *param_4 = local_58;
        local_58 = pQVar9;
        FUN_414d7bdc(&local_58);
        iVar4 = 0;
      }
      else {
        FUN_414dabe4(&local_64,"offset");
        QXmlStreamAttributes::value(&local_58,&local_90,local_64,uStack_60);
        QStringRef::toString();
        iVar4 = QString::indexOf((QString *)&local_7c,0x3a,0,1);
        if (iVar4 == -1) {
          local_78 = local_7c;
          FUN_414d5462();
          local_74 = local_7c;
          FUN_414d5462();
        }
        else {
          QString::mid((int)&local_78,(int)&local_7c);
          QString::mid((int)&local_74,(int)&local_7c);
        }
        iVar4 = FUN_415cc4ac(&local_78,&local_84,param_4);
        if ((iVar4 == 0) || (iVar4 = FUN_415cc4ac(&local_74,&local_80,param_4), iVar4 == 0)) {
          pvVar10 = (void *)0x0;
          iVar4 = 0;
        }
        else {
          FUN_414dabe4((QString *)&local_64,&DAT_416f9311);
          QXmlStreamAttributes::value((QString *)&local_58,&local_90,local_64,uStack_60);
          QStringRef::toString();
          QString::toUtf8_helper((QString *)&local_64,(QString *)&local_88);
          QString::toLatin1_helper((QString *)&local_58,(QString *)&local_6c);
          pvVar10 = operator_new(8);
          in_stack_ffffff38 = local_80;
          FUN_415cd7d6(pvVar10,iVar1,(QString *)&local_64,local_84,local_80,(QString *)&local_58);
          FUN_414d7bbc((QString *)&local_58);
          FUN_414d7bbc((QString *)&local_64);
          FUN_414d7bdc(&local_6c);
        }
        FUN_414d7bdc(&local_74);
        FUN_414d7bdc(&local_78);
        FUN_414d7bdc(&local_7c);
      }
      FUN_414d7bdc(&local_88);
    }
    FUN_414d7bdc(aQStack_8c);
    if (iVar4 == 0) goto LAB_415ccc16;
    if (*(uint *)(local_9c + 4) == 0) {
      ppQVar11 = &local_98;
    }
    else {
      FUN_415cd458(&local_9c);
      FUN_415cd458(&local_9c);
      ppQVar11 = *(QString ***)
                  (local_9c + *(uint *)(local_9c + 0xc) + (*(uint *)(local_9c + 4) + 0x3fffffff) * 4
                  );
    }
    FUN_415cc370(ppQVar11,pvVar10);
    if (1 < *(uint *)*ppQVar11) {
      FUN_415cd488(ppQVar11,*(uint *)(*ppQVar11 + 4));
    }
    uVar8 = *(undefined4 *)(*ppQVar11 + *(int *)(*ppQVar11 + 0xc) * 4 + 0xc);
    uVar5 = *(uint *)(local_9c + 4) + 1;
    uVar6 = *(uint *)(local_9c + 8) & 0x7fffffff;
    if (*(uint *)local_9c < 2) {
      if (uVar6 < uVar5) {
        uVar7 = 8;
        goto LAB_415cce54;
      }
    }
    else {
      if (uVar6 < uVar5) {
        uVar7 = 8;
      }
      else {
        uVar7 = 0;
      }
LAB_415cce54:
      if (uVar6 < uVar5) {
        uVar6 = uVar5;
      }
      FUN_415cd378(&local_9c,*(uint *)(local_9c + 4),uVar6,uVar7);
    }
    uVar6 = *(uint *)(local_9c + 4);
    *(undefined4 *)(local_9c + *(uint *)(local_9c + 0xc) + uVar6 * 4) = uVar8;
    *(uint *)(local_9c + 4) = uVar6 + 1;
    if (pvVar10 != (void *)0x0) {
      FUN_415cd7c2(pvVar10);
      operator_delete(pvVar10);
    }
  default:
    goto switchD_415cc7d2_caseD_b;
  case 0xc:
    FUN_414dabfa(&local_74,"Unexpected element <%1>",0xffffffff);
    QXmlStreamReader::name();
    QStringRef::toString();
    in_stack_ffffff38 = (QString *)CONCAT22(uVar14,0x20);
    QString::arg((QString *)&local_64,&local_74,&local_6c,0,in_stack_ffffff38);
    QXmlStreamReader::raiseError(aQStack_94,(QString *)&local_64);
    FUN_414d7bdc((QString *)&local_64);
LAB_415cc87c:
    FUN_414d7bdc(&local_6c);
LAB_415cc880:
    ppQVar11 = &local_74;
  }
  FUN_414d7bdc(ppQVar11);
  goto switchD_415cc7d2_caseD_b;
code_r0x415cc778:
  if (iVar1 == 5) goto code_r0x415cc77c;
  goto LAB_415cc760;
code_r0x415cc77c:
  QXmlStreamReader::name();
  FUN_414dabe4((QMimeType *)&local_58,"mime-type");
  local_74 = local_58;
  ppQStack_70 = local_54;
  iVar1 = operator==(local_58,local_54,&local_64);
  if (iVar1 == 0) {
    FUN_414dabe4((QMimeType *)&local_58,"match");
    local_6c = local_58;
    ppQStack_68 = local_54;
    iVar1 = operator==(local_58,local_54,&local_64);
    if (iVar1 == 0) {
      FUN_414dabe4(&local_6c,"magic");
      local_58 = local_6c;
      local_54 = ppQStack_68;
      iVar1 = operator==(local_6c,ppQStack_68,&local_64);
      if (iVar1 != 0) {
        FUN_415cc0ac((QMimeType *)&local_58,&local_40,local_a0);
        thunk_FUN_415cc3cc((QMimeType *)&local_58,&local_98);
        (**(code **)(*param_1 + 0x18))(param_1,(QMimeType *)&local_58);
        local_6c = local_98;
        local_98 = (QString *)QListData::shared_null;
        FUN_415cc1de(&local_6c);
        FUN_414d7bdc(&local_50);
        FUN_415cc1de((QMimeType *)&local_58);
      }
    }
    else {
      FUN_415cd458(&local_9c);
      uVar8 = 0;
      uVar5 = *(uint *)(local_9c + 4) - 1;
      uVar6 = *(uint *)(local_9c + 8) & 0x7fffffff;
      if ((int)uVar6 < (int)uVar5) {
        uVar8 = 8;
        uVar6 = uVar5;
      }
      else if ((-1 < (char)local_9c[0xb]) && ((int)uVar5 < (int)uVar6 >> 1)) {
        uVar8 = 8;
        uVar6 = uVar5;
      }
      FUN_415cd378(&local_9c,uVar5,uVar6,uVar8);
    }
  }
  else {
    pcVar12 = *(code **)(*param_1 + 8);
    QMimeType::QMimeType((QMimeType *)&local_58,aQStack_44);
    iVar4 = (*pcVar12)(param_1,(QMimeType *)&local_58,param_4);
    QMimeType::~QMimeType((QMimeType *)&local_58);
    iVar1 = 0;
    if (iVar4 == 0) {
LAB_415cc9ee:
      FUN_415cd158(&local_90);
      QXmlStreamReader::~QXmlStreamReader(aQStack_94);
      FUN_415cc1de(&local_98);
      FUN_415cd2f0(&local_9c);
      FUN_415cbf58(aQStack_44);
      return iVar1;
    }
    FUN_415cb7d0(aQStack_44);
  }
  goto switchD_415cc7d2_caseD_b;
}
