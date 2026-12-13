// 功能：功能未能确认；可见对 MCUCOMModule::getInstance、MCUCOMModule::mcucom_get_VersionInfo 的调用。
// 名称：ReInit
// 地址：0x14d154
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemInfo::ReInit(QSharedPointer<OperatorWidget>) */

void SystemInfo::ReInit(int param_1)

{
  bool bVar1;
  RefCount **ppRVar2;
  QDebug *pQVar3;
  QString *pQVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 *puVar7;
  CustomFunction *pCVar8;
  char *pcVar9;
  undefined4 uVar10;
  RefCount *pRVar11;
  QString *pQVar12;
  QString *pQVar13;
  int iVar14;
  uint uVar15;
  QList<QString> *pQVar16;
  uint uVar17;
  int iVar18;
  QList<QString> *pQVar19;
  QString *this;
  undefined4 *local_d4;
  RefCount *local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  QDebug aQStack_a4 [4];
  undefined2 local_a0;
  undefined2 uStack_9e;
  undefined4 uStack_9c;
  undefined2 local_98;
  RefCount *local_94;
  undefined4 uStack_90;
  char *local_8c;
  char *local_88;
  char *local_84;
  RefCount *local_80;
  undefined4 uStack_7c;
  char *pcStack_78;
  char *pcStack_74;
  char *local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  RefCount *local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  char *local_4c;
  char *local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;

  MCUCOMModule::getInstance();
  MCUCOMModule::mcucom_get_VersionInfo();
  local_58 = local_80;
  uStack_54 = uStack_7c;
  local_50 = pcStack_78;
  local_4c = pcStack_74;
  local_48 = local_70;
  uStack_44 = uStack_6c;
  uStack_40 = uStack_68;
  uStack_3c = uStack_64;
  local_38 = local_60;
  uStack_34 = uStack_5c;
  local_d4 = &QListData::shared_null;
  local_a0 = 0;
  uStack_9e = 0;
  uStack_9c = 0;
  local_98 = 0;
  QString::QString((QString *)&local_a8,"");
  iVar18 = 0;
  ppRVar2 = &local_58;
  pcVar5 = (char *)&local_a0;
  do {
    if (0xfd < (byte)(*(char *)ppRVar2 - 1U)) {
      if (iVar18 == 0) {
        QString::QString((QString *)&local_94,"");
        QList<QString>::append((QList<QString> *)&local_d4,(QString *)&local_94);
        goto LAB_0014d1fe;
      }
      break;
    }
    iVar18 = iVar18 + 1;
    *pcVar5 = *(char *)ppRVar2;
    ppRVar2 = (RefCount **)((int)ppRVar2 + 1);
    pcVar5 = pcVar5 + 1;
  } while (iVar18 != 10);
  QString::fromUtf8((QString *)&local_94,(char *)&local_a0,iVar18);
  QList<QString>::append((QList<QString> *)&local_d4,(QString *)&local_94);
LAB_0014d1fe:
  QString::~QString((QString *)&local_94);
  local_94 = (RefCount *)0x1;
  uStack_90 = 0x2a;
  local_8c = "../Menu/MenuSet/SystemSet/SystemInfo.cpp";
  local_88 = "QStringList ParseVersion(stATE_SYSTEM_VERSION_GET_INFO)";
  local_84 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_a4,"SystemInfo");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ParseVersion");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x2a);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,iVar18);
  pQVar4 = (QString *)QList<QString>::operator[]((int)&local_d4);
  QDebug::operator<<(pQVar3,pQVar4);
  QDebug::~QDebug(aQStack_a4);
  iVar18 = 0;
  local_a0 = 0;
  uStack_9e = 0;
  uStack_9c = 0;
  local_98 = 0;
  pcVar5 = (char *)((int)&local_50 + 2);
  pcVar9 = (char *)&local_a0;
  do {
    if (0xfd < (byte)(*pcVar5 - 1U)) {
      if (iVar18 == 0) {
        QString::QString((QString *)&local_94,"");
        QList<QString>::append((QList<QString> *)&local_d4,(QString *)&local_94);
        goto LAB_0014d2d6;
      }
      break;
    }
    iVar18 = iVar18 + 1;
    *pcVar9 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar9 = pcVar9 + 1;
  } while (iVar18 != 10);
  QString::fromUtf8((QString *)&local_94,(char *)&local_a0,iVar18);
  QList<QString>::append((QList<QString> *)&local_d4,(QString *)&local_94);
