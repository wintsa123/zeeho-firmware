// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415b19e4、QMetaType::convert、SUB81、FUN_415b1a04、FUN_415b19b0，使用字符串 "false"，并访问全局量 LAB_415b512c，按多分支选择处理路径。
// 名称：FUN_415b50e8
// 地址：0x415b50e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_415b50e8(QDate *param_1,int param_2,QString *param_3,bool *param_4)

{
  byte bVar1;
  QString QVar2;
  undefined2 uVar3;
  undefined **ppuVar4;
  size_t sVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined *puVar15;
  undefined4 *puVar16;
  bool bVar17;
  uint in_fpscr;
  float fVar18;
  double dVar19;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  longlong lVar24;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  bool bStack_39;
  int local_38;
  undefined4 uStack_34;
  undefined1 *local_30;
  char *local_2c;
  undefined *local_28;
  char *local_24;
  int iStack_20;
  undefined4 uStack_1c;

  uVar13 = *(uint *)(param_1 + 8) & 0x3fffffff;
  if ((uVar13 < 0x400) && (param_2 < 0x400)) {
    if (param_4 == (bool *)0x0) goto LAB_415b512c;
  }
  else {
    uVar23 = FUN_415b19e4(param_1);
    uVar23 = QMetaType::convert((void *)uVar23,(int)((ulonglong)uVar23 >> 0x20),param_3,param_2);
    uVar13 = (uint)((ulonglong)uVar23 >> 0x20);
    if (param_4 == (bool *)0x0) {
      if ((int)uVar23 != 0) {
        return 1;
      }
LAB_415b512c:
      param_4 = &bStack_39;
    }
    else {
      *param_4 = SUB81(uVar23,0);
      if ((int)uVar23 != 0) {
        return 1;
      }
    }
  }
  switch(param_2) {
  case 1:
    switch(*(uint *)(param_1 + 8) & 0x3fffffff) {
    case 2:
    case 4:
    case 6:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x26:
    case 0x28:
      lVar24 = FUN_415b1a04(param_1);
      break;
    case 3:
    case 5:
    case 0x23:
    case 0x24:
    case 0x25:
      lVar24 = FUN_415b19b0(param_1);
      break;
    case 7:
      QVar2 = (QString)0x0;
      if (*(short *)param_1 != 0) {
        QVar2 = (QString)0x1;
      }
      goto LAB_415b590c;
    default:
      *param_3 = (QString)0x0;
      return 0;
    case 10:
      QString::toLower();
      local_28 = (undefined *)0x1;
      local_24 = "0";
      iVar8 = QString::operator==((QString *)&local_38,1,"0");
      if (iVar8 == 0) {
        local_30 = &DAT_00000005;
        local_2c = "false";
        iVar8 = QString::operator==((QString *)&local_38,5,"false");
        if (iVar8 != 0) goto LAB_415b58d0;
        QVar2 = (QString)(*(int *)(local_38 + 4) != 0);
      }
      else {
LAB_415b58d0:
        QVar2 = (QString)0x0;
      }
      FUN_414d7bdc((QString *)&local_38);
LAB_415b58a4:
      *param_3 = QVar2;
      return 1;
    case 0xc:
      QByteArray::toLower();
      QByteArray::QByteArray((QByteArray *)&local_28,"0",-1);
      iVar8 = FUN_414d7b48(&local_38,(QByteArray *)&local_28);
      if (iVar8 == 0) {
        QByteArray::QByteArray((QByteArray *)&local_30,"false",-1);
        iVar8 = FUN_414d7b48(&local_38,(QByteArray *)&local_30);
        QVar2 = (QString)0x0;
        if ((iVar8 == 0) && (QVar2 = (QString)0x0, *(int *)(local_38 + 4) != 0)) {
          QVar2 = (QString)0x1;
        }
        FUN_414d7bbc((QByteArray *)&local_30);
      }
      else {
        QVar2 = (QString)0x0;
      }
      FUN_414d7bbc((QByteArray *)&local_28);
      FUN_414d7bbc(&local_38);
      goto LAB_415b58a4;
    case 0x2d:
      QVar2 = (QString)QJsonValue::toBool((QJsonValue *)**(undefined4 **)param_1,false);
      *param_3 = QVar2;
      return 1;
    }
    QVar2 = (QString)(lVar24 != 0);
LAB_415b590c:
    *param_3 = QVar2;
    break;
  case 2:
  case 0x20:
    uVar6 = FUN_415b1c3a(param_1,param_4);
    goto LAB_415b57c0;
  case 3:
  case 0x23:
    uVar6 = FUN_415b1b4e(param_1,param_4);
LAB_415b57c0:
    *(undefined4 *)param_3 = uVar6;
LAB_415b57aa:
    return (uint)*param_4;
  case 4:
    uVar23 = FUN_415b1c3a(param_1,param_4);
    goto LAB_415b57d6;
  case 5:
    uVar23 = FUN_415b1b4e(param_1,param_4);
LAB_415b57d6:
    *(undefined8 *)param_3 = uVar23;
    goto LAB_415b57aa;
  case 6:
    uVar13 = *(uint *)(param_1 + 8) & 0x3fffffff;
    if (0xc < uVar13) {
      if (0xd < (uVar13 + 0x3fffffe0 & 0x3fffffff)) goto switchD_415b5964_caseD_6;
      switch(uVar13) {
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x28:
        goto switchD_415b5964_caseD_2;
      case 0x23:
      case 0x24:
      case 0x25:
        goto switchD_415b5964_caseD_3;
      case 0x26:
        dVar19 = (double)*(float *)param_1;
        goto LAB_415b5a14;
      default:
        goto switchD_415b5964_caseD_6;
      case 0x2d:
        uVar6 = QJsonValue::toDouble(0.0);
        uVar23 = CONCAT44(extraout_s1_01,uVar6);
        goto LAB_415b59f8;
      }
    }
    if (uVar13 == 0) {
switchD_415b5964_caseD_6:
      *(undefined4 *)param_3 = 0;
      *(undefined4 *)(param_3 + 4) = 0;
      return 0;
    }
    switch(uVar13) {
    case 1:
      dVar19 = (double)VectorUnsignedToFloat((uint)(byte)*param_1,(byte)(in_fpscr >> 0x16) & 3);
LAB_415b5a14:
      *(double *)param_3 = dVar19;
      return 1;
    case 2:
    case 4:
switchD_415b5964_caseD_2:
      FUN_415b1a04(param_1);
      uVar23 = __aeabi_l2d();
LAB_415b5a30:
      *(undefined8 *)param_3 = uVar23;
      return 1;
    case 3:
    case 5:
switchD_415b5964_caseD_3:
      FUN_415b19b0(param_1);
      uVar23 = __aeabi_ul2d();
      goto LAB_415b5a30;
    default:
      goto switchD_415b5964_caseD_6;
    case 10:
      uVar6 = QString::toDouble((bool *)param_1);
      uVar23 = CONCAT44(extraout_s1,uVar6);
      break;
    case 0xc:
      uVar6 = QByteArray::toDouble((QByteArray *)param_1,param_4);
      uVar23 = CONCAT44(extraout_s1_00,uVar6);
    }
LAB_415b59f8:
    *(undefined8 *)param_3 = uVar23;
    return 1;
  case 7:
    uVar13 = *(uint *)(param_1 + 8) & 0x3fffffff;
    if (5 < uVar13) {
      if (8 < (uVar13 + 0x3fffffe0 & 0x3fffffff)) {
        return 0;
      }
      switch(uVar13) {
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x26:
      case 0x28:
        goto switchD_415b53d0_caseD_4;
      case 0x23:
      case 0x24:
      case 0x25:
        goto switchD_415b53d0_caseD_3;
      default:
        goto LAB_415b55c6;
      }
    }
    if (uVar13 < 2) {
      return 0;
    }
    switch(uVar13) {
    case 3:
    case 5:
switchD_415b53d0_caseD_3:
      uVar3 = FUN_415b19b0(param_1);
      break;
    default:
switchD_415b53d0_caseD_4:
      uVar3 = FUN_415b1a04(param_1);
    }
    *(undefined2 *)param_3 = uVar3;
    break;
  case 8:
    pcVar7 = (char *)QMetaType::typeName((QMetaType *)(*(uint *)(param_1 + 8) & 0x3fffffff),uVar13);
    iVar8 = qstrcmp(pcVar7,"QMap<QString, QVariant>");
    if (iVar8 != 0) {
      return 0;
    }
    if (*(int *)param_3 != *(int *)**(undefined4 **)param_1) {
      FUN_415a51dc(&local_28);
      puVar15 = *(undefined **)param_3;
      *(undefined **)param_3 = local_28;
      local_28 = puVar15;
      FUN_4156fcfc(&local_28);
    }
    break;
  case 9:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0xb) {
      iVar8 = 0;
      while( true ) {
        iVar9 = *(int *)param_1;
        if (*(int *)(iVar9 + 0xc) - *(int *)(iVar9 + 8) <= iVar8) break;
        QVariant::QVariant((QVariant *)&local_28,
                           (QString *)(iVar9 + 0x10 + (*(int *)(iVar9 + 8) + iVar8) * 4));
        FUN_4156fc5c(param_3,(QVariant *)&local_28);
        iVar8 = iVar8 + 1;
        QVariant::~QVariant((QVariant *)&local_28);
      }
    }
    else {
      pcVar7 = (char *)QMetaType::typeName((QMetaType *)(*(uint *)(param_1 + 8) & 0x3fffffff),uVar13
                                          );
      iVar8 = qstrcmp(pcVar7,"QList<QVariant>");
      if (iVar8 != 0) {
        return 0;
      }
      if (*(int *)param_3 != *(int *)**(undefined4 **)param_1) {
        FUN_415a4cbc(&local_28);
        puVar15 = *(undefined **)param_3;
        *(undefined **)param_3 = local_28;
        local_28 = puVar15;
        FUN_4156f1da(&local_28);
      }
    }
    break;
  case 10:
    switch(*(uint *)(param_1 + 8) & 0x3fffffff) {
    case 1:
      if (*param_1 == (QDate)0x0) {
        pcVar7 = "false";
      }
      else {
        pcVar7 = "true";
      }
      sVar5 = strlen(pcVar7);
      uVar6 = QString::fromLatin1_helper(pcVar7,sVar5);
      local_28 = *(undefined **)param_3;
      *(undefined4 *)param_3 = uVar6;
      ppuVar4 = &local_28;
      goto LAB_415b5294;
    case 2:
    case 4:
    case 0x20:
    case 0x21:
      iVar8 = FUN_415b1a04(param_1);
      QString::number(CONCAT44(10,&local_28),iVar8);
      break;
    case 3:
    case 5:
    case 0x23:
    case 0x24:
      iVar8 = FUN_415b19b0(param_1);
      QString::number(CONCAT44(10,&local_28),iVar8);
      break;
    case 6:
      dVar19 = *(double *)param_1;
      goto LAB_415b52e0;
    case 7:
      QString::QString((QString *)&local_28,*(undefined2 *)param_1);
      break;
    default:
      goto LAB_415b55c6;
    case 0xb:
      iVar8 = *(int *)param_1;
      if (*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) == 1) {
        QString::operator=(param_3,(QString *)(iVar8 + 0x10 + *(int *)(iVar8 + 8) * 4));
        return 1;
      }
      return 1;
    case 0xc:
      FUN_414f54e2(&local_28,*(int *)(*(int *)param_1 + 0xc) + *(int *)param_1,0xffffffff);
      break;
    case 0xe:
      QDate::toString(&local_28,param_1,1);
      break;
    case 0xf:
      QTime::toString(&local_28,param_1,1);
      break;
    case 0x10:
      QDateTime::toString(&local_28,param_1,1);
      break;
    case 0x11:
      QUrl::toString(&local_28,param_1,0);
      break;
    case 0x1e:
      QUuid::toString();
      break;
    case 0x22:
    case 0x25:
    case 0x28:
      QString::operator=(param_3,*param_1);
      return 1;
    case 0x26:
      dVar19 = (double)*(float *)param_1;
LAB_415b52e0:
      QString::number(dVar19,(char)&local_28,0x67);
      break;
    case 0x2d:
      ppuVar4 = &local_30;
      local_30 = QArrayData::shared_null;
      QJsonValue::toString((QString *)&local_28);
      puVar15 = *(undefined **)param_3;
      *(undefined **)param_3 = local_28;
      local_28 = puVar15;
      FUN_414d7bdc((QString *)&local_28);
      goto LAB_415b5294;
    }
    puVar15 = *(undefined **)param_3;
    ppuVar4 = &local_28;
    *(undefined **)param_3 = local_28;
    local_28 = puVar15;
