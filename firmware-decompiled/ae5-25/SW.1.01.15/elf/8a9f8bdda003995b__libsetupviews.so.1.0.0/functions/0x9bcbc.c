// 功能：SetupRearFilter：保存 Info。
// 名称：saveInfo
// 地址：0x9bcbc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::saveInfo() */

void __thiscall SetupRearFilter::saveInfo(SetupRearFilter *this)

{
  QVariant *pQVar1;
  QSharedPointer *pQVar2;
  QDebug *pQVar3;
  int iVar4;
  int iVar5;
  undefined4 *local_68;
  QList<QString> aQStack_64 [4];
  QDebug aQStack_60 [4];
  undefined4 *local_5c;
  QVariant *local_58 [2];
  undefined4 *local_50 [2];
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_68 = &QListData::shared_null;
  for (iVar5 = 0;
      iVar5 < *(int *)(*(int *)(this + 0x44) + 0xc) - *(int *)(*(int *)(this + 0x44) + 8);
      iVar5 = iVar5 + 1) {
    pQVar2 = (QSharedPointer *)
             QList<QSharedPointer<_FilterInfo>>::at
                       ((QList<QSharedPointer<_FilterInfo>> *)(this + 0x44),iVar5);
    QSharedPointer<_FilterInfo>::QSharedPointer((QSharedPointer<_FilterInfo> *)local_58,pQVar2);
    if (local_58[0] != (QVariant *)0x0) {
      local_40 = local_68;
      local_68 = &QListData::shared_null;
      QList<QString>::~QList((QList<QString> *)&local_40);
      if (*(int *)(local_58[0] + 8) == 0) {
        iVar4 = 0x22f0;
      }
      else if (*(int *)(local_58[0] + 8) == 1) {
        iVar4 = 0x2728;
      }
      else {
        iVar4 = 0x2554;
      }
      QList<QString>::append((QList<QString> *)&local_68,*(QString **)((int)&__DT_PLTGOT + iVar4));
      if (*(int *)(local_58[0] + 0xc) == 0) {
        iVar4 = 0x1dc4;
      }
      else {
        iVar4 = 0x2468;
      }
      QList<QString>::append((QList<QString> *)&local_68,*(QString **)((int)&__DT_PLTGOT + iVar4));
      QString::QString((QString *)local_50,"%1");
      QString::arg((QList<QString> *)&local_40,(QString *)local_50,*(int *)(local_58[0] + 0x10),
                   *(int *)(local_58[0] + 0x10) >> 0x1f,0,10,0x20);
      QList<QString>::append((QList<QString> *)&local_68,(QString *)&local_40);
      QString::~QString((QString *)&local_40);
      QString::~QString((QString *)local_50);
      QString::QString((QString *)local_50,"%1");
      QString::arg((QList<QString> *)&local_40,(QString *)local_50,*(int *)(local_58[0] + 0x14),
                   *(int *)(local_58[0] + 0x14) >> 0x1f,0,10,0x20);
      QList<QString>::append((QList<QString> *)&local_68,(QString *)&local_40);
      QString::~QString((QString *)&local_40);
      QString::~QString((QString *)local_50);
      QString::QString((QString *)local_50,"%1");
      QString::arg((QList<QString> *)&local_40,(QString *)local_50,*(int *)(local_58[0] + 0x1c),
                   *(int *)(local_58[0] + 0x1c) >> 0x1f,0,10,0x20);
      QList<QString>::append((QList<QString> *)&local_68,(QString *)&local_40);
      QString::~QString((QString *)&local_40);
      QString::~QString((QString *)local_50);
      QString::QString((QString *)local_50,"%1");
      QString::arg((QList<QString> *)&local_40,(QString *)local_50,*(int *)(local_58[0] + 0x18),
                   *(int *)(local_58[0] + 0x18) >> 0x1f,0,10,0x20);
      QList<QString>::append((QList<QString> *)&local_68,(QString *)&local_40);
      QString::~QString((QString *)&local_40);
      QString::~QString((QString *)local_50);
      iVar4 = QList<QString>::count((QList<QString> *)&local_68);
      if (iVar4 == 6) {
        local_48 = 0x80000000;
        local_50[0] = (undefined4 *)0x0;
        local_5c = &QArrayData::shared_null;
        DataSaveControl::readSettingData((QString *)&local_40,local_58[0],(QString *)local_50);
        QVariant::toStringList();
        QVariant::~QVariant((QVariant *)&local_40);
        QString::~QString((QString *)&local_5c);
        QVariant::~QVariant((QVariant *)local_50);
        iVar4 = QList<QString>::operator==(aQStack_64,(QList *)&local_68);
        if (iVar4 == 0) {
          local_40 = (undefined4 *)0x1;
          uStack_3c = 0x24f;
          local_38 = "src/extendedview/setupaudioset.cpp";
          local_34 = "void SetupRearFilter::saveInfo()";
          local_30 = "default";
          QMessageLogger::debug();
          pQVar3 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Setup Audio]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"saveInfo");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x24f);
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"save new setting");
          QDebug::QDebug((QDebug *)&local_5c,pQVar3);
          ::operator<<((QString *)local_50,(QString *)&local_5c,(QList<QString> *)&local_68);
          QDebug::~QDebug((QDebug *)local_50);
          QDebug::~QDebug((QDebug *)&local_5c);
          QDebug::~QDebug(aQStack_60);
          pQVar1 = local_58[0];
          QVariant::QVariant((QVariant *)&local_40,(QStringList *)&local_68);
          local_50[0] = &QArrayData::shared_null;
          DataSaveControl::saveSettingData
                    ((QString *)pQVar1,(QVariant *)&local_40,(QString *)local_50);
          QString::~QString((QString *)local_50);
          QVariant::~QVariant((QVariant *)&local_40);
        }
        QList<QString>::~QList(aQStack_64);
      }
    }
    QSharedPointer<_FilterInfo>::~QSharedPointer((QSharedPointer<_FilterInfo> *)local_58);
  }
  QList<QString>::~QList((QList<QString> *)&local_68);
  return;
}
