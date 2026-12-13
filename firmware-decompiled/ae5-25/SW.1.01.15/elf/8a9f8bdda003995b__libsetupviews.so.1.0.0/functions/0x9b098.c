// 功能：SetupTimeCorrection：初始化 数据。
// 名称：initData
// 地址：0x9b098
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTimeCorrection::initData() */

void __thiscall SetupTimeCorrection::initData(SetupTimeCorrection *this)

{
  bool *pbVar1;
  int iVar2;
  QDebug *pQVar3;
  QString *this_00;
  undefined4 uVar4;
  QList<AudioControl::AudioOutChannel> *this_01;
  int iVar5;
  undefined4 *local_60;
  QStringList aQStack_5c [4];
  QList<QString> aQStack_58 [4];
  undefined4 *local_54;
  RefCount *local_50 [4];
  int local_40 [2];
  char *local_38;
  char *local_34;
  char *local_30;

  local_40[0] = *(int *)(this + 0x30);
  this_01 = (QList<AudioControl::AudioOutChannel> *)(this + 0x2c);
  iVar5 = 6;
  *(undefined4 **)(this + 0x30) = &QHashData::shared_null;
  QHash<AudioControl::AudioOutChannel,float>::~QHash
            ((QHash<AudioControl::AudioOutChannel,float> *)local_40);
  local_40[0] = *(int *)(this + 0x2c);
  *(undefined4 **)(this + 0x2c) = &QListData::shared_null;
  QList<AudioControl::AudioOutChannel>::~QList((QList<AudioControl::AudioOutChannel> *)local_40);
  local_40[0] = *(int *)(this + 0x28);
  *(undefined4 **)(this + 0x28) = &QListData::shared_null;
  QList<float>::~QList((QList<float> *)local_40);
  local_60 = &QListData::shared_null;
  do {
    local_40[0] = 0;
    QList<float>::append((QList<float> *)&local_60,(float *)local_40);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_40[0] = iVar5;
  QList<AudioControl::AudioOutChannel>::append(this_01,(AudioOutChannel *)local_40);
  local_40[0] = 1;
  QList<AudioControl::AudioOutChannel>::append(this_01,(AudioOutChannel *)local_40);
  local_40[0] = 2;
  QList<AudioControl::AudioOutChannel>::append(this_01,(AudioOutChannel *)local_40);
  local_40[0] = 3;
  QList<AudioControl::AudioOutChannel>::append(this_01,(AudioOutChannel *)local_40);
  local_40[0] = 4;
  QList<AudioControl::AudioOutChannel>::append(this_01,(AudioOutChannel *)local_40);
  local_40[0] = 5;
  QList<AudioControl::AudioOutChannel>::append(this_01,(AudioOutChannel *)local_40);
  this_00 = (QString *)local_50;
  local_50[0] = SetupStrIdConst::setupAudioDelay;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupAudioDelay);
  DataDefault::getDefault((QHash<AudioControl::AudioOutChannel,float> *)local_40,this_00);
  QVariant::toStringList();
  QVariant::~QVariant((QVariant *)local_40);
  QString::~QString(this_00);
  QVariant::QVariant((QVariant *)this_00,aQStack_5c);
  local_54 = &QArrayData::shared_null;
  DataSaveControl::readSettingData
            ((QString *)local_40,(QVariant *)&SetupStrIdConst::setupAudioDelay,this_00);
  QVariant::toStringList();
  QVariant::~QVariant((QVariant *)local_40);
  QString::~QString((QString *)&local_54);
  QVariant::~QVariant((QVariant *)this_00);
  iVar5 = QList<QString>::count((QList<QString> *)aQStack_5c);
  if (iVar5 == 6) {
    iVar5 = 0;
    do {
      pbVar1 = (bool *)QList<QString>::at((QList<QString> *)aQStack_5c,iVar5);
      local_40[0] = QString::toFloat(pbVar1);
      QList<float>::append((QList<float> *)(this + 0x28),(float *)local_40);
      iVar5 = iVar5 + 1;
      iVar2 = QList<QString>::count((QList<QString> *)aQStack_5c);
    } while (iVar5 < iVar2);
  }
  else if (*(undefined4 **)(this + 0x28) != local_60) {
    QList<float>::QList((QList *)local_40);
    uVar4 = *(undefined4 *)(this + 0x28);
    *(int *)(this + 0x28) = local_40[0];
    local_40[0] = uVar4;
    QList<float>::~QList((QList<float> *)local_40);
  }
  iVar5 = QList<QString>::count(aQStack_58);
  if (iVar5 == 6) {
    local_50[0] = (RefCount *)&QListData::shared_null;
    for (iVar5 = 0; iVar2 = QList<QString>::count(aQStack_58), iVar5 < iVar2; iVar5 = iVar5 + 1) {
      pbVar1 = (bool *)QList<QString>::at(aQStack_58,iVar5);
      local_40[0] = QString::toFloat(pbVar1);
      QList<float>::append((QList<float> *)this_00,(float *)local_40);
    }
    QList<float>::QList((QList *)local_40);
    setData(this,(QHash<AudioControl::AudioOutChannel,float> *)local_40);
    QList<float>::~QList((QList<float> *)local_40);
  }
  else {
    local_40[0] = 1;
    local_40[1] = 0xbd;
    local_38 = "src/extendedview/setupaudioset.cpp";
    local_34 = "void SetupTimeCorrection::initData()";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)this_00,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Setup Audio]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"\x1b[31m");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"\x1b[1m");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"load delay info failed.");
    QDebug::operator<<(pQVar3,"\x1b[0m \x1b[2m");
    QDebug::~QDebug((QDebug *)this_00);
    QList<float>::QList((QList *)local_40);
    setData(this,(QHash<AudioControl::AudioOutChannel,float> *)local_40);
    this_00 = (QString *)local_40;
  }
  QList<float>::~QList((QList<float> *)this_00);
  uVar4 = AudioControl::getInstance();
  *(undefined4 *)(this + 0x24) = uVar4;
  QList<QString>::~QList(aQStack_58);
  QList<QString>::~QList((QList<QString> *)aQStack_5c);
  QList<float>::~QList((QList<float> *)&local_60);
  return;
}