LAB_415b5294:
    FUN_414d7bdc(ppuVar4);
    break;
  case 0xb:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 9) {
      for (iVar8 = 0; iVar8 < *(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8);
          iVar8 = iVar8 + 1) {
        QVariant::toString();
        FUN_414dc9cc(param_3,&local_28);
        FUN_414d7bdc(&local_28);
      }
    }
    else {
      if ((*(uint *)(param_1 + 8) & 0x3fffffff) != 10) {
        return 0;
      }
      local_30 = QListData::shared_null;
      FUN_414dc9cc(&local_30,param_1);
      if (*(undefined1 **)param_3 != local_30) {
        FUN_414e5ca0(&local_28,&local_30);
        puVar14 = *(undefined1 **)param_3;
        *(undefined **)param_3 = local_28;
        local_28 = puVar14;
        FUN_414dac86(&local_28);
      }
      FUN_414dac86(&local_30);
    }
    break;
  case 0xc:
    switch(*(uint *)(param_1 + 8) & 0x3fffffff) {
    case 1:
      if (*param_1 == (QDate)0x0) {
        pcVar7 = "false";
      }
      else {
        pcVar7 = "true";
      }
      QByteArray::QByteArray((QByteArray *)&local_28,pcVar7,-1);
      break;
    case 2:
    case 4:
    case 0x20:
    case 0x21:
      iVar8 = FUN_415b1a04(param_1);
      QByteArray::number(CONCAT44(10,&local_28),iVar8);
      break;
    case 3:
    case 5:
    case 0x23:
    case 0x24:
      iVar8 = FUN_415b19b0(param_1);
      QByteArray::number(CONCAT44(10,&local_28),iVar8);
      break;
    case 6:
      dVar19 = *(double *)param_1;
      goto LAB_415b572a;
    default:
      goto LAB_415b55c6;
    case 10:
      QString::toUtf8_helper((QString *)&local_28,(QString *)param_1);
      break;
    case 0x22:
    case 0x25:
    case 0x28:
      QByteArray::QByteArray((QByteArray *)&local_28,1,(char)*param_1);
      break;
    case 0x26:
      dVar19 = (double)*(float *)param_1;
LAB_415b572a:
      QByteArray::number(dVar19,(char)&local_28,0x67);
    }
    puVar15 = *(undefined **)param_3;
    *(undefined **)param_3 = local_28;
    local_28 = puVar15;
    FUN_414d7bbc(&local_28);
    break;
  default:
    goto LAB_415b55c6;
  case 0xe:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x10) {
      QDateTime::date();
    }
    else {
      if ((*(uint *)(param_1 + 8) & 0x3fffffff) != 10) {
        return 0;
      }
      QDate::fromString((QDate *)&local_48,param_1,1);
    }
    *(undefined4 *)param_3 = local_48;
    *(undefined4 *)(param_3 + 4) = uStack_44;
    uVar13 = *(int *)(param_3 + 4) + 0xb6 + (uint)(0x611006e0 < *(uint *)param_3);
    bVar17 = uVar13 < 0x16e;
    if (uVar13 == 0x16d) {
      bVar17 = *(uint *)param_3 + 0x9eeff91f < 0x3e147974;
    }
    if (!bVar17) {
      return 0;
    }
    return 1;
  case 0xf:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 10) {
      uVar6 = QTime::fromString(param_1,1);
    }
    else {
      if ((*(uint *)(param_1 + 8) & 0x3fffffff) != 0x10) {
        return 0;
      }
      uVar6 = QDateTime::time();
    }
    *(undefined4 *)param_3 = uVar6;
    uVar13 = QTime::isValid((QTime *)param_3);
    return uVar13;
  case 0x10:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 10) {
      QDateTime::fromString((QDateTime *)&local_28,param_1,1);
      QDateTime::operator=((QDateTime *)param_3,(QDateTime *)&local_28);
    }
    else {
      if ((*(uint *)(param_1 + 8) & 0x3fffffff) != 0xe) {
        return 0;
      }
      QDateTime::QDateTime((QDateTime *)&local_28,param_1);
      QDateTime::operator=((QDateTime *)param_3,(QDateTime *)&local_28);
    }
    QDateTime::~QDateTime((QDateTime *)&local_28);
    uVar13 = QDateTime::isValid((QDateTime *)param_3);
    return uVar13;
  case 0x11:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) != 10) {
      return 0;
    }
    QUrl::QUrl((QUrl *)&local_28,param_1,0);
    puVar15 = *(undefined **)param_3;
    *(undefined **)param_3 = local_28;
    local_28 = puVar15;
    QUrl::~QUrl((QUrl *)&local_28);
    break;
  case 0x13:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) != 0x14) {
      return 0;
    }
    puVar16 = (undefined4 *)**(int **)param_1;
    iVar8 = FUN_414d67c6(*puVar16);
    iVar9 = FUN_414d67c6(puVar16[1]);
    iVar10 = FUN_414d67c6(puVar16[2]);
    iVar11 = FUN_414d67c6(puVar16[3]);
    *(int *)param_3 = iVar8;
    *(int *)(param_3 + 4) = iVar9;
    *(int *)(param_3 + 8) = iVar8 + iVar10 + -1;
    *(int *)(param_3 + 0xc) = iVar9 + iVar11 + -1;
    break;
  case 0x14:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) != 0x13) {
      return 0;
    }
    piVar12 = (int *)**(int **)param_1;
    iVar8 = piVar12[1];
    uVar6 = VectorSignedToFloat(*piVar12,(byte)(in_fpscr >> 0x16) & 3);
    iVar9 = piVar12[3];
    uVar20 = VectorSignedToFloat((piVar12[2] - *piVar12) + 1,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)param_3 = uVar6;
    uVar6 = VectorSignedToFloat((iVar9 - iVar8) + 1,(byte)(in_fpscr >> 0x16) & 3);
    uVar21 = VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    goto LAB_415b54f2;
  case 0x15:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) != 0x16) {
      return 0;
    }
    uVar6 = FUN_414d67c6(*(undefined4 *)param_1);
    uVar21 = FUN_414d67c6(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)param_3 = uVar6;
    *(undefined4 *)(param_3 + 4) = uVar21;
    break;
  case 0x16:
    bVar17 = (*(uint *)(param_1 + 8) & 0x3fffffff) == 0x15;
    goto LAB_415b545e;
  case 0x17:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) != 0x18) {
      return 0;
    }
    iVar8 = **(int **)param_1;
    FUN_415b7022(&local_30,iVar8);
    FUN_415b7022(&local_38,iVar8 + 8);
    local_28 = local_30;
    local_24 = local_2c;
    iStack_20 = local_38;
    uStack_1c = uStack_34;
    goto LAB_415b54b8;
  case 0x18:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) != 0x17) {
      return 0;
    }
    puVar16 = (undefined4 *)**(int **)param_1;
    uVar21 = VectorSignedToFloat(puVar16[1],(byte)(in_fpscr >> 0x16) & 3);
    uVar6 = VectorSignedToFloat(*puVar16,(byte)(in_fpscr >> 0x16) & 3);
    uVar20 = VectorSignedToFloat(puVar16[2],(byte)(in_fpscr >> 0x16) & 3);
    uVar22 = puVar16[3];
    *(undefined4 *)param_3 = uVar6;
    uVar6 = VectorSignedToFloat(uVar22,(byte)(in_fpscr >> 0x16) & 3);
