// 功能：调用 QFunnyPlayerSession::metadataChanged 处理状态变化。
// 名称：prepareDone
// 地址：0x1bfe0
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::prepareDone() */

void __thiscall QFunnyPlayerSessionPrivate::prepareDone(QFunnyPlayerSessionPrivate *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  QFunnyPlayerSession *this_00;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  this_00 = *(QFunnyPlayerSession **)this;
  setState(this,4);
  if (this[0x6d] == (QFunnyPlayerSessionPrivate)0x0) {
    QFunnyMetaDataSession::updateAVMetadata
              (*(QFunnyMetaDataSession **)(this + 0x20),(PlayerMetaData *)(this + 0x30));
  }
  if ((*(int *)(this + 0x2c) == 2) || (this[0x14] != (QFunnyPlayerSessionPrivate)0x0)) {
    local_34 = 1;
    uStack_30 = 0x3b1;
    local_2c = "qfunnyplayersession.cpp";
    local_28 = "void QFunnyPlayerSessionPrivate::prepareDone()";
    local_24 = "default";
    QMessageLogger::debug
              ((char *)&local_34,"D/FPSession %s(%d):stop process is doing or done","prepareDone");
  }
  else {
    if (this[0x6d] == (QFunnyPlayerSessionPrivate)0x0) {
      QFunnyMetaDataSession::fillMetadataMap
                (*(undefined4 *)(this + 0x20),(QMap *)(this + 0x50),*(undefined4 *)(this + 0x30),
                 *(undefined4 *)(this + 0x34),*(undefined4 *)(this + 0x38),
                 *(undefined4 *)(this + 0x3c),*(undefined4 *)(this + 0x40),
                 *(undefined4 *)(this + 0x44),*(undefined4 *)(this + 0x48),
                 *(undefined4 *)(this + 0x4c));
      QMap<QString,QVariant>::QMap((QMap<QString,QVariant> *)&local_34,(QMap *)(this + 0x50));
      QFunnyPlayerSession::metadataChanged(this_00,(QMap<QString,QVariant> *)&local_34);
      QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)&local_34);
      QFunnyPlayerSession::seekableChanged(SUB41(this_00,0));
      local_34 = 1;
      uStack_30 = 0x3ba;
      uVar3 = *(undefined4 *)(this + 0x38);
      uVar4 = *(undefined4 *)(this + 0x3c);
      local_2c = "qfunnyplayersession.cpp";
      local_28 = "void QFunnyPlayerSessionPrivate::prepareDone()";
      local_24 = "default";
      uVar1 = QFunnyPlayerSession::isVideoAvailable(this_00);
      uVar2 = QFunnyPlayerSession::isAudioAvailable(this_00);
      QMessageLogger::debug
                ((char *)&local_34,
                 "D/FPSession %s(%d):open file emit total time %d isvideo %d is audio %d",
                 "prepareDone",0x3ba,uVar3,uVar4,uVar1,uVar2);
      (**(code **)(**(int **)(this + 0x1c) + 0x2c))();
      QFunnyPlayerSession::durationChanged(CONCAT44(extraout_r1,this_00));
    }
    if (*(float *)(this + 0x78) != 1.0) {
      *(undefined4 *)(this + 0x78) = 0x3f800000;
      QFunnyPlayerSession::playbackRateChanged(this_00,1.0);
    }
    *(undefined4 *)(this + 0x54) = 0;
    *(undefined4 *)(this + 0x58) = 0;
  }
  return;
}
