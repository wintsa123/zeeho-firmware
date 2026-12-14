// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、QVariant::constData、QVariant::convert、FUN_0002ee90、QVariant::QVariant，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_0002f4cc，按多分支选择处理路径。
// 名称：FUN_0002f22c
// 地址：0x2f22c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002f22c(QVariant *param_1,QDBusMetaType *param_2,bool *param_3)

{
  QVariant QVar1;
  undefined2 uVar2;
  QDBusMetaType *pQVar3;
  void *pvVar4;
  void *pvVar5;
  QVariant *pQVar6;
  QVariant *pQVar7;
  undefined2 *puVar8;
  int iVar9;
  char *__s;
  QDBusArgument *pQVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 extraout_s1;
  undefined8 uVar13;
  QDBusArgument aQStack_4c [4];
  undefined4 *local_48;
  int iStack_44;
  int local_40;
  undefined4 *local_38;
  char *pcStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  pQVar3 = (QDBusMetaType *)QVariant::userType();
  if (pQVar3 != param_2) goto LAB_0002f4cc;
  if (0xc < (int)param_2) {
    if (pQVar3 == (QDBusMetaType *)0x24) {
      iVar9 = QVariant::userType();
      if (iVar9 == 0x24) {
        puVar8 = (undefined2 *)QVariant::constData();
        uVar2 = *puVar8;
      }
      else {
        iVar9 = QVariant::convert((int)param_3,(void *)0x24);
        uVar2 = 0;
        if (iVar9 != 0) {
          uVar2 = local_38._0_2_;
        }
      }
LAB_0002f316:
      *(undefined2 *)param_1 = uVar2;
      return;
    }
    if (pQVar3 == (QDBusMetaType *)0x25) {
      iVar9 = QVariant::userType();
      if (iVar9 == 0x25) {
        pQVar7 = (QVariant *)QVariant::constData();
        QVar1 = *pQVar7;
      }
      else {
        iVar9 = QVariant::convert((int)param_3,(void *)0x25);
        QVar1 = (QVariant)0x0;
        if (iVar9 != 0) {
          QVar1 = local_38._0_1_;
        }
      }
      goto LAB_0002f2d2;
    }
    if (pQVar3 == (QDBusMetaType *)0x21) {
      iVar9 = QVariant::userType();
      if (iVar9 == 0x21) {
        puVar8 = (undefined2 *)QVariant::constData();
        uVar2 = *puVar8;
      }
      else {
        iVar9 = QVariant::convert((int)param_3,(void *)0x21);
        uVar2 = 0;
        if (iVar9 != 0) {
          uVar2 = local_38._0_2_;
        }
      }
      goto LAB_0002f316;
    }
switchD_0002f25a_caseD_7:
    pQVar3 = (QDBusMetaType *)FUN_0002ee90();
    pQVar7 = (QVariant *)&local_48;
    if (param_2 == pQVar3) {
      pvVar4 = (void *)FUN_0002ee90();
      pvVar5 = (void *)QVariant::userType();
      if (pvVar4 == pvVar5) {
        pQVar6 = (QVariant *)QVariant::constData();
        QVariant::QVariant(pQVar7,pQVar6);
      }
      else {
        local_30 = (char *)0x80000000;
        local_38 = (undefined4 *)0x0;
        iVar9 = QVariant::convert((int)param_3,pvVar4);
        local_40 = (int)local_30;
        local_48 = local_38;
        if (iVar9 == 0) {
          local_40 = -0x80000000;
          local_48 = (undefined4 *)0x0;
        }
        else {
          local_38 = (undefined4 *)0x0;
          iStack_44 = (int)pcStack_34;
          local_30 = (char *)0x80000000;
        }
        QVariant::~QVariant((QVariant *)&local_38);
      }
      local_38 = *(undefined4 **)param_1;
      pcStack_34 = *(char **)(param_1 + 4);
      local_30 = *(char **)(param_1 + 8);
      *(undefined4 **)param_1 = local_48;
      *(int *)(param_1 + 4) = iStack_44;
      *(int *)(param_1 + 8) = local_40;
      local_48 = local_38;
      iStack_44 = (int)pcStack_34;
      local_40 = (int)local_30;
      QVariant::~QVariant(pQVar7);
      return;
    }
    pQVar3 = (QDBusMetaType *)FUN_0002f93c();
    if (param_2 == pQVar3) {
      pvVar4 = (void *)FUN_0002f93c();
    }
    else {
      pQVar3 = (QDBusMetaType *)FUN_0002f9bc();
      if (param_2 != pQVar3) {
        local_38 = (undefined4 *)0x1;
        pcStack_34 = (char *)0x7a;
        local_30 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusinterface.cpp";
        local_2c = "void copyArgument(void*, int, const QVariant&)";
        local_28 = "default";
        QMessageLogger::fatal
                  ((char *)&local_38,
                   "Found a decoded basic type in a D-Bus reply that shouldn\'t be there");
LAB_0002f4cc:
        iVar9 = QVariant::userType();
        uVar13 = FUN_0002ae9c();
        if (iVar9 != (int)uVar13) {
          return;
        }
        __s = (char *)QDBusMetaType::typeToSignature(param_2,(int)((ulonglong)uVar13 >> 0x20));
        if (__s == (char *)0x0) {
          return;
        }
        if (*__s == '\0') {
          return;
        }
        pvVar4 = (void *)FUN_0002ae9c();
        pvVar5 = (void *)QVariant::userType();
        if (pvVar4 == pvVar5) {
          pQVar10 = (QDBusArgument *)QVariant::constData();
          QDBusArgument::QDBusArgument(aQStack_4c,pQVar10);
        }
        else {
          QDBusArgument::QDBusArgument((QDBusArgument *)&local_38);
          iVar9 = QVariant::convert((int)param_3,pvVar4);
          if (iVar9 == 0) {
            QDBusArgument::QDBusArgument(aQStack_4c);
          }
          else {
            QDBusArgument::QDBusArgument(aQStack_4c,(QDBusArgument *)&local_38);
          }
          QDBusArgument::~QDBusArgument((QDBusArgument *)&local_38);
        }
        QDBusArgument::currentSignature();
        local_38 = (undefined4 *)strlen(__s);
        pcStack_34 = __s;
        iVar9 = QString::operator==((QString *)&local_48,local_38,__s);
        FUN_00022f08((QString *)&local_48);
        if (iVar9 != 0) {
          QDBusMetaType::demarshall(aQStack_4c,(int)param_2,param_1);
        }
        QDBusArgument::~QDBusArgument(aQStack_4c);
        return;
      }
      pvVar4 = (void *)FUN_0002f9bc();
    }
    pvVar5 = (void *)QVariant::userType();
    if (pvVar4 == pvVar5) {
      local_48 = (undefined4 *)QVariant::constData();
      local_48 = (undefined4 *)*local_48;
      FUN_00022ea8();
    }
    else {
      local_38 = &QArrayData::shared_null;
      iVar9 = QVariant::convert((int)param_3,pvVar4);
      local_48 = local_38;
      if (iVar9 == 0) {
        local_48 = &QArrayData::shared_null;
      }
      else {
        local_38 = &QArrayData::shared_null;
      }
      FUN_00022f08(&local_38);
    }
    puVar11 = *(undefined4 **)param_1;
    *(undefined4 **)param_1 = local_48;
    local_48 = puVar11;
LAB_0002f3a6:
    FUN_00022f08(pQVar7);
    return;
  }
  switch(param_2) {
  case (QDBusMetaType *)0x1:
    QVar1 = (QVariant)QVariant::toBool();
LAB_0002f2d2:
    *param_1 = QVar1;
    return;
  case (QDBusMetaType *)0x2:
    iVar9 = QVariant::toInt(param_3);
    goto LAB_0002f35e;
  case (QDBusMetaType *)0x3:
    iVar9 = QVariant::toUInt(param_3);
LAB_0002f35e:
    *(int *)param_1 = iVar9;
    break;
  case (QDBusMetaType *)0x4:
    uVar13 = QVariant::toLongLong(param_3);
    goto LAB_0002f374;
  case (QDBusMetaType *)0x5:
    uVar13 = QVariant::toULongLong(param_3);
LAB_0002f374:
    *(undefined8 *)param_1 = uVar13;
    break;
  case (QDBusMetaType *)0x6:
    uVar12 = QVariant::toDouble(param_3);
    *(ulonglong *)param_1 = CONCAT44(extraout_s1,uVar12);
    break;
  default:
    goto switchD_0002f25a_caseD_7;
  case (QDBusMetaType *)0xa:
    pQVar7 = (QVariant *)&local_38;
    QVariant::toString();
    puVar11 = *(undefined4 **)param_1;
    *(undefined4 **)param_1 = local_38;
    local_38 = puVar11;
    goto LAB_0002f3a6;
  case (QDBusMetaType *)0xb:
    QVariant::toStringList();
    if (*(undefined4 **)param_1 != local_48) {
      FUN_00024264(&local_38,&local_48);
      puVar11 = *(undefined4 **)param_1;
      *(undefined4 **)param_1 = local_38;
      local_38 = puVar11;
      FUN_00022f88(&local_38);
    }
    FUN_00022f88(&local_48);
    break;
  case (QDBusMetaType *)0xc:
    QVariant::toByteArray();
    puVar11 = *(undefined4 **)param_1;
    *(undefined4 **)param_1 = local_38;
    local_38 = puVar11;
    FUN_00022f3c(&local_38);
  }
  return;
}
