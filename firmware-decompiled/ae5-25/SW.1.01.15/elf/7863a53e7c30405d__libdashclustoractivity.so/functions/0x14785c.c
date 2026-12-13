// 功能：CustomFunction：检查 NewVersionShow。
// 名称：checkNewVersionShow
// 地址：0x14785c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::checkNewVersionShow(QString, QString) */

int __thiscall
CustomFunction::checkNewVersionShow(CustomFunction *this,QString *param_2,QString *param_3)

{
  char cVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug *pQVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  QString aQStack_5c [4];
  int local_58;
  int iStack_54;
  QDebug aQStack_50 [4];
  QString *local_4c;
  int iStack_48;
  QString *local_44;
  int iStack_40;
  QString *local_3c;
  int iStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = *(QString **)param_2;
  QtPrivate::RefCount::ref((RefCount *)local_3c);
  PROread_VERSION(aQStack_5c,this,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  local_3c = (QString *)0x1;
  iStack_38 = 0x210;
  local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
  local_30 = "bool CustomFunction::checkNewVersionShow(QString, QString)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,param_2);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_5c);
  QDebug::operator<<(pQVar2,param_3);
  QDebug::~QDebug((QDebug *)&local_44);
  iVar3 = operator==(aQStack_5c,param_3);
  if (iVar3 == 0) {
    QString::toUtf8_helper((QString *)&local_58);
    QString::toUtf8_helper((QString *)&iStack_54);
    iVar6 = *(int *)(iStack_54 + 4);
    if (iVar6 != *(int *)(local_58 + 4)) {
      local_3c = (QString *)0x1;
      iStack_38 = 0x218;
      local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
      local_30 = "bool CustomFunction::checkNewVersionShow(QString, QString)";
      local_2c = "default";
      QMessageLogger::debug();
      QDebug::operator<<((QDebug *)&local_44,"check sizeout");
      pQVar2 = (QDebug *)&local_44;
LAB_0014795a:
      QDebug::~QDebug(pQVar2);
LAB_001479ec:
      QByteArray::~QByteArray((QByteArray *)&iStack_54);
      QByteArray::~QByteArray((QByteArray *)&local_58);
      goto LAB_001479f8;
    }
    for (iVar7 = 0; iVar7 < iVar6; iVar7 = iVar7 + 1) {
      local_3c = (QString *)&iStack_54;
      iStack_38 = iVar7;
      cVar1 = QByteRef::operator_cast_to_char((QByteRef *)&local_3c);
      uVar5 = (uint)*(byte *)(local_58 + iVar7 + *(int *)(local_58 + 0xc));
      if ((uint)(int)cVar1 < uVar5) {
        local_3c = (QString *)0x1;
        iStack_38 = 0x21d;
        local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
        local_30 = "bool CustomFunction::checkNewVersionShow(QString, QString)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"check true");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar7);
        local_4c = (QString *)&local_58;
        iStack_48 = iVar7;
        cVar1 = QByteRef::operator_cast_to_char((QByteRef *)&local_4c);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,cVar1);
        local_44 = (QString *)&iStack_54;
        iStack_40 = iVar7;
        cVar1 = QByteRef::operator_cast_to_char((QByteRef *)&local_44);
        QDebug::operator<<(pQVar2,cVar1);
        iVar3 = 1;
        QDebug::~QDebug(aQStack_50);
        goto LAB_001479ec;
      }
      cVar1 = QByteRef::operator_cast_to_char((QByteRef *)&local_3c);
      if (uVar5 < (uint)(int)cVar1) {
        local_3c = (QString *)0x1;
        iStack_38 = 0x220;
        pQVar2 = aQStack_50;
        local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
        local_30 = "bool CustomFunction::checkNewVersionShow(QString, QString)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar2,"check false");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,iVar7);
        local_4c = (QString *)&local_58;
        iStack_48 = iVar7;
        cVar1 = QByteRef::operator_cast_to_char((QByteRef *)&local_4c);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,cVar1);
        local_44 = (QString *)&iStack_54;
        iStack_40 = iVar7;
        cVar1 = QByteRef::operator_cast_to_char((QByteRef *)&local_44);
        QDebug::operator<<(pQVar4,cVar1);
        goto LAB_0014795a;
      }
    }
    QByteArray::~QByteArray((QByteArray *)&iStack_54);
    QByteArray::~QByteArray((QByteArray *)&local_58);
    local_3c = (QString *)0x1;
    iStack_38 = 0x225;
    local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
    local_30 = "bool CustomFunction::checkNewVersionShow(QString, QString)";
    local_2c = "default";
    QMessageLogger::debug();
    QDebug::operator<<((QDebug *)&local_44,"check exit");
  }
  else {
    local_3c = (QString *)0x1;
    iStack_38 = 0x212;
    local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
    local_30 = "bool CustomFunction::checkNewVersionShow(QString, QString)";
    local_2c = "default";
    QMessageLogger::debug();
    QDebug::operator<<((QDebug *)&local_44,"check same");
  }
  QDebug::~QDebug((QDebug *)&local_44);
LAB_001479f8:
  QString::~QString(aQStack_5c);
  return iVar3;
}
