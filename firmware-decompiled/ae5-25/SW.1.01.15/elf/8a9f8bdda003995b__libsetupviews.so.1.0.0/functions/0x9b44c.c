// 功能：SetupTimeCorrection：保存 设置。
// 名称：saveSetting
// 地址：0x9b44c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTimeCorrection::saveSetting() */

void __thiscall SetupTimeCorrection::saveSetting(SetupTimeCorrection *this)

{
  QDebug *pQVar1;
  int iVar2;
  float fVar3;
  undefined4 *local_60;
  QList<QString> aQStack_5c [4];
  QDebug aQStack_58 [4];
  undefined4 *local_54;
  undefined4 *local_50 [2];
  undefined4 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_60 = &QListData::shared_null;
  for (iVar2 = 0;
      iVar2 < *(int *)(*(int *)(this + 0x2c) + 0xc) - *(int *)(*(int *)(this + 0x2c) + 8);
      iVar2 = iVar2 + 1) {
    QString::QString((QString *)local_50,"%1");
    fVar3 = (float)QHash<AudioControl::AudioOutChannel,float>::value
                             ((QHash<AudioControl::AudioOutChannel,float> *)(this + 0x30),
                              *(AudioOutChannel **)
                               (*(int *)(this + 0x2c) +
                                (*(int *)(*(int *)(this + 0x2c) + 8) + iVar2) * 4 + 0x10));
    QString::arg(SUB84((double)fVar3,0),(QString *)&local_40,(QString *)local_50,0,0x67,0xffffffff,
                 0x20);
    QList<QString>::append((QList<QString> *)&local_60,(QString *)&local_40);
    QString::~QString((QString *)&local_40);
    QString::~QString((QString *)local_50);
  }
  local_48 = 0x80000000;
  local_50[0] = (undefined4 *)0x0;
  local_54 = &QArrayData::shared_null;
  DataSaveControl::readSettingData
            ((QString *)&local_40,(QVariant *)&SetupStrIdConst::setupAudioDelay,(QString *)local_50)
  ;
  QVariant::toStringList();
  QVariant::~QVariant((QVariant *)&local_40);
  QString::~QString((QString *)&local_54);
  QVariant::~QVariant((QVariant *)local_50);
  iVar2 = QList<QString>::operator==(aQStack_5c,(QList *)&local_60);
  if (iVar2 == 0) {
    local_40 = 1;
    uStack_3c = 0x105;
    local_38 = "src/extendedview/setupaudioset.cpp";
    local_34 = "void SetupTimeCorrection::saveSetting()";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Setup Audio]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"save new setting.");
    QDebug::QDebug((QDebug *)&local_54,pQVar1);
    ::operator<<((QString *)local_50,(QString *)&local_54,(QList<QString> *)&local_60);
    QDebug::~QDebug((QDebug *)local_50);
    QDebug::~QDebug((QDebug *)&local_54);
    QDebug::~QDebug(aQStack_58);
    QVariant::QVariant((QVariant *)&local_40,(QStringList *)&local_60);
    local_50[0] = &QArrayData::shared_null;
    DataSaveControl::saveSettingData
              ((QString *)&SetupStrIdConst::setupAudioDelay,(QVariant *)&local_40,
               (QString *)local_50);
    QString::~QString((QString *)local_50);
    QVariant::~QVariant((QVariant *)&local_40);
  }
  QList<QString>::~QList(aQStack_5c);
  QList<QString>::~QList((QList<QString> *)&local_60);
  return;
}
