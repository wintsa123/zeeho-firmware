// 功能：实现 metadataInvoke：解析输入并执行相应处理流程；调用 QFunnyPlayerSession::metadataInvoke、QMessageLogger::debug、s、QVariant::toInt、QFunnyPlayerSessionPrivate::getAudioAttribute，使用字符串 "qfunnyplayersession.cpp"，根据条件分支处理，读写参数对象字段。
// 名称：metadataInvoke
// 地址：0x1b268
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::metadataInvoke(QMediaPlayer::MetadataInvoke, QVariant) */

QVariant *
QFunnyPlayerSession::metadataInvoke(QVariant *param_1,int param_2,int param_3,bool *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  QFunnyPlayerSessionPrivate *this;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *puStack_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;
  char acStack_28 [12];

  this = *(QFunnyPlayerSessionPrivate **)(param_2 + 8);
  local_34 = "qfunnyplayersession.cpp";
  local_30 = "QVariant QFunnyPlayerSession::metadataInvoke(QMediaPlayer::MetadataInvoke, QVariant)";
  local_2c = "default";
  local_3c = 1;
  local_38 = 0x404;
  QMessageLogger::debug
            ((char *)&local_3c,"D/FPSession %s(%d):metadatainvoke id %d","metadataInvoke",0x404,
             param_3);
  if (param_3 == 0) {
    iVar2 = QVariant::toInt(param_4);
    local_44 = &QArrayData::shared_null;
    local_40 = &QArrayData::shared_null;
    QFunnyPlayerSessionPrivate::getAudioAttribute(this,iVar2,(AudioAttribute *)&local_3c);
    QString::QString((QString *)&local_50,(char *)&local_30);
    puVar1 = local_50;
    local_50 = local_44;
    local_44 = puVar1;
    QString::~QString((QString *)&local_50);
    QString::QString((QString *)&local_4c,acStack_28);
    puVar1 = local_4c;
    local_4c = local_40;
    local_40 = puVar1;
    QString::~QString((QString *)&local_4c);
    iVar2 = QMetaTypeId<QMediaPlayer::AudioStreamInfo>::qt_metatype_id();
    QVariant::QVariant(param_1,iVar2,(AudioStreamInfo *)&puStack_48,0);
    QMediaPlayer::AudioStreamInfo::~AudioStreamInfo((AudioStreamInfo *)&puStack_48);
  }
  else if (param_3 == 1) {
    iVar2 = QVariant::toInt(param_4);
    local_4c = &QArrayData::shared_null;
    QFunnyPlayerSessionPrivate::getSubtitleAttribute(this,iVar2,(SubtitleAttribute *)&local_3c);
    QString::QString((QString *)&puStack_48,(char *)&local_30);
    puVar1 = local_4c;
    local_4c = puStack_48;
    puStack_48 = puVar1;
    QString::~QString((QString *)&puStack_48);
    iVar2 = QMetaTypeId<QMediaPlayer::SubtitleInfo>::qt_metatype_id();
    QVariant::QVariant(param_1,iVar2,(QString *)&local_4c,0);
    QString::~QString((QString *)&local_4c);
  }
  else {
    QVariant::QVariant(param_1,0);
  }
  return param_1;
}