LAB_0014d2d6:
  QString::~QString((QString *)&local_94);
  local_94 = (RefCount *)0x1;
  uStack_90 = 0x3c;
  local_8c = "../Menu/MenuSet/SystemSet/SystemInfo.cpp";
  local_88 = "QStringList ParseVersion(stATE_SYSTEM_VERSION_GET_INFO)";
  local_84 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_a4,"SystemInfo");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ParseVersion");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3c);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,iVar18);
  pQVar4 = (QString *)QList<QString>::operator[]((int)&local_d4);
  QDebug::operator<<(pQVar3,pQVar4);
  iVar18 = 0;
  QDebug::~QDebug(aQStack_a4);
  local_a0 = 0;
  uStack_9e = 0;
  uStack_9c = 0;
  local_98 = 0;
  pcVar5 = (char *)((int)&uStack_3c + 2);
  pcVar9 = (char *)&local_a0;
  do {
    if (0xfd < (byte)(*pcVar5 - 1U)) {
      if (iVar18 == 0) {
        QString::QString((QString *)&local_94,"");
        QList<QString>::append((QList<QString> *)&local_d4,(QString *)&local_94);
        goto LAB_0014d3a0;
      }
      break;
    }
    iVar18 = iVar18 + 1;
    *pcVar9 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar9 = pcVar9 + 1;
  } while (iVar18 != 10);
  QString::fromUtf8((QString *)&local_94,(char *)&local_a0,iVar18);
  QList<QString>::append((QList<QString> *)&local_d4,(QString *)&local_94);
LAB_0014d3a0:
  QString::~QString((QString *)&local_94);
  local_94 = (RefCount *)0x1;
  uStack_90 = 0x4f;
  local_8c = "../Menu/MenuSet/SystemSet/SystemInfo.cpp";
  local_88 = "QStringList ParseVersion(stATE_SYSTEM_VERSION_GET_INFO)";
  local_84 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_a4,"SystemInfo");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ParseVersion");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x4f);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,iVar18);
  pQVar4 = (QString *)QList<QString>::operator[]((int)&local_d4);
  QDebug::operator<<(pQVar3,pQVar4);
  iVar18 = 0;
  QDebug::~QDebug(aQStack_a4);
  local_a0 = 0;
  uStack_9e = 0;
  uStack_9c = 0;
  local_98 = 0;
  pcVar5 = (char *)&uStack_44;
  pcVar9 = (char *)&local_a0;
  do {
    if (0xfd < (byte)(*pcVar5 - 1U)) {
      if (iVar18 == 0) {
        QString::QString((QString *)&local_94,"");
        QList<QString>::append((QList<QString> *)&local_d4,(QString *)&local_94);
        goto LAB_0014d466;
      }
      break;
    }
    iVar18 = iVar18 + 1;
    *pcVar9 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar9 = pcVar9 + 1;
  } while (iVar18 != 10);
  QString::fromUtf8((QString *)&local_94,(char *)&local_a0,iVar18);
  QList<QString>::append((QList<QString> *)&local_d4,(QString *)&local_94);