LAB_415b54f2:
    *(undefined4 *)(param_3 + 4) = uVar21;
    *(undefined4 *)(param_3 + 8) = uVar20;
    *(undefined4 *)(param_3 + 0xc) = uVar6;
    break;
  case 0x19:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) != 0x1a) {
      return 0;
    }
    FUN_415b7022(&local_50,param_1);
    *(undefined4 *)param_3 = local_50;
    *(undefined4 *)(param_3 + 4) = uStack_4c;
    break;
  case 0x1a:
    bVar17 = (*(uint *)(param_1 + 8) & 0x3fffffff) == 0x19;
LAB_415b545e:
    if (!bVar17) {
LAB_415b55c6:
      return 0;
    }
    uVar21 = VectorSignedToFloat(*(undefined4 *)(param_1 + 4),(byte)(in_fpscr >> 0x16) & 3);
    uVar6 = VectorSignedToFloat(*(undefined4 *)param_1,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(param_3 + 4) = uVar21;
    *(undefined4 *)param_3 = uVar6;
    break;
  case 0x1c:
    pcVar7 = (char *)QMetaType::typeName((QMetaType *)(*(uint *)(param_1 + 8) & 0x3fffffff),uVar13);
    iVar8 = qstrcmp(pcVar7,"QHash<QString, QVariant>");
    if (iVar8 != 0) {
      return 0;
    }
    iVar8 = *(int *)**(undefined4 **)param_1;
    if (iVar8 != *(int *)param_3) {
      FUN_414d5462(iVar8 + 8);
      iVar9 = FUN_414d5546(*(int *)param_3 + 8);
      if (iVar9 == 0) {
        QHashData::free_helper(*(QHashData **)param_3,FUN_415a446e + 1);
      }
      bVar1 = *(byte *)(iVar8 + 0x20);
      *(int *)param_3 = iVar8;
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        FUN_415b3a08(param_3);
      }
    }
    break;
  case 0x1e:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) != 10) {
      return 0;
    }
    QUuid::QUuid((QUuid *)&local_28,(QString *)param_1);
