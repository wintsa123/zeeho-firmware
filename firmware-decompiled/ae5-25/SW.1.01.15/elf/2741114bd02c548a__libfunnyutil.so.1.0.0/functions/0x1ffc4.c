// 功能：由 QFunnyPlayerSession::qt_metacall（0x20354）转入，按元方法编号分派调用，支持按信号指针反查编号，包含参数类型查询。
// 名称：FUN_0001ffc4
// 地址：0x1ffc4
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001ffc4(QFunnyPlayerSession *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  QVariant *this;
  bool bVar4;
  QVariant aQStack_38 [16];
  QMap<QString,QVariant> aQStack_28 [16];

  this = aQStack_38;
  if (param_2 != 0) {
    if (param_2 != 0xc) {
      if (param_2 != 10) {
        return;
      }
      puVar3 = (undefined4 *)*param_4;
      puVar2 = (undefined4 *)param_4[1];
      if (((code *)*puVar2 == QFunnyPlayerSession::durationChanged) && (puVar2[1] == 0)) {
        *puVar3 = 0;
      }
      if (((code *)*puVar2 == QFunnyPlayerSession::positionChanged) && (puVar2[1] == 0)) {
        *puVar3 = 1;
      }
      if (((code *)*puVar2 == QFunnyPlayerSession::stateChanged) && (puVar2[1] == 0)) {
        *puVar3 = 2;
      }
      if (((code *)*puVar2 == QFunnyPlayerSession::metaDataChanged) && (puVar2[1] == 0)) {
        *puVar3 = 3;
      }
      if (((code *)*puVar2 == QFunnyPlayerSession::metadataChanged) && (puVar2[1] == 0)) {
        *puVar3 = 4;
      }
      if (((code *)*puVar2 == QFunnyPlayerSession::volumeChanged) && (puVar2[1] == 0)) {
        *puVar3 = 5;
      }
      if (((code *)*puVar2 == QFunnyPlayerSession::mutedStateChanged) && (puVar2[1] == 0)) {
        *puVar3 = 6;
      }
      if (((code *)*puVar2 == QFunnyPlayerSession::audioAvailableChanged) && (puVar2[1] == 0)) {
        *puVar3 = 7;
      }
      if (((code *)*puVar2 == QFunnyPlayerSession::videoAvailableChanged) && (puVar2[1] == 0)) {
        *puVar3 = 8;
      }
      if (((code *)*puVar2 == QFunnyPlayerSession::bufferingProgressChanged) && (puVar2[1] == 0)) {
        *puVar3 = 9;
      }
      if (((code *)*puVar2 == QFunnyPlayerSession::playbackRateChanged) && (puVar2[1] == 0)) {
        *puVar3 = 10;
      }
      if (((code *)*puVar2 == QFunnyPlayerSession::playbackComplete) && (puVar2[1] == 0)) {
        *puVar3 = 0xb;
      }
      if (((code *)*puVar2 == QFunnyPlayerSession::seekableChanged) && (puVar2[1] == 0)) {
        *puVar3 = 0xc;
      }
      if (((code *)*puVar2 == QFunnyPlayerSession::error) && (puVar2[1] == 0)) {
        *puVar3 = 0xd;
      }
      if (((code *)*puVar2 == QFunnyPlayerSession::playSessionMessage) && (puVar2[1] == 0)) {
        *puVar3 = 0xe;
      }
      if ((code *)*puVar2 != QFunnyPlayerSession::mediaMessageChanged) {
        return;
      }
      if (puVar2[1] == 0) {
        *puVar3 = 0xf;
        return;
      }
      return;
    }
    puVar3 = (undefined4 *)*param_4;
    if (param_3 == 0xf) {
      if (*(int *)param_4[1] == 0) {
        uVar1 = QMetaTypeId<QMediaPlayer::MediaMessage>::qt_metatype_id();
        goto LAB_00020170;
      }
    }
    else {
      if (param_3 < 0x10) {
        if (param_3 == 2) {
          if (*(int *)param_4[1] == 0) {
            uVar1 = QMetaTypeId<QFunnyPlayerSession::PlayerState>::qt_metatype_id();
            goto LAB_00020170;
          }
          goto LAB_00020158;
        }
        bVar4 = param_3 == 0xe;
      }
      else {
        bVar4 = param_3 == 0x13;
      }
      if ((bVar4) && (*(int *)param_4[1] == 0)) {
        uVar1 = QMetaTypeId<QFunnyPlayerSession::MessageId>::qt_metatype_id();
LAB_00020170:
        *puVar3 = uVar1;
        return;
      }
    }
LAB_00020158:
    *puVar3 = 0xffffffff;
    return;
  }
  bVar4 = SUB41(param_1,0);
  switch(param_3) {
  // 分派至 durationChanged。
  case 0:
    QFunnyPlayerSession::durationChanged(ZEXT48(param_1));
    break;
  // 分派至 positionChanged。
  case 1:
    QFunnyPlayerSession::positionChanged(ZEXT48(param_1));
    break;
  // 从参数表取值并调用 stateChanged。
  case 2:
    QFunnyPlayerSession::stateChanged(param_1,*(undefined4 *)param_4[1]);
    break;
  // 从参数表取出多项参数传给 metaDataChanged。
  case 3:
    QFunnyPlayerSession::metaDataChanged(param_1,(QString *)param_4[1],(QVariant *)param_4[2]);
    break;
  // 从参数表取值并调用 metadataChanged。
  case 4:
    QMap<QString,QVariant>::QMap(aQStack_28,(QMap *)param_4[1]);
    QFunnyPlayerSession::metadataChanged(param_1,aQStack_28);
    QMap<QString,QVariant>::~QMap(aQStack_28);
    break;
  // 从参数表取值并调用 volumeChanged。
  case 5:
    QFunnyPlayerSession::volumeChanged(param_1,*(int *)param_4[1]);
    break;
  // 分派至 mutedStateChanged。
  case 6:
    QFunnyPlayerSession::mutedStateChanged(bVar4);
    break;
  // 分派至 audioAvailableChanged。
  case 7:
    QFunnyPlayerSession::audioAvailableChanged(bVar4);
    break;
  // 分派至 videoAvailableChanged。
  case 8:
    QFunnyPlayerSession::videoAvailableChanged(bVar4);
    break;
  // 从参数表取值并调用 bufferingProgressChanged。
  case 9:
    QFunnyPlayerSession::bufferingProgressChanged(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 playbackRateChanged。
  case 10:
    QFunnyPlayerSession::playbackRateChanged(param_1,*(float *)param_4[1]);
    break;
  // 分派至 playbackComplete。
  case 0xb:
    QFunnyPlayerSession::playbackComplete(param_1);
    break;
  // 分派至 seekableChanged。
  case 0xc:
    QFunnyPlayerSession::seekableChanged(bVar4);
    break;
  // 错误，转交 error。
  case 0xd:
    QFunnyPlayerSession::error((int)param_1,*(QString **)param_4[1]);
    break;
  // 从参数表取出多项参数传给 playSessionMessage。
  case 0xe:
    uVar1 = *(undefined4 *)param_4[1];
    QVariant::QVariant(aQStack_38,(QVariant *)param_4[2]);
    QVariant::QVariant((QVariant *)aQStack_28,(QVariant *)param_4[3]);
    QFunnyPlayerSession::playSessionMessage(param_1,uVar1,aQStack_38,(QVariant *)aQStack_28);
    goto LAB_00020136;
  // 从参数表取出多项参数传给 mediaMessageChanged。
  case 0xf:
    this = (QVariant *)aQStack_28;
    uVar1 = *(undefined4 *)param_4[1];
    QVariant::QVariant(this,(QVariant *)param_4[2]);
    QFunnyPlayerSession::mediaMessageChanged(param_1,uVar1,this);
    goto LAB_0002013c;
  // 分派至 setVideoOutput。
  case 0x10:
    QFunnyPlayerSession::setVideoOutput((QObject *)param_1);
    break;
  // 分派至 enableMessageWait。
  case 0x11:
    QFunnyPlayerSession::enableMessageWait();
    break;
  // 分派至 waitMessageDone。
  case 0x12:
    QFunnyPlayerSession::waitMessageDone();
    break;
  // 从参数表取出多项参数传给 handleMessage。
  case 0x13:
    uVar1 = *(undefined4 *)param_4[1];
    QVariant::QVariant(aQStack_38,(QVariant *)param_4[2]);
    QVariant::QVariant((QVariant *)aQStack_28,(QVariant *)param_4[3]);
    QFunnyPlayerSession::handleMessage(param_1,uVar1,aQStack_38,(QVariant *)aQStack_28);
LAB_00020136:
    QVariant::~QVariant((QVariant *)aQStack_28);
LAB_0002013c:
    QVariant::~QVariant(this);
  }
  return;
}