LAB_0014d466:
  QString::~QString((QString *)&local_94);
  local_94 = (RefCount *)0x1;
  uStack_90 = 0x62;
  local_8c = "../Menu/MenuSet/SystemSet/SystemInfo.cpp";
  local_88 = "QStringList ParseVersion(stATE_SYSTEM_VERSION_GET_INFO)";
  local_84 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_a4,"SystemInfo");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ParseVersion");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x62);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,iVar18);
  pQVar4 = (QString *)QList<QString>::operator[]((int)&local_d4);
  QDebug::operator<<(pQVar3,pQVar4);
  QDebug::~QDebug(aQStack_a4);
  QString::~QString((QString *)&local_a8);
  QString::QString((QString *)aQStack_a4,"");
  PropertyDelegate::GetPERSIST_SYS_PROP_VIN_MENU((PropertyDelegate *)&local_a0,aQStack_a4);
  bVar1 = *(int *)(CONCAT22(uStack_9e,local_a0) + 4) == 0;
  if (bVar1) {
    QCoreApplication::translate((char *)&local_58,"TrMenu",&LAB_001a2946,0);
    local_d0 = local_58;
    local_58 = (RefCount *)&QArrayData::shared_null;
  }
  else {
    QString::QString((QString *)&local_94,"");
    PropertyDelegate::GetPERSIST_SYS_PROP_VIN_MENU
              ((PropertyDelegate *)&local_d0,(QString *)&local_94);
  }
  uVar10 = *(undefined4 *)(param_1 + 0xac);
  *(RefCount **)(param_1 + 0xac) = local_d0;
  local_d0 = (RefCount *)uVar10;
  QString::~QString((QString *)&local_d0);
  if (bVar1) {
    QString::~QString((QString *)&local_58);
  }
  else {
    QString::~QString((QString *)&local_94);
  }
  QString::~QString((QString *)&local_a0);
  QString::~QString((QString *)aQStack_a4);
  pQVar4 = (QString *)(param_1 + 0xb0);
  piVar6 = (int *)QList<QString>::operator[]((int)&local_d4);
  bVar1 = *(int *)(*piVar6 + 4) == 0;
  if (bVar1) {
    QCoreApplication::translate((char *)&local_94,"TrMenu",&LAB_001a2946,0);
    local_58 = local_94;
    local_94 = (RefCount *)&QArrayData::shared_null;
  }
  else {
    puVar7 = (undefined4 *)QList<QString>::operator[]((int)&local_d4);
    local_58 = (RefCount *)*puVar7;
    QtPrivate::RefCount::ref(local_58);
  }
  pRVar11 = *(RefCount **)(param_1 + 0xb0);
  *(RefCount **)(param_1 + 0xb0) = local_58;
  local_58 = pRVar11;
  QString::~QString((QString *)&local_58);
  if (bVar1) {
    QString::~QString((QString *)&local_94);
  }
  piVar6 = (int *)QList<QString>::operator[]((int)&local_d4);
  bVar1 = *(int *)(*piVar6 + 4) == 0;
  if (bVar1) {
    QCoreApplication::translate((char *)&local_94,"TrMenu",&LAB_001a2946,0);
    local_58 = local_94;
    local_94 = (RefCount *)&QArrayData::shared_null;
  }
  else {
    puVar7 = (undefined4 *)QList<QString>::operator[]((int)&local_d4);
    local_58 = (RefCount *)*puVar7;
    QtPrivate::RefCount::ref(local_58);
  }
  pRVar11 = *(RefCount **)(param_1 + 0xb4);
  *(RefCount **)(param_1 + 0xb4) = local_58;
  local_58 = pRVar11;
  QString::~QString((QString *)&local_58);
  if (bVar1) {
    QString::~QString((QString *)&local_94);
  }
  this = (QString *)(param_1 + 0xb8);
  piVar6 = (int *)QList<QString>::operator[]((int)&local_d4);
  bVar1 = *(int *)(*piVar6 + 4) == 0;
  if (bVar1) {
    QCoreApplication::translate((char *)&local_94,"TrMenu",&LAB_001a2946,0);
    local_58 = local_94;
    local_94 = (RefCount *)&QArrayData::shared_null;
  }
  else {
    puVar7 = (undefined4 *)QList<QString>::operator[]((int)&local_d4);
    local_58 = (RefCount *)*puVar7;
    QtPrivate::RefCount::ref(local_58);
  }
  pRVar11 = *(RefCount **)(param_1 + 0xb8);
  *(RefCount **)(param_1 + 0xb8) = local_58;
  local_58 = pRVar11;
  QString::~QString((QString *)&local_58);
  if (bVar1) {
    QString::~QString((QString *)&local_94);
  }
  pQVar12 = (QString *)(param_1 + 0xcc);
  piVar6 = (int *)QList<QString>::operator[]((int)&local_d4);
  bVar1 = *(int *)(*piVar6 + 4) == 0;
  if (bVar1) {
    QCoreApplication::translate((char *)&local_94,"TrMenu",&LAB_001a2946,0);
    local_58 = local_94;
    local_94 = (RefCount *)&QArrayData::shared_null;
  }
  else {
    puVar7 = (undefined4 *)QList<QString>::operator[]((int)&local_d4);
    local_58 = (RefCount *)*puVar7;
    QtPrivate::RefCount::ref(local_58);
  }
  pRVar11 = *(RefCount **)(param_1 + 0xcc);
  *(RefCount **)(param_1 + 0xcc) = local_58;
  local_58 = pRVar11;
  QString::~QString((QString *)&local_58);
  if (bVar1) {
    QString::~QString((QString *)&local_94);
  }
  QString::QString((QString *)&local_a0,"SP_CONFIG_MODEL_CUSTOMER_VERSION");
  QProcessEnvironment::systemEnvironment();
  local_94 = (RefCount *)&QArrayData::shared_null;
  QProcessEnvironment::value((QString *)&local_cc,(QString *)&local_58);
  QString::~QString((QString *)&local_94);
  QProcessEnvironment::~QProcessEnvironment((QProcessEnvironment *)&local_58);
  uVar10 = *(undefined4 *)(param_1 + 0xbc);
  *(undefined4 *)(param_1 + 0xbc) = local_cc;
  local_cc = uVar10;
  QString::~QString((QString *)&local_cc);
  QString::~QString((QString *)&local_a0);
  QString::QString((QString *)&local_58,"");
  PropertyDelegate::GetSYS_PROP_IHU_HW_VERSION_MENU
            ((PropertyDelegate *)&local_c8,(QString *)&local_58);
  uVar10 = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0xc0) = local_c8;
  local_c8 = uVar10;
  QString::~QString((QString *)&local_c8);
  QString::~QString((QString *)&local_58);
  QString::QString((QString *)&local_58,"");
  PropertyDelegate::GetSYS_PROP_MCU_SW_VERSION_MENU
            ((PropertyDelegate *)&local_c4,(QString *)&local_58);
  uVar10 = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0xc4) = local_c4;
  local_c4 = uVar10;
  QString::~QString((QString *)&local_c4);
  QString::~QString((QString *)&local_58);
  pQVar13 = (QString *)(param_1 + 200);
  QString::QString((QString *)&local_58,"");
  PropertyDelegate::GetPERSIST_SYS_PROP_IHUID_MENU
            ((PropertyDelegate *)&local_c0,(QString *)&local_58);
  uVar10 = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(param_1 + 200) = local_c0;
  local_c0 = uVar10;
  QString::~QString((QString *)&local_c0);
  QString::~QString((QString *)&local_58);
  iVar18 = ConfigWord::GetInstance();
  if (*(char *)(iVar18 + 10) != '\x1b') {
    pQVar19 = (QList<QString> *)(param_1 + 0xd4);
    pQVar16 = (QList<QString> *)(param_1 + 0xd8);
    QList<QString>::clear();
    QList<QString>::clear();
    QString::QString((QString *)&local_58,&DAT_001a29cc);
    QList<QString>::append(pQVar19,(QString *)&local_58);
    QString::~QString((QString *)&local_58);
    QList<QString>::append(pQVar16,(QString *)(param_1 + 0xac));
    QString::QString((QString *)&local_58,&DAT_001a2a8a);
    QList<QString>::append(pQVar19,(QString *)&local_58);
    QString::~QString((QString *)&local_58);
    QList<QString>::append(pQVar16,pQVar4);
    QString::QString((QString *)&local_58,&DAT_001a29d6);
    QList<QString>::append(pQVar19,(QString *)&local_58);
    QString::~QString((QString *)&local_58);
    QList<QString>::append(pQVar16,(QString *)(param_1 + 0xb4));
    iVar18 = ConfigWord::GetInstance();
    if ((*(byte *)(iVar18 + 0x10) >> 6 == 2) ||
       (iVar18 = ConfigWord::GetInstance(), *(byte *)(iVar18 + 0x10) >> 6 == 3)) {
      piVar6 = (int *)QList<QString>::operator[]((int)&local_d4);
      if (*(int *)(*piVar6 + 4) == 0) {
        QString::QString((QString *)&local_58,&DAT_001a2a2d);
        QList<QString>::append(pQVar19,(QString *)&local_58);
        goto LAB_0014e138;
      }
      QString::QString((QString *)&local_58,&LAB_001a29f2);
      QList<QString>::append(pQVar19,(QString *)&local_58);
      QString::~QString((QString *)&local_58);
      QList<QString>::append(pQVar16,this);
      QString::QString((QString *)&local_58,&LAB_001a2a06);
      QList<QString>::append(pQVar19,(QString *)&local_58);
      QString::~QString((QString *)&local_58);
    }
    else {
      QString::QString((QString *)&local_58,&DAT_001a2a9d);
      QList<QString>::append(pQVar19,(QString *)&local_58);
LAB_0014e138:
      QString::~QString((QString *)&local_58);
      pQVar12 = this;
    }
    QList<QString>::append(pQVar16,pQVar12);
    QString::QString((QString *)&local_58,&DAT_001a2a1a);
    QList<QString>::append(pQVar19,(QString *)&local_58);
    QString::~QString((QString *)&local_58);
    QList<QString>::append(pQVar16,(QString *)(param_1 + 0xbc));
    QString::QString((QString *)&local_58,&DAT_001a2a40);
    QList<QString>::append(pQVar19,(QString *)&local_58);
    QString::~QString((QString *)&local_58);
    QList<QString>::append(pQVar16,(QString *)(param_1 + 0xc0));
    QString::QString((QString *)&local_58,&DAT_001a2a53);
    QList<QString>::append(pQVar19,(QString *)&local_58);
    QString::~QString((QString *)&local_58);
    QList<QString>::append(pQVar16,(QString *)(param_1 + 0xc4));
    QString::QString((QString *)&local_58,&DAT_001a2a63);
    QList<QString>::append(pQVar19,(QString *)&local_58);
    QString::~QString((QString *)&local_58);
    goto LAB_0014dff6;
  }
  piVar6 = (int *)QList<QString>::operator[]((int)&local_d4);
  if (*(int *)(*piVar6 + 4) == 0) {
    puVar7 = (undefined4 *)QList<QString>::operator[]((int)&local_d4);
    uVar10 = CustomFunction::GetInstance((QObject *)0x0);
    QString::QString((QString *)&local_58,"persist.sys.versionmotor");
    CustomFunction::PROread_VERSION(&local_bc,uVar10,&local_58);
    uVar10 = *puVar7;
    *puVar7 = local_bc;
    local_bc = uVar10;
    QString::~QString((QString *)&local_bc);
    QString::~QString((QString *)&local_58);
    piVar6 = (int *)QList<QString>::operator[]((int)&local_d4);
    bVar1 = *(int *)(*piVar6 + 4) == 0;
    if (bVar1) {
      QCoreApplication::translate((char *)&local_94,"TrMenu",&LAB_001a2946,0);
      local_58 = local_94;
      local_94 = (RefCount *)&QArrayData::shared_null;
    }
    else {
      puVar7 = (undefined4 *)QList<QString>::operator[]((int)&local_d4);
      local_58 = (RefCount *)*puVar7;
      QtPrivate::RefCount::ref(local_58);
    }
    pRVar11 = *(RefCount **)(param_1 + 0xb4);
    *(RefCount **)(param_1 + 0xb4) = local_58;
    local_58 = pRVar11;
    QString::~QString((QString *)&local_58);
    if (bVar1) goto LAB_0014d8c8;
  }
  else {
    pCVar8 = (CustomFunction *)CustomFunction::GetInstance((QObject *)0x0);
    QString::QString((QString *)&local_94,"persist.sys.versionmotor");
    puVar7 = (undefined4 *)QList<QString>::operator[]((int)&local_d4);
    local_58 = (RefCount *)*puVar7;
    QtPrivate::RefCount::ref(local_58);
    CustomFunction::PROwrite_VERSION(pCVar8,&local_94,(QString *)&local_58);
    QString::~QString((QString *)&local_58);
LAB_0014d8c8:
    QString::~QString((QString *)&local_94);
  }
  piVar6 = (int *)QList<QString>::operator[]((int)&local_d4);
  if (*(int *)(*piVar6 + 4) == 0) {
    puVar7 = (undefined4 *)QList<QString>::operator[]((int)&local_d4);
    uVar10 = CustomFunction::GetInstance((QObject *)0x0);
    QString::QString((QString *)&local_58,"persist.sys.versionbms1");
    CustomFunction::PROread_VERSION(&local_b8,uVar10,(QString *)&local_58);
    uVar10 = *puVar7;
    *puVar7 = local_b8;
    local_b8 = uVar10;
    QString::~QString((QString *)&local_b8);
    QString::~QString((QString *)&local_58);
    piVar6 = (int *)QList<QString>::operator[]((int)&local_d4);
    bVar1 = *(int *)(*piVar6 + 4) == 0;
    if (bVar1) {
      QCoreApplication::translate((char *)&local_94,"TrMenu",&LAB_001a2946,0);
      local_58 = local_94;
      local_94 = (RefCount *)&QArrayData::shared_null;
    }
    else {
      puVar7 = (undefined4 *)QList<QString>::operator[]((int)&local_d4);
      local_58 = (RefCount *)*puVar7;
      QtPrivate::RefCount::ref(local_58);
    }
    pRVar11 = *(RefCount **)(param_1 + 0xb8);
    *(RefCount **)(param_1 + 0xb8) = local_58;
    local_58 = pRVar11;
    QString::~QString((QString *)&local_58);
    if (bVar1) goto LAB_0014d9bc;
  }
  else {
    pCVar8 = (CustomFunction *)CustomFunction::GetInstance((QObject *)0x0);
    QString::QString((QString *)&local_94,"persist.sys.versionbms1");
    puVar7 = (undefined4 *)QList<QString>::operator[]((int)&local_d4);
    local_58 = (RefCount *)*puVar7;
    QtPrivate::RefCount::ref(local_58);
    CustomFunction::PROwrite_VERSION(pCVar8,&local_94,(QString *)&local_58);
    QString::~QString((QString *)&local_58);
LAB_0014d9bc:
    QString::~QString((QString *)&local_94);
  }
  piVar6 = (int *)QList<QString>::operator[]((int)&local_d4);
  if (*(int *)(*piVar6 + 4) == 0) {
    puVar7 = (undefined4 *)QList<QString>::operator[]((int)&local_d4);
    uVar10 = CustomFunction::GetInstance((QObject *)0x0);
    QString::QString((QString *)&local_58,"persist.sys.versionbms2");
    CustomFunction::PROread_VERSION(&local_b4,uVar10,(QString *)&local_58);
    uVar10 = *puVar7;
    *puVar7 = local_b4;
    local_b4 = uVar10;
    QString::~QString((QString *)&local_b4);
    QString::~QString((QString *)&local_58);
    piVar6 = (int *)QList<QString>::operator[]((int)&local_d4);
    bVar1 = *(int *)(*piVar6 + 4) == 0;
    if (bVar1) {
      QCoreApplication::translate((char *)&local_94,"TrMenu",&LAB_001a2946,0);
      local_58 = local_94;
      local_94 = (RefCount *)&QArrayData::shared_null;
    }
    else {
      puVar7 = (undefined4 *)QList<QString>::operator[]((int)&local_d4);
      local_58 = (RefCount *)*puVar7;
      QtPrivate::RefCount::ref(local_58);
    }
    pRVar11 = *(RefCount **)(param_1 + 0xb0);
    *(RefCount **)(param_1 + 0xb0) = local_58;
    local_58 = pRVar11;
    QString::~QString((QString *)&local_58);
    if (bVar1) goto LAB_0014daaa;
  }
  else {
    pCVar8 = (CustomFunction *)CustomFunction::GetInstance((QObject *)0x0);
    QString::QString((QString *)&local_94,"persist.sys.versionbms2");
    puVar7 = (undefined4 *)QList<QString>::operator[]((int)&local_d4);
    local_58 = (RefCount *)*puVar7;
    QtPrivate::RefCount::ref(local_58);
    CustomFunction::PROwrite_VERSION(pCVar8,&local_94,(QString *)&local_58);
    QString::~QString((QString *)&local_58);
LAB_0014daaa:
    QString::~QString((QString *)&local_94);
  }
  piVar6 = (int *)QList<QString>::operator[]((int)&local_d4);
  if (*(int *)(*piVar6 + 4) == 0) {
    puVar7 = (undefined4 *)QList<QString>::operator[]((int)&local_d4);
    uVar10 = CustomFunction::GetInstance((QObject *)0x0);
    QString::QString((QString *)&local_58,"persist.sys.versionbcm");
    CustomFunction::PROread_VERSION(&local_b0,uVar10,(QString *)&local_58);
    uVar10 = *puVar7;
    *puVar7 = local_b0;
    local_b0 = uVar10;
    QString::~QString((QString *)&local_b0);
    QString::~QString((QString *)&local_58);
    piVar6 = (int *)QList<QString>::operator[]((int)&local_d4);
    bVar1 = *(int *)(*piVar6 + 4) == 0;
    if (bVar1) {
      QCoreApplication::translate((char *)&local_94,"TrMenu",&LAB_001a2946,0);
      local_58 = local_94;
      local_94 = (RefCount *)&QArrayData::shared_null;
    }
    else {
      puVar7 = (undefined4 *)QList<QString>::operator[]((int)&local_d4);
      local_58 = (RefCount *)*puVar7;
      QtPrivate::RefCount::ref(local_58);
    }
    pRVar11 = *(RefCount **)(param_1 + 0xcc);
    *(RefCount **)(param_1 + 0xcc) = local_58;
    local_58 = pRVar11;
    QString::~QString((QString *)&local_58);
    if (bVar1) goto LAB_0014db94;
  }
  else {
    pCVar8 = (CustomFunction *)CustomFunction::GetInstance((QObject *)0x0);
    QString::QString((QString *)&local_94,"persist.sys.versionbcm");
    puVar7 = (undefined4 *)QList<QString>::operator[]((int)&local_d4);
    local_58 = (RefCount *)*puVar7;
    QtPrivate::RefCount::ref(local_58);
    CustomFunction::PROwrite_VERSION(pCVar8,&local_94,(QString *)&local_58);
    QString::~QString((QString *)&local_58);
LAB_0014db94:
    QString::~QString((QString *)&local_94);
  }
  MCUCOMModule::GetInstance();
  MCUCOMModule::mcucom_get_power_battery();
  uVar17 = (uint)local_94 & 0xff;
  if (uVar17 == 0xff) {
    puVar7 = (undefined4 *)QList<QString>::operator[]((int)&local_d4);
    pRVar11 = (RefCount *)*puVar7;
    if (pRVar11 != (RefCount *)&QArrayData::shared_null) {
      *puVar7 = &QArrayData::shared_null;
      local_58 = pRVar11;
      QString::~QString((QString *)&local_58);
    }
    QCoreApplication::translate((char *)&local_ac,"TrMenu",&LAB_001a2946,0);
    uVar10 = *(undefined4 *)(param_1 + 0xb8);
    *(undefined4 *)(param_1 + 0xb8) = local_ac;
    local_ac = uVar10;
    QString::~QString((QString *)&local_ac);
  }
  MCUCOMModule::GetInstance();
  MCUCOMModule::mcucom_get_power_battery();
  uVar15 = (uint)local_58 >> 8 & 0xff;
  if (uVar15 == 0xff) {
    puVar7 = (undefined4 *)QList<QString>::operator[]((int)&local_d4);
    pRVar11 = (RefCount *)*puVar7;
    if (pRVar11 != (RefCount *)&QArrayData::shared_null) {
      *puVar7 = &QArrayData::shared_null;
      local_58 = pRVar11;
      QString::~QString((QString *)&local_58);
    }
    QCoreApplication::translate((char *)&local_a8,"TrMenu",&LAB_001a2946,0);
    uVar10 = *(undefined4 *)(param_1 + 0xb0);
    *(undefined4 *)(param_1 + 0xb0) = local_a8;
    local_a8 = uVar10;
    QString::~QString((QString *)&local_a8);
  }
  local_58 = (RefCount *)0x1;
  uStack_54 = 0xe9;
  local_50 = "../Menu/MenuSet/SystemSet/SystemInfo.cpp";
  local_4c = "virtual void SystemInfo::ReInit(QSharedPointer<OperatorWidget>)";
  local_48 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_94,"SystemInfo:SOC");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,uVar17);
  QDebug::operator<<(pQVar3,uVar15);
  QDebug::~QDebug((QDebug *)&local_94);
  piVar6 = (int *)QList<QString>::operator[]((int)&local_d4);
  if ((*(int *)(*piVar6 + 4) == 0) ||
     (piVar6 = (int *)QList<QString>::operator[]((int)&local_d4), *(int *)(*piVar6 + 4) == 0)) {
    piVar6 = (int *)QList<QString>::operator[]((int)&local_d4);
    if (*(int *)(*piVar6 + 4) == 0) {
      piVar6 = (int *)QList<QString>::operator[]((int)&local_d4);
      iVar18 = 0;
      if (*(int *)(*piVar6 + 4) == 0) goto LAB_0014dd68;
      QString::operator=(this,pQVar4);
    }
    iVar18 = 1;
  }
  else {
    iVar18 = 2;
  }
