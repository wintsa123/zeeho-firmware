// 功能：SetupBongiovi：初始化 数据。
// 名称：initData
// 地址：0x93570
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::initData() */

void __thiscall SetupBongiovi::initData(SetupBongiovi *this)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  undefined4 *local_4c;
  RefCount *local_48 [4];
  QVariant aQStack_38 [20];

  uVar4 = AudioControl::getInstance();
  *(undefined4 *)(this + 0x34) = uVar4;
  local_48[0] = SetupStrIdConst::setupDpsState;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupDpsState);
  DataDefault::getDefault(aQStack_38,(QString *)local_48);
  bVar1 = (bool)QVariant::toBool();
  QVariant::~QVariant(aQStack_38);
  QString::~QString((QString *)local_48);
  local_48[0] = SetupStrIdConst::setupStereoState;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupStereoState);
  DataDefault::getDefault(aQStack_38,(QString *)local_48);
  bVar2 = (bool)QVariant::toBool();
  QVariant::~QVariant(aQStack_38);
  QString::~QString((QString *)local_48);
  local_48[0] = SetupStrIdConst::setupDpsUserGain;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupDpsUserGain);
  DataDefault::getDefault(aQStack_38,(QString *)local_48);
  iVar5 = QVariant::toInt((bool *)aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QString::~QString((QString *)local_48);
  local_48[0] = SetupStrIdConst::setupProfileMode;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupProfileMode);
  DataDefault::getDefault(aQStack_38,(QString *)local_48);
  QVariant::toString();
  QVariant::~QVariant(aQStack_38);
  QString::~QString((QString *)local_48);
  QVariant::QVariant((QVariant *)local_48,bVar1);
  local_4c = &QArrayData::shared_null;
  DataSaveControl::readSettingData
            ((QString *)aQStack_38,(QVariant *)&SetupStrIdConst::setupDpsState,(QString *)local_48);
  bVar3 = QVariant::toBool();
  this[0x2c] = (SetupBongiovi)((byte)this[0x2c] & 0xfd | (bVar3 & 1) << 1);
  QVariant::~QVariant(aQStack_38);
  QString::~QString((QString *)&local_4c);
  QVariant::~QVariant((QVariant *)local_48);
  QVariant::QVariant((QVariant *)local_48,bVar2);
  local_4c = &QArrayData::shared_null;
  DataSaveControl::readSettingData
            ((QString *)aQStack_38,(QVariant *)&SetupStrIdConst::setupStereoState,
             (QString *)local_48);
  bVar3 = QVariant::toBool();
  this[0x2c] = (SetupBongiovi)((byte)this[0x2c] & 0xfb | (bVar3 & 1) << 2);
  QVariant::~QVariant(aQStack_38);
  QString::~QString((QString *)&local_4c);
  QVariant::~QVariant((QVariant *)local_48);
  QVariant::QVariant((QVariant *)local_48,iVar5);
  local_4c = &QArrayData::shared_null;
  DataSaveControl::readSettingData
            ((QString *)aQStack_38,(QVariant *)&SetupStrIdConst::setupDpsUserGain,
             (QString *)local_48);
  uVar4 = QVariant::toInt((bool *)aQStack_38);
  *(undefined4 *)(this + 0x30) = uVar4;
  QVariant::~QVariant(aQStack_38);
  QString::~QString((QString *)&local_4c);
  QVariant::~QVariant((QVariant *)local_48);
  QVariant::QVariant((QVariant *)local_48,aQStack_54);
  local_4c = &QArrayData::shared_null;
  DataSaveControl::readSettingData
            ((QString *)aQStack_38,(QVariant *)&SetupStrIdConst::setupProfileMode,
             (QString *)local_48);
  QVariant::toString();
  QVariant::~QVariant(aQStack_38);
  QString::~QString((QString *)&local_4c);
  QVariant::~QVariant((QVariant *)local_48);
  QString::QString((QString *)aQStack_38,"opTest2");
  initListModle(this,aQStack_50,(QString *)aQStack_38);
  QString::~QString((QString *)aQStack_38);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_54);
  return;
}
