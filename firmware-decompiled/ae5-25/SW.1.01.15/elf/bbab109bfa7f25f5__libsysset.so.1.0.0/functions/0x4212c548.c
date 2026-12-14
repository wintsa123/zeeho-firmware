// 功能：DataDefault::getGroupDefaultData：针对 “MainVolume” 音频组清空输出 QHash，并写入 S+FilePlayer_APP、S+DiscPlayer_APP、S+BtMusic_APP、S+BtRingtone_APP、S+BtPhone_APP、S+AuxIn_APP、S+Mic_APP、S+GPS_APP、S+CarPlayMedia_APP、S+CarPlayAlert_APP、S+CarPlayTelephony_APP、S+CarPlaySpeech_APP、S+CarPlayDefault_APP、S+IPod_APP、S+CarLife_APP、S+WebLink_APP、S+IosMirror_APP 等 17 个键，值均为同一类空 QVariant；其它组不处理。
// 名称：getGroupDefaultData
// 地址：0x4212c548
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* DataDefault::getGroupDefaultData(QString const&, QHash<QString, QVariant>&) */

void DataDefault::getGroupDefaultData(QString *param_1,QHash *param_2)

{
  int iVar1;
  QString aQStack_24 [4];
  undefined4 local_20 [4];

  iVar1 = operator==(param_1,(QString *)&ComStrIdConst::mainVolumeGroup);
  if (iVar1 != 0) {
    local_20[0] = *(undefined4 *)param_2;
    *(undefined4 **)param_2 = &QHashData::shared_null;
    QHash<QString,QVariant>::~QHash((QHash<QString,QVariant> *)local_20);
    QString::QString(aQStack_24,"S+FilePlayer_APP");
    QVariant::QVariant((QVariant *)local_20,0xc);
    QHash<QString,QVariant>::insert((QString *)param_2,(QVariant *)aQStack_24);
    QVariant::~QVariant((QVariant *)local_20);
    QString::~QString(aQStack_24);
    QString::QString(aQStack_24,"S+DiscPlayer_APP");
    QVariant::QVariant((QVariant *)local_20,0xc);
    QHash<QString,QVariant>::insert((QString *)param_2,(QVariant *)aQStack_24);
    QVariant::~QVariant((QVariant *)local_20);
    QString::~QString(aQStack_24);
    QString::QString(aQStack_24,"S+BtMusic_APP");
    QVariant::QVariant((QVariant *)local_20,0xc);
    QHash<QString,QVariant>::insert((QString *)param_2,(QVariant *)aQStack_24);
    QVariant::~QVariant((QVariant *)local_20);
    QString::~QString(aQStack_24);
    QString::QString(aQStack_24,"S+BtRingtone_APP");
    QVariant::QVariant((QVariant *)local_20,0xc);
    QHash<QString,QVariant>::insert((QString *)param_2,(QVariant *)aQStack_24);
    QVariant::~QVariant((QVariant *)local_20);
    QString::~QString(aQStack_24);
    QString::QString(aQStack_24,"S+BtPhone_APP");
    QVariant::QVariant((QVariant *)local_20,0xc);
    QHash<QString,QVariant>::insert((QString *)param_2,(QVariant *)aQStack_24);
    QVariant::~QVariant((QVariant *)local_20);
    QString::~QString(aQStack_24);
    QString::QString(aQStack_24,"S+AuxIn_APP");
    QVariant::QVariant((QVariant *)local_20,0xc);
    QHash<QString,QVariant>::insert((QString *)param_2,(QVariant *)aQStack_24);
    QVariant::~QVariant((QVariant *)local_20);
    QString::~QString(aQStack_24);
    QString::QString(aQStack_24,"S+Mic_APP");
    QVariant::QVariant((QVariant *)local_20,0xc);
    QHash<QString,QVariant>::insert((QString *)param_2,(QVariant *)aQStack_24);
    QVariant::~QVariant((QVariant *)local_20);
    QString::~QString(aQStack_24);
    QString::QString(aQStack_24,"S+GPS_APP");
    QVariant::QVariant((QVariant *)local_20,0xc);
    QHash<QString,QVariant>::insert((QString *)param_2,(QVariant *)aQStack_24);
    QVariant::~QVariant((QVariant *)local_20);
    QString::~QString(aQStack_24);
    QString::QString(aQStack_24,"S+CarPlayMedia_APP");
    QVariant::QVariant((QVariant *)local_20,0xc);
    QHash<QString,QVariant>::insert((QString *)param_2,(QVariant *)aQStack_24);
    QVariant::~QVariant((QVariant *)local_20);
    QString::~QString(aQStack_24);
    QString::QString(aQStack_24,"S+CarPlayAlert_APP");
    QVariant::QVariant((QVariant *)local_20,0xc);
    QHash<QString,QVariant>::insert((QString *)param_2,(QVariant *)aQStack_24);
    QVariant::~QVariant((QVariant *)local_20);
    QString::~QString(aQStack_24);
    QString::QString(aQStack_24,"S+CarPlayTelephony_APP");
    QVariant::QVariant((QVariant *)local_20,0xc);
    QHash<QString,QVariant>::insert((QString *)param_2,(QVariant *)aQStack_24);
    QVariant::~QVariant((QVariant *)local_20);
    QString::~QString(aQStack_24);
    QString::QString(aQStack_24,"S+CarPlaySpeech_APP");
    QVariant::QVariant((QVariant *)local_20,0xc);
    QHash<QString,QVariant>::insert((QString *)param_2,(QVariant *)aQStack_24);
    QVariant::~QVariant((QVariant *)local_20);
    QString::~QString(aQStack_24);
    QString::QString(aQStack_24,"S+CarPlayDefault_APP");
    QVariant::QVariant((QVariant *)local_20,0xc);
    QHash<QString,QVariant>::insert((QString *)param_2,(QVariant *)aQStack_24);
    QVariant::~QVariant((QVariant *)local_20);
    QString::~QString(aQStack_24);
    QString::QString(aQStack_24,"S+IPod_APP");
    QVariant::QVariant((QVariant *)local_20,0xc);
    QHash<QString,QVariant>::insert((QString *)param_2,(QVariant *)aQStack_24);
    QVariant::~QVariant((QVariant *)local_20);
    QString::~QString(aQStack_24);
    QString::QString(aQStack_24,"S+CarLife_APP");
    QVariant::QVariant((QVariant *)local_20,0xc);
    QHash<QString,QVariant>::insert((QString *)param_2,(QVariant *)aQStack_24);
    QVariant::~QVariant((QVariant *)local_20);
    QString::~QString(aQStack_24);
    QString::QString(aQStack_24,"S+WebLink_APP");
    QVariant::QVariant((QVariant *)local_20,0xc);
    QHash<QString,QVariant>::insert((QString *)param_2,(QVariant *)aQStack_24);
    QVariant::~QVariant((QVariant *)local_20);
    QString::~QString(aQStack_24);
    QString::QString(aQStack_24,"S+IosMirror_APP");
    QVariant::QVariant((QVariant *)local_20,0xc);
    QHash<QString,QVariant>::insert((QString *)param_2,(QVariant *)aQStack_24);
    QVariant::~QVariant((QVariant *)local_20);
    QString::~QString(aQStack_24);
  }
  return;
}