LAB_0014dd68:
  pQVar19 = (QList<QString> *)(param_1 + 0xd4);
  pQVar16 = (QList<QString> *)(param_1 + 0xd8);
  QList<QString>::clear();
  QList<QString>::clear();
  QString::QString((QString *)&local_58,&DAT_001a29cc);
  QList<QString>::append(pQVar19,(QString *)&local_58);
  QString::~QString((QString *)&local_58);
  QList<QString>::append(pQVar16,(QString *)(param_1 + 0xac));
  QString::QString((QString *)&local_58,&DAT_001a29d6);
  QList<QString>::append(pQVar19,(QString *)&local_58);
  QString::~QString((QString *)&local_58);
  QList<QString>::append(pQVar16,(QString *)(param_1 + 0xb4));
  if (iVar18 == 2) {
    QString::QString((QString *)&local_58,&LAB_001a29f2);
    QList<QString>::append(pQVar19,(QString *)&local_58);
    QString::~QString((QString *)&local_58);
    QList<QString>::append(pQVar16,this);
    QString::QString((QString *)&local_58,&LAB_001a2a06);
    QList<QString>::append(pQVar19,(QString *)&local_58);
    QString::~QString((QString *)&local_58);
    this = pQVar4;
  }
  else {
    QString::QString((QString *)&local_58,&DAT_001a2a2d);
    QList<QString>::append(pQVar19,(QString *)&local_58);
    QString::~QString((QString *)&local_58);
  }
  QList<QString>::append(pQVar16,this);
  QString::QString((QString *)&local_58,&DAT_001a2a1a);
  QList<QString>::append(pQVar19,(QString *)&local_58);
  QString::~QString((QString *)&local_58);
  QList<QString>::append(pQVar16,(QString *)(param_1 + 0xbc));
  QString::QString((QString *)&local_58,&DAT_001a2a40);
  QList<QString>::append(pQVar19,(QString *)&local_58);
  QString::~QString((QString *)&local_58);
  QList<QString>::append(pQVar16,(QString *)(param_1 + 0xc0));
  QString::QString((QString *)&local_58,&DAT_001a2a53);
  QList<QString>::append(pQVar19,(QString *)&local_58);
  QString::~QString((QString *)&local_58);
  QList<QString>::append(pQVar16,(QString *)(param_1 + 0xc4));
  QString::QString((QString *)&local_58,&DAT_001a2a63);
  QList<QString>::append(pQVar19,(QString *)&local_58);
  QString::~QString((QString *)&local_58);
  QList<QString>::append(pQVar16,pQVar13);
  QString::QString((QString *)&local_58,&DAT_001a2a6e);
  QList<QString>::append(pQVar19,(QString *)&local_58);
  QString::~QString((QString *)&local_58);
  pQVar13 = pQVar12;
