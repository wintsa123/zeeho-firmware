// 功能：实现 play：处理相关业务逻辑；调用 QFunnyPlayerSessionPrivate::play、QMessageLogger::debug、s、QMutexLocker::QMutexLocker、QString::QString，使用字符串 "qfunnyplayersession.cpp"，并访问全局量 LAB_0001d8f4，根据条件分支处理。
// 名称：play
// 地址：0x1d868
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::play() */

void __thiscall QFunnyPlayerSessionPrivate::play(QFunnyPlayerSessionPrivate *this)

{
  RefCount *this_00;
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  QFunnyPlayerSession *this_01;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined8 in_stack_ffffffb0;
  longlong lVar5;
  undefined8 uVar6;
  QMutexLocker aQStack_40 [4];
  RefCount *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar1 = (undefined4)((ulonglong)in_stack_ffffffb0 >> 0x20);
  local_34 = "qfunnyplayersession.cpp";
  local_3c = (RefCount *)0x1;
  local_38 = 0x146;
  local_30 = "void QFunnyPlayerSessionPrivate::play()";
  local_2c = "default";
  QMessageLogger::debug((char *)&local_3c,"V/FPSession %s(%d) called");
  QMutexLocker::QMutexLocker(aQStack_40,(QBasicMutex *)(this + 4));
  this_01 = *(QFunnyPlayerSession **)this;
  if ((*(uint *)(this + 100) & 8) != 0) {
    local_3c = (RefCount *)0x1;
    local_38 = 0x150;
    local_34 = "qfunnyplayersession.cpp";
    local_30 = "void QFunnyPlayerSessionPrivate::play()";
    local_2c = "default";
    QMessageLogger::debug
              ((char *)&local_3c,"E/FPSession %s(%d):FLags is only metadata,not support play ",
               "play");
    QString::QString((QString *)&local_3c,"onlymetadata flag not support play");
    QFunnyPlayerSession::error((int)this_01,(QString *)0x1);
    QString::~QString((QString *)&local_3c);
    goto LAB_0001d8f4;
  }
  if (*(int *)(this + 0x1c) == 0) {
    pcVar2 = "D/FPSession %s(%d):mFilePlayer is null";
    local_38 = 0x155;
  }
  else {
    if ((*(int *)(this + 0x2c) == 2) &&
       (this_00 = *(RefCount **)(this + 0x74), *(int *)(this_00 + 4) != 0)) {
      local_3c = this_00;
      QtPrivate::RefCount::ref(this_00);
      setMedia(this,(QString *)&local_3c);
      QString::~QString((QString *)&local_3c);
    }
    iVar3 = *(int *)(this + 0x2c);
    if ((4 < iVar3 - 6U) && (iVar3 != 4)) {
      uVar4 = 0x184;
      local_38 = 0x184;
      uVar6 = CONCAT44(uVar1,iVar3);
      pcVar2 = "E/FPSession %s(%d):can\'t play,state error %d";
LAB_0001dad0:
      local_2c = "default";
      local_30 = "void QFunnyPlayerSessionPrivate::play()";
      local_34 = "qfunnyplayersession.cpp";
      local_3c = (RefCount *)0x1;
      QMessageLogger::debug((char *)&local_3c,pcVar2,"play",uVar4,uVar6);
      uVar1 = *(undefined4 *)(this + 0x2c);
LAB_0001d9fc:
      setState(this,uVar1);
      goto LAB_0001d8f4;
    }
    if (this[0x14] == (QFunnyPlayerSessionPrivate)0x0) {
      uVar4 = (**(code **)(**(int **)(this + 0x1c) + 0x40))();
      if ((double)CONCAT44(extraout_s1,uVar4) != 1.0) {
        local_34 = "qfunnyplayersession.cpp";
        local_30 = "void QFunnyPlayerSessionPrivate::play()";
        local_3c = (RefCount *)0x1;
        local_38 = 0x169;
        local_2c = "default";
        QMessageLogger::debug
                  ((char *)&local_3c,"D/FPSession %s(%d):tmpSpeed %f","play",0x169,
                   CONCAT44(extraout_s1,uVar4));
        uVar1 = (**(code **)(**(int **)(this + 0x1c) + 0x3c))(0);
        local_34 = "qfunnyplayersession.cpp";
        local_30 = "void QFunnyPlayerSessionPrivate::play()";
        local_3c = (RefCount *)0x1;
        local_38 = 0x16b;
        local_2c = "default";
        QMessageLogger::debug
                  ((char *)&local_3c,"D/FPSession %s(%d):set temp speed 1.0 %d","play",0x16b,uVar1);
        uVar1 = 5;
        goto LAB_0001d9fc;
      }
      iVar3 = (**(code **)(**(int **)(this + 0x1c) + 0x14))();
      local_34 = "qfunnyplayersession.cpp";
      local_3c = (RefCount *)0x1;
      local_38 = 0x171;
      local_30 = "void QFunnyPlayerSessionPrivate::play()";
      local_2c = "default";
      QMessageLogger::debug
                ((char *)&local_3c,"D/FPSession %s(%d):pe play return value %d","play",0x171,iVar3);
      if ((*(int *)(this + 0x2c) != 2) && (this[0x14] == (QFunnyPlayerSessionPrivate)0x0)) {
        if (iVar3 == 0) {
          setState(this,5);
          lVar5 = QFunnyPlayerSession::duration(this_01);
          QMediaTimeRange::QMediaTimeRange((QMediaTimeRange *)&local_3c,0,lVar5);
          QMediaTimeRange::operator=((QMediaTimeRange *)(this + 0x68),(QMediaTimeRange *)&local_3c);
          QMediaTimeRange::~QMediaTimeRange((QMediaTimeRange *)&local_3c);
          QFunnyPlayerSession::availablePlaybackRanges();
          QMediaTimeRange::~QMediaTimeRange((QMediaTimeRange *)&local_3c);
          goto LAB_0001d8f4;
        }
        uVar4 = 0x17e;
        pcVar2 = "E/FPSession %s(%d):pe play fail %d";
        local_38 = 0x17e;
        uVar6 = CONCAT44(uVar1,iVar3);
        goto LAB_0001dad0;
      }
      pcVar2 = "D/FPSession %s(%d):stop process is doing or done";
      local_38 = 0x174;
    }
    else {
      pcVar2 = "D/FPSession %s(%d):stop process is doing";
      local_38 = 0x162;
    }
  }
  local_2c = "default";
  local_30 = "void QFunnyPlayerSessionPrivate::play()";
  local_34 = "qfunnyplayersession.cpp";
  local_3c = (RefCount *)0x1;
  QMessageLogger::debug((char *)&local_3c,pcVar2,"play");
LAB_0001d8f4:
  FUN_0001994a(aQStack_40);
  return;
}
