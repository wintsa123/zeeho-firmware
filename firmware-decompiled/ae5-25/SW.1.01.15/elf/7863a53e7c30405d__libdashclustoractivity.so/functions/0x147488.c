// 功能：CustomFunction：检查 VersionShow。
// 名称：checkVersionShow
// 地址：0x147488
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::checkVersionShow(QString, QString) */

int __thiscall
CustomFunction::checkVersionShow(CustomFunction *this,undefined4 *param_2,QString *param_3)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  QString *pQVar4;
  QString *pQVar5;
  bool *pbVar6;
  int iVar7;
  int local_54;
  QString aQStack_4c [4];
  QList<QString> aQStack_48 [4];
  QList<QString> aQStack_44 [4];
  RefCount *local_40;
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (RefCount *)*param_2;
  QtPrivate::RefCount::ref(local_3c);
  PROread_VERSION(aQStack_4c,this,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  QString::QString((QString *)&local_40,"A");
  QString::QString((QString *)&local_3c,"0");
  QString::replace(aQStack_4c,(QString *)&local_40,(QString *)&local_3c,1);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)&local_40);
  local_40 = *(RefCount **)param_3;
  QtPrivate::RefCount::ref(local_40);
  QString::QString((QString *)&local_3c,".");
  QString::split(aQStack_48,(QString *)&local_40,(QString *)&local_3c,0,1);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)&local_40);
  QString::QString((QString *)&local_3c,".");
  QString::split(aQStack_44,aQStack_4c,(QString *)&local_3c,0,1);
  QString::~QString((QString *)&local_3c);
  iVar1 = operator==(aQStack_4c,param_3);
  if (iVar1 == 0) {
    iVar1 = QList<QString>::size(aQStack_44);
    iVar3 = QList<QString>::size(aQStack_48);
    if ((iVar1 == iVar3) && (0 < iVar1)) {
      pQVar4 = (QString *)QList<QString>::at(aQStack_44,0);
      pQVar5 = (QString *)QList<QString>::at(aQStack_48,0);
      local_54 = operator==(pQVar4,pQVar5);
      if (local_54 != 0) {
        for (iVar1 = 1; iVar3 = QList<QString>::size(aQStack_44), iVar1 < iVar3; iVar1 = iVar1 + 1)
        {
          pbVar6 = (bool *)QList<QString>::at(aQStack_44,iVar1);
          iVar3 = QString::toInt(pbVar6,0);
          pbVar6 = (bool *)QList<QString>::at(aQStack_48,iVar1);
          iVar7 = QString::toInt(pbVar6,0);
          if (iVar3 < iVar7) {
            local_3c = (RefCount *)0x1;
            uStack_38 = 0x200;
            local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
            local_30 = "bool CustomFunction::checkVersionShow(QString, QString)";
            local_2c = "default";
            QMessageLogger::debug();
            pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,iVar1);
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,":");
            pbVar6 = (bool *)QList<QString>::at(aQStack_44,iVar1);
            iVar3 = QString::toInt(pbVar6,0);
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"<");
            pbVar6 = (bool *)QList<QString>::at(aQStack_48,iVar1);
            iVar1 = QString::toInt(pbVar6,0);
            QDebug::operator<<(pQVar2,iVar1);
            QDebug::~QDebug((QDebug *)&local_40);
            local_3c = (RefCount *)0x1;
            uStack_38 = 0x201;
            local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
            local_30 = "bool CustomFunction::checkVersionShow(QString, QString)";
            local_2c = "default";
            QMessageLogger::debug();
            pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,aQStack_4c);
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"<");
            QDebug::operator<<(pQVar2,param_3);
            goto LAB_001476a0;
          }
          pbVar6 = (bool *)QList<QString>::at(aQStack_44,iVar1);
          iVar3 = QString::toInt(pbVar6,0);
          pbVar6 = (bool *)QList<QString>::at(aQStack_48,iVar1);
          iVar7 = QString::toInt(pbVar6,0);
          if (iVar7 < iVar3) {
            local_3c = (RefCount *)0x1;
            uStack_38 = 0x204;
            local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
            local_30 = "bool CustomFunction::checkVersionShow(QString, QString)";
            local_2c = "default";
            QMessageLogger::debug();
            pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,iVar1);
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,":");
            pbVar6 = (bool *)QList<QString>::at(aQStack_44,iVar1);
            iVar3 = QString::toInt(pbVar6,0);
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,">");
            pbVar6 = (bool *)QList<QString>::at(aQStack_48,iVar1);
            iVar1 = QString::toInt(pbVar6,0);
            QDebug::operator<<(pQVar2,iVar1);
            QDebug::~QDebug((QDebug *)&local_40);
            local_3c = (RefCount *)0x1;
            uStack_38 = 0x205;
            local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
            local_30 = "bool CustomFunction::checkVersionShow(QString, QString)";
            local_2c = "default";
            QMessageLogger::debug();
            pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,aQStack_4c);
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,">");
            QDebug::operator<<(pQVar2,param_3);
            QDebug::~QDebug((QDebug *)&local_40);
            break;
          }
        }
        goto LAB_0014778a;
      }
    }
  }
  else {
    local_3c = (RefCount *)0x1;
    uStack_38 = 0x1f8;
    local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
    local_30 = "bool CustomFunction::checkVersionShow(QString, QString)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,aQStack_4c);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"=");
    QDebug::operator<<(pQVar2,param_3);
LAB_001476a0:
    QDebug::~QDebug((QDebug *)&local_40);
  }
  local_54 = 0;
LAB_0014778a:
  QList<QString>::~QList(aQStack_44);
  QList<QString>::~QList(aQStack_48);
  QString::~QString(aQStack_4c);
  return local_54;
}
