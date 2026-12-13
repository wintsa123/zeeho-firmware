// 功能：QFunnyPlayerServicePlugin：更新 SupportedMimeTypes。
// 名称：updateSupportedMimeTypes
// 地址：0x1878c
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerServicePlugin::updateSupportedMimeTypes() */

void QFunnyPlayerServicePlugin::updateSupportedMimeTypes(void)

{
  int in_r0;
  int iVar1;
  RefCount *this;
  QList<QString> *this_00;
  QString aQStack_14 [8];

  this_00 = (QList<QString> *)(in_r0 + 0x14);
  this = *(RefCount **)(in_r0 + 0x14);
  *(undefined4 **)(in_r0 + 0x14) = &QListData::shared_null;
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    FUN_0001852a(this);
  }
  QString::QString(aQStack_14,"video/avi");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"video/x-matroska");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"video/mpeg");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"video/quicktime");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"video/mp4");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"video/3gpp");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"video/x-ms-asf");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"video/x-ms-wmv");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"video/m2ts");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"video/flv");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"video/rmvb");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"video/x-ms-vob");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"audio/x-pn-realaudio");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"audio/mp3");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"audio/ac3");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"audio/dts");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"audio/x-ms-wma");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"audio/pcm");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"audio/adpcm");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"audio/x-aac");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"audio/ogg");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,"audio/cook");
  QList<QString>::append(this_00,aQStack_14);
  QString::~QString(aQStack_14);
  return;
}
