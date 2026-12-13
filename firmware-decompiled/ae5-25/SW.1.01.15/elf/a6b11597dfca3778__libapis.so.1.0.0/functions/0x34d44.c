// 功能：OTAControl：判断是否为 NewVersion。
// 名称：isNewVersion
// 地址：0x34d44
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::isNewVersion(char*) */

undefined4 __thiscall OTAControl::isNewVersion(OTAControl *this,char *param_1)

{
  RefCount *pRVar1;
  QDebug *pQVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_70;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  RefCount *local_48;
  RefCount *local_44;
  QDebug aQStack_40 [4];
  RefCount *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (RefCount *)0x1;
  if (param_1 == (char *)0x0) {
    local_38 = 0x37a;
    local_34 = "otactrl/otacontrol.cpp";
    local_30 = "bool OTAControl::isNewVersion(char*)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
    QDebug::operator<<(pQVar2,"newVerCode is null");
    QDebug::~QDebug(aQStack_40);
    return 0;
  }
  local_38 = 0x37e;
  local_34 = "otactrl/otacontrol.cpp";
  local_30 = "bool OTAControl::isNewVersion(char*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"newVerCode :");
  QDebug::operator<<(pQVar2,param_1);
  QDebug::~QDebug(aQStack_40);
  QString::QString((QString *)&local_58,param_1);
  if (*(int *)(local_58 + 4) < 7) {
    local_3c = (RefCount *)0x1;
    local_38 = 0x381;
    local_34 = "otactrl/otacontrol.cpp";
    local_30 = "bool OTAControl::isNewVersion(char*)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
    QDebug::operator<<(pQVar2,"newVerCode is not version code length 7");
    uVar4 = 0;
    QDebug::~QDebug(aQStack_40);
    goto LAB_00034e6c;
  }
  QProcessEnvironment::systemEnvironment();
  QString::QString((QString *)aQStack_40,"SP_CONFIG_MODEL_CUSTOMER_VERSION");
  local_3c = (RefCount *)&QArrayData::shared_null;
  QProcessEnvironment::value((QString *)&local_54,(QString *)&local_44);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)aQStack_40);
  QProcessEnvironment::~QProcessEnvironment((QProcessEnvironment *)&local_44);
  local_3c = (RefCount *)0x1;
  local_38 = 0x385;
  local_34 = "otactrl/otacontrol.cpp";
  local_30 = "bool OTAControl::isNewVersion(char*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"oldVersion :");
  QDebug::operator<<(pQVar2,(QString *)&local_54);
  QDebug::~QDebug(aQStack_40);
  if (*(int *)(local_54 + 4) < 7) {
    local_3c = (RefCount *)0x1;
    local_38 = 0x387;
    local_34 = "otactrl/otacontrol.cpp";
    local_30 = "bool OTAControl::isNewVersion(char*)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
    QDebug::operator<<(pQVar2,"oldVersion is not version code length 7");
    uVar4 = 1;
    QDebug::~QDebug(aQStack_40);
  }
  else {
    QString::QString((QString *)&local_44,"_");
    QString::split(aQStack_40,(QString *)&local_58,(QString *)&local_44,0,1);
    uVar4 = QList<QString>::last((QList<QString> *)aQStack_40);
    QString::QString((QString *)&local_3c,".");
    QString::split((QList<QString> *)&local_50,uVar4,(QString *)&local_3c,0,1);
    QString::~QString((QString *)&local_3c);
    QList<QString>::~QList((QList<QString> *)aQStack_40);
    QString::~QString((QString *)&local_44);
    QList<QString>::removeFirst((QList<QString> *)&local_50);
    QString::QString((QString *)&local_44,"_");
    QString::split(aQStack_40,(QString *)&local_54,(QString *)&local_44,0,1);
    uVar4 = QList<QString>::last((QList<QString> *)aQStack_40);
    QString::QString((QString *)&local_3c,".");
    QString::split((QList<QString> *)&local_4c,uVar4,(QString *)&local_3c,0,1);
    QString::~QString((QString *)&local_3c);
    QList<QString>::~QList((QList<QString> *)aQStack_40);
    QString::~QString((QString *)&local_44);
    if (*(int *)(local_50 + 0xc) - *(int *)(local_50 + 8) == 3) {
      iVar5 = local_4c + 0x10;
      iVar3 = *(int *)(local_4c + 8);
      QString::QString((QString *)&local_3c,"SW");
      iVar3 = QString::compare(iVar5 + iVar3 * 4,(QString *)&local_3c,1);
      QString::~QString((QString *)&local_3c);
      if (iVar3 == 0) {
        QList<QString>::removeFirst((QList<QString> *)&local_4c);
      }
      if (*(int *)(local_4c + 0xc) - *(int *)(local_4c + 8) == 3) {
        local_70 = 0;
        do {
          local_48 = *(RefCount **)(local_50 + 0x10 + (*(int *)(local_50 + 8) + local_70) * 4);
          QtPrivate::RefCount::ref(local_48);
          local_44 = *(RefCount **)(local_4c + 0x10 + (*(int *)(local_4c + 8) + local_70) * 4);
          QtPrivate::RefCount::ref(local_44);
          if ((local_70 == 0) &&
             ((iVar3 = QString::startsWith((QString *)&local_44,0x76,1), iVar3 != 0 ||
              (iVar3 = QString::startsWith((QString *)&local_44,0x56,1), iVar3 != 0)))) {
            QString::mid((int)&local_3c,(int)&local_44);
            pRVar1 = local_3c;
            local_3c = local_44;
            local_44 = pRVar1;
            QString::~QString((QString *)&local_3c);
          }
          iVar3 = QString::toInt((bool *)&local_48,0);
          iVar5 = QString::toInt((bool *)&local_44,0);
          local_3c = (RefCount *)0x1;
          local_38 = 0x3a2;
          local_34 = "otactrl/otacontrol.cpp";
          local_30 = "bool OTAControl::isNewVersion(char*)";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"newC:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"  oldC:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar5);
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"  res:");
          QDebug::operator<<(pQVar2,iVar5 < iVar3);
          QDebug::~QDebug(aQStack_40);
          if (iVar5 < iVar3) {
            uVar4 = 1;
LAB_0003523a:
            QString::~QString((QString *)&local_44);
            QString::~QString((QString *)&local_48);
            goto LAB_00035150;
          }
          if (iVar3 < iVar5) {
            uVar4 = 0;
            goto LAB_0003523a;
          }
          QString::~QString((QString *)&local_44);
          QString::~QString((QString *)&local_48);
          local_70 = local_70 + 1;
        } while (local_70 != 3);
        goto LAB_00035066;
      }
      local_3c = (RefCount *)0x1;
      local_38 = 0x397;
      local_34 = "otactrl/otacontrol.cpp";
      local_30 = "bool OTAControl::isNewVersion(char*)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
      QDebug::operator<<(pQVar2,"oldVerCode length 3");
      uVar4 = 1;
      QDebug::~QDebug(aQStack_40);
    }
    else {
      local_3c = (RefCount *)0x1;
      local_38 = 0x38e;
      local_34 = "otactrl/otacontrol.cpp";
      local_30 = "bool OTAControl::isNewVersion(char*)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
      QDebug::operator<<(pQVar2,"newVerCode  length 3");
      QDebug::~QDebug(aQStack_40);
LAB_00035066:
      uVar4 = 0;
    }
LAB_00035150:
    QList<QString>::~QList((QList<QString> *)&local_4c);
    QList<QString>::~QList((QList<QString> *)&local_50);
  }
  QString::~QString((QString *)&local_54);
LAB_00034e6c:
  QString::~QString((QString *)&local_58);
  return uVar4;
}