LAB_415b54b8:
    *(undefined **)param_3 = local_28;
    *(char **)(param_3 + 4) = local_24;
    *(int *)(param_3 + 8) = iStack_20;
    *(undefined4 *)(param_3 + 0xc) = uStack_1c;
    break;
  case 0x21:
    uVar3 = FUN_415b1c3a(param_1,param_4);
    goto LAB_415b57a8;
  case 0x22:
  case 0x28:
    QVar2 = (QString)FUN_415b1c3a(param_1,param_4);
    goto LAB_415b57ee;
  case 0x24:
    uVar3 = FUN_415b1b4e(param_1,param_4);
LAB_415b57a8:
    *(undefined2 *)param_3 = uVar3;
    goto LAB_415b57aa;
  case 0x25:
    QVar2 = (QString)FUN_415b1b4e(param_1,param_4);
LAB_415b57ee:
    *param_3 = QVar2;
    goto LAB_415b57aa;
  case 0x26:
    uVar13 = *(uint *)(param_1 + 8) & 0x3fffffff;
    if (0xc < uVar13) {
      if (0xd < (uVar13 + 0x3fffffe0 & 0x3fffffff)) goto switchD_415b5a74_caseD_7;
      switch(uVar13) {
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x28:
        goto switchD_415b5a74_caseD_2;
      case 0x23:
      case 0x24:
      case 0x25:
        goto switchD_415b5a74_caseD_3;
      default:
        goto switchD_415b5a74_caseD_7;
      case 0x2d:
        uVar6 = QJsonValue::toDouble(0.0);
        fVar18 = (float)(double)CONCAT44(extraout_s1_02,uVar6);
        goto LAB_415b5b08;
      }
    }
    if (uVar13 == 0) {
switchD_415b5a74_caseD_7:
      *(undefined4 *)param_3 = 0;
      return 0;
    }
    switch(uVar13) {
    case 1:
      fVar18 = (float)VectorUnsignedToFloat((uint)(byte)*param_1,(byte)(in_fpscr >> 0x16) & 3);
      break;
    case 2:
    case 4:
      goto switchD_415b5a74_caseD_2;
    case 3:
    case 5:
switchD_415b5a74_caseD_3:
      FUN_415b19b0(param_1);
      uVar6 = __aeabi_ul2f();
      goto LAB_415b5b40;
    case 6:
      fVar18 = (float)*(double *)param_1;
      break;
    default:
      goto switchD_415b5a74_caseD_7;
    case 10:
      fVar18 = (float)QString::toFloat((QString *)param_1,param_4);
      goto LAB_415b5b08;
    case 0xc:
      fVar18 = (float)QByteArray::toFloat((QByteArray *)param_1,param_4);
LAB_415b5b08:
      *(float *)param_3 = fVar18;
      return 1;
    }
    *(float *)param_3 = fVar18;
  }
  return 1;
switchD_415b5a74_caseD_2:
  FUN_415b1a04(param_1);
  uVar6 = __aeabi_l2f();
LAB_415b5b40:
  *(undefined4 *)param_3 = uVar6;
  return 1;
}
