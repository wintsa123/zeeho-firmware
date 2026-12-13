// 功能：QFunnyPlayerSessionPrivate：设置 AudioStream。
// 名称：setAudioStream
// 地址：0x1a214
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::setAudioStream(int) */

void __thiscall
QFunnyPlayerSessionPrivate::setAudioStream(QFunnyPlayerSessionPrivate *this,int param_1)

{
  int *piVar1;
  int iVar2;
  QFunnyPlayerSession *this_00;
  QMutexLocker aQStack_60 [4];
  QString aQStack_5c [4];
  QVariant aQStack_58 [20];
  undefined4 local_44;
  undefined4 local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  char acStack_30 [12];

  local_38 = "void QFunnyPlayerSessionPrivate::setAudioStream(int)";
  local_34 = "default";
  local_44 = 1;
  local_40 = 0x29f;
  local_3c = "qfunnyplayersession.cpp";
  QMessageLogger::debug((char *)&local_44,"V/FPSession %s(%d) called");
  QMutexLocker::QMutexLocker(aQStack_60,(QBasicMutex *)(this + 4));
  piVar1 = *(int **)(this + 0x1c);
  this_00 = *(QFunnyPlayerSession **)this;
  if (piVar1 == (int *)0x0) {
    local_44 = 1;
    local_40 = 0x2a5;
    local_3c = "qfunnyplayersession.cpp";
    local_38 = "void QFunnyPlayerSessionPrivate::setAudioStream(int)";
    local_34 = "default";
    QMessageLogger::debug
              ((char *)&local_44,"D/FPSession %s(%d):mFilePlayer is null","setAudioStream");
  }
  else if (*(int *)(this + 0x44) == 0) {
    local_44 = 1;
    local_40 = 0x2c0;
    local_3c = "qfunnyplayersession.cpp";
    local_38 = "void QFunnyPlayerSessionPrivate::setAudioStream(int)";
    local_34 = "default";
    QMessageLogger::debug
              ((char *)&local_44,"E/FPSession %s(%d):has not audio stream","setAudioStream");
    QString::QString((QString *)&local_44,"has not audio stream");
    QFunnyPlayerSession::error((int)this_00,(QString *)0x1);
    QString::~QString((QString *)&local_44);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,1,param_1);
    if (iVar2 == 0) {
      *(int *)(this + 0x54) = param_1;
      iVar2 = (**(code **)(**(int **)(this + 0x28) + 0x24))
                        (*(int **)(this + 0x28),0,param_1,(QString *)&local_44);
      if (iVar2 == 0) {
        QVariant::QVariant(aQStack_58,*(int *)(this + 0x54));
        QFunnyPlayerSession::metaDataChanged
                  (this_00,(QString *)&QMediaMetaData::AudioStream,aQStack_58);
        QVariant::~QVariant(aQStack_58);
        QString::QString(aQStack_5c,(char *)&local_38);
        QVariant::QVariant(aQStack_58,aQStack_5c);
        QFunnyPlayerSession::metaDataChanged
                  (this_00,(QString *)&QMediaMetaData::AudioCodec,aQStack_58);
        QVariant::~QVariant(aQStack_58);
        QString::~QString(aQStack_5c);
        QString::QString(aQStack_5c,acStack_30);
        QVariant::QVariant(aQStack_58,aQStack_5c);
        QFunnyPlayerSession::metaDataChanged
                  (this_00,(QString *)&QMediaMetaData::Language,aQStack_58);
        QVariant::~QVariant(aQStack_58);
        QString::~QString(aQStack_5c);
        QFunnyMetaDataSession::updateAudioMetadata
                  (*(QFunnyMetaDataSession **)(this + 0x20),(PlayerMetaData *)(this + 0x30),param_1,
                   0);
        QFunnyMetaDataSession::fillMetadataMap
                  (*(undefined4 *)(this + 0x20),this + 0x50,*(undefined4 *)(this + 0x30),
                   *(undefined4 *)(this + 0x34),*(undefined4 *)(this + 0x38),
                   *(undefined4 *)(this + 0x3c),*(undefined4 *)(this + 0x40),
                   *(undefined4 *)(this + 0x44),*(undefined4 *)(this + 0x48),
                   *(undefined4 *)(this + 0x4c));
      }
    }
    else {
      local_44 = 1;
      local_40 = 0x2af;
      local_3c = "qfunnyplayersession.cpp";
      local_38 = "void QFunnyPlayerSessionPrivate::setAudioStream(int)";
      local_34 = "default";
      QMessageLogger::debug
                ((char *)&local_44,"E/FPSession %s(%d):PE_FILE_ChangeAudioStream error %d",
                 "setAudioStream",0x2af,iVar2);
    }
  }
  FUN_0001994a(aQStack_60);
  return;
}
