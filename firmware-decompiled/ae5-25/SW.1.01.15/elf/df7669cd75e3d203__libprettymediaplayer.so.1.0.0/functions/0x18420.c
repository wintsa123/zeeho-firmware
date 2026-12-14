// 功能：实现 metaData：处理相关业务逻辑；调用 QFunnyMetaDataProvider::metaData、QFunnyPlayerSession::getID3Pic、QImage::operator_cast_to_QVariant、QImage::~QImage、QFunnyPlayerSession::getCurrentAudioStream，操作全局量 LAB_0001848e，根据条件分支处理，包含循环遍历。
// 名称：metaData
// 地址：0x18420
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataProvider::metaData(QString const&) const */

QString * QFunnyMetaDataProvider::metaData(QString *param_1)

{
  int iVar1;
  int iVar2;
  int in_r1;
  QVariant *pQVar3;
  QString *in_r2;
  int iVar4;
  undefined4 local_28 [2];
  undefined4 local_20;

  iVar1 = operator==(in_r2,(QString *)&QMediaMetaData::ThumbnailImage);
  if (iVar1 != 0) {
    QFunnyPlayerSession::getID3Pic();
    QImage::operator_cast_to_QVariant((QImage *)param_1);
    QImage::~QImage((QImage *)local_28);
    return param_1;
  }
  iVar1 = operator==(in_r2,(QString *)&QMediaMetaData::AudioStream);
  if (iVar1 != 0) {
    iVar1 = QFunnyPlayerSession::getCurrentAudioStream();
    QVariant::QVariant((QVariant *)param_1,iVar1);
    return param_1;
  }
  local_20 = 0x80000000;
  iVar4 = *(int *)(*(int *)(in_r1 + 0xc) + 0xc);
  iVar1 = 0;
  local_28[0] = 0;
  if (iVar4 != 0) {
    do {
      iVar2 = operator<((QString *)(iVar4 + 0xc),in_r2);
      if (iVar2 == 0) {
        iVar2 = *(int *)(iVar4 + 4);
        iVar1 = iVar4;
      }
      else {
        iVar2 = *(int *)(iVar4 + 8);
      }
      iVar4 = iVar2;
    } while (iVar2 != 0);
    if ((iVar1 != 0) && (iVar4 = operator<(in_r2,(QString *)(iVar1 + 0xc)), iVar4 == 0)) {
      pQVar3 = (QVariant *)(iVar1 + 0x10);
      goto LAB_0001848e;
    }
  }
  pQVar3 = (QVariant *)local_28;
LAB_0001848e:
  QVariant::QVariant((QVariant *)param_1,pQVar3);
  QVariant::~QVariant((QVariant *)local_28);
  return param_1;
}
