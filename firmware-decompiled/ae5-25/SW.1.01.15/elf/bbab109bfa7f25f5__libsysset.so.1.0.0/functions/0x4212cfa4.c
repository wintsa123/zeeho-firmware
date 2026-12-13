// 功能：DataDefaultPrivate：初始化 AudioSetting。
// 名称：initAudioSetting
// 地址：0x4212cfa4
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* DataDefaultPrivate::initAudioSetting() */

void DataDefaultPrivate::initAudioSetting(void)

{
  undefined4 *local_50;
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [20];

  local_50 = &QListData::shared_null;
  QList<QString>::append
            ((QList<QString> *)&local_50,(QString *)&SetupStrIdConst::setupAFilterThrough);
  QList<QString>::append
            ((QList<QString> *)&local_50,(QString *)&SetupStrIdConst::setupAFilterButterworth);
  QString::QString(aQStack_44,"12");
  QList<QString>::append((QList<QString> *)&local_50,aQStack_44);
  QString::QString(aQStack_40,"0");
  QList<QString>::append((QList<QString> *)&local_50,aQStack_40);
  QString::QString(aQStack_3c,"0");
  QList<QString>::append((QList<QString> *)&local_50,aQStack_3c);
  QString::QString(aQStack_38,"100");
  QList<QString>::append((QList<QString> *)&local_50,aQStack_38);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QVariant::QVariant((QVariant *)aQStack_38,(QList<QString> *)&local_50);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupAudioFrontFilter);
  QVariant::~QVariant((QVariant *)aQStack_38);
  QVariant::QVariant((QVariant *)aQStack_38,(QList<QString> *)&local_50);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupAudioRearFilter);
  QVariant::~QVariant((QVariant *)aQStack_38);
  QVariant::QVariant((QVariant *)aQStack_38,(QList<QString> *)&local_50);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupAudioSubFilter);
  QVariant::~QVariant((QVariant *)aQStack_38);
  QList<QString>::clear();
  QString::QString(aQStack_4c,"0");
  QList<QString>::append((QList<QString> *)&local_50,aQStack_4c);
  QString::QString(aQStack_48,"0");
  QList<QString>::append((QList<QString> *)&local_50,aQStack_48);
  QString::QString(aQStack_44,"0");
  QList<QString>::append((QList<QString> *)&local_50,aQStack_44);
  QString::QString(aQStack_40,"0");
  QList<QString>::append((QList<QString> *)&local_50,aQStack_40);
  QString::QString(aQStack_3c,"0");
  QList<QString>::append((QList<QString> *)&local_50,aQStack_3c);
  QString::QString(aQStack_38,"0");
  QList<QString>::append((QList<QString> *)&local_50,aQStack_38);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QVariant::QVariant((QVariant *)aQStack_38,(QList<QString> *)&local_50);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupAudioDelay);
  QVariant::~QVariant((QVariant *)aQStack_38);
  QVariant::QVariant((QVariant *)aQStack_38,true);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupDpsState);
  QVariant::~QVariant((QVariant *)aQStack_38);
  QVariant::QVariant((QVariant *)aQStack_38,true);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupStereoState);
  QVariant::~QVariant((QVariant *)aQStack_38);
  QVariant::QVariant((QVariant *)aQStack_38,(QString *)&SetupStrIdConst::setupProfileDefault);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupProfileMode);
  QVariant::~QVariant((QVariant *)aQStack_38);
  QVariant::QVariant((QVariant *)aQStack_38,-0xf);
  QHash<QString,QVariant>::insert
            ((QString *)&gDefSetting,(QVariant *)&SetupStrIdConst::setupDpsUserGain);
  QVariant::~QVariant((QVariant *)aQStack_38);
  QList<QString>::~QList((QList<QString> *)&local_50);
  return;
}