LAB_0014dff6:
  QList<QString>::append((QList<QString> *)(param_1 + 0xd8),pQVar13);
  iVar18 = 0;
  while( true ) {
    iVar14 = *(int *)(*(int *)(param_1 + 0xd8) + 0xc) - *(int *)(*(int *)(param_1 + 0xd8) + 8);
    if (iVar14 <= iVar18) break;
    uVar10 = QList<QString>::operator[](param_1 + 0xd8);
    QString::QString((QString *)&local_94,"SW.");
    QString::QString((QString *)&local_58,"V");
    QString::replace(uVar10,(QString *)&local_94,(QString *)&local_58,1);
    iVar18 = iVar18 + 1;
    QString::~QString((QString *)&local_58);
    QString::~QString((QString *)&local_94);
  }
  if ((iVar14 < 9) && (0 < *(int *)(param_1 + 0xd0))) {
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  local_58 = (RefCount *)0x1;
  uStack_54 = 0x137;
  local_50 = "../Menu/MenuSet/SystemSet/SystemInfo.cpp";
  local_4c = "virtual void SystemInfo::ReInit(QSharedPointer<OperatorWidget>)";
  local_48 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_a0,"SystemInfo");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ReInit");
  piVar6 = (int *)QDebug::operator<<(pQVar3,0x137);
  local_94 = (RefCount *)*piVar6;
  *(int *)(local_94 + 0xc) = *(int *)(local_94 + 0xc) + 1;
  ::operator<<(aQStack_a4,(QString *)&local_94,param_1 + 0xd4);
  QDebug::~QDebug(aQStack_a4);
  QDebug::~QDebug((QDebug *)&local_94);
  QDebug::~QDebug((QDebug *)&local_a0);
  local_58 = (RefCount *)0x1;
  uStack_54 = 0x138;
  local_50 = "../Menu/MenuSet/SystemSet/SystemInfo.cpp";
  local_4c = "virtual void SystemInfo::ReInit(QSharedPointer<OperatorWidget>)";
  local_48 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_a4,"SystemInfo");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ReInit");
  piVar6 = (int *)QDebug::operator<<(pQVar3,0x138);
  local_94 = (RefCount *)*piVar6;
  *(int *)(local_94 + 0xc) = *(int *)(local_94 + 0xc) + 1;
  ::operator<<((QDebug *)&local_a0,(QString *)&local_94,param_1 + 0xd8);
  QDebug::~QDebug((QDebug *)&local_a0);
  QDebug::~QDebug((QDebug *)&local_94);
  QDebug::~QDebug(aQStack_a4);
  QList<QString>::~QList((QList<QString> *)&local_d4);
  return;
}
