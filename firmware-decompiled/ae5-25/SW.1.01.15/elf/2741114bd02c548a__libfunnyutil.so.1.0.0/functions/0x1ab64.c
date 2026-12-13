// 功能：QFunnyPlayerSessionPrivate：设置 PlaybackRate。
// 名称：setPlaybackRate
// 地址：0x1ab64
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::setPlaybackRate(float) */

void __thiscall
QFunnyPlayerSessionPrivate::setPlaybackRate(QFunnyPlayerSessionPrivate *this,float param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r7;
  QFunnyPlayerSession *this_00;
  QFunnyPlayerSessionPrivate QVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  QMutexLocker aQStack_54 [4];
  undefined4 local_50;
  undefined4 local_4c;
  char *local_48;
  char *local_44;
  char *local_40;

  dVar5 = (double)param_1;
  local_40 = "default";
  local_50 = 1;
  local_4c = 0x214;
  local_48 = "qfunnyplayersession.cpp";
  local_44 = "void QFunnyPlayerSessionPrivate::setPlaybackRate(qreal)";
  dVar6 = dVar5;
  QMessageLogger::debug
            ((char *)&local_50,"D/FPSession %s(%d):rate:%f","setPlaybackRate",0x214,dVar5);
  QMutexLocker::QMutexLocker(aQStack_54,(QBasicMutex *)(this + 4));
  this_00 = *(QFunnyPlayerSession **)this;
  if (*(int *)(this + 0x1c) == 0) {
    local_50 = 1;
    local_4c = 0x218;
    local_48 = "qfunnyplayersession.cpp";
    local_40 = "default";
    local_44 = "void QFunnyPlayerSessionPrivate::setPlaybackRate(qreal)";
    QMessageLogger::debug
              ((char *)&local_50,"D/FPSession %s(%d):mFilePlayer is null","setPlaybackRate",0x218,
               dVar6);
  }
  else {
    if (*(int *)(this + 0x2c) == 10) {
      QVar3 = this[0x6d];
    }
    else {
      QVar3 = (QFunnyPlayerSessionPrivate)0x0;
    }
    uVar2 = SUB84(dVar5,0);
    fVar4 = param_1;
    if (param_1 < -1.0) {
      local_48 = "qfunnyplayersession.cpp";
      local_50 = 1;
      local_4c = 0x227;
      local_44 = "void QFunnyPlayerSessionPrivate::setPlaybackRate(qreal)";
      local_40 = "default";
      QMessageLogger::debug
                ((char *)&local_50,"D/FPSession %s(%d):fastbackward %f","setPlaybackRate",0x227,
                 dVar5);
      iVar1 = (**(code **)(**(int **)(this + 0x1c) + 0x3c))(uVar2);
      unaff_r7 = 7;
    }
    else if ((param_1 < -1.0) || (0.0 <= param_1)) {
      if ((param_1 <= 0.0) || (1.0 <= param_1)) {
        local_50 = 1;
        if (param_1 == 1.0) {
          local_48 = "qfunnyplayersession.cpp";
          local_44 = "void QFunnyPlayerSessionPrivate::setPlaybackRate(qreal)";
          local_40 = "default";
          local_4c = 0x23d;
          QMessageLogger::debug
                    ((char *)&local_50,"D/FPSession %s(%d):setspeed reset %f","setPlaybackRate",
                     0x23d,0,0x3ff00000);
          iVar1 = (**(code **)(**(int **)(this + 0x1c) + 0x3c))(0);
          unaff_r7 = 5;
          fVar4 = 0.0;
        }
        else {
          local_48 = "qfunnyplayersession.cpp";
          local_44 = "void QFunnyPlayerSessionPrivate::setPlaybackRate(qreal)";
          local_4c = 0x243;
          local_40 = "default";
          QMessageLogger::debug
                    ((char *)&local_50,"D/FPSession %s(%d):fastforward %f","setPlaybackRate",0x243,
                     dVar5);
          iVar1 = (**(code **)(**(int **)(this + 0x1c) + 0x3c))(uVar2);
          unaff_r7 = 6;
        }
      }
      else {
        local_50 = 1;
        local_4c = 0x238;
        local_48 = "qfunnyplayersession.cpp";
        local_44 = "void QFunnyPlayerSessionPrivate::setPlaybackRate(qreal)";
        local_40 = "default";
        QMessageLogger::debug
                  ((char *)&local_50,"D/FPSession %s(%d):slowforward %f","setPlaybackRate",0x238,
                   dVar5);
        iVar1 = (**(code **)(**(int **)(this + 0x1c) + 0x3c))(uVar2);
        unaff_r7 = 8;
      }
    }
    else {
      local_48 = "qfunnyplayersession.cpp";
      local_50 = 1;
      local_4c = 0x22d;
      local_44 = "void QFunnyPlayerSessionPrivate::setPlaybackRate(qreal)";
      local_40 = "default";
      QMessageLogger::debug
                ((char *)&local_50,"D/FPSession %s(%d):slowbackward %f","setPlaybackRate",0x22d,
                 (double)-(1.0 / param_1));
      iVar1 = -3;
      fVar4 = -(1.0 / param_1);
    }
    local_48 = "qfunnyplayersession.cpp";
    local_50 = 1;
    local_4c = 0x247;
    local_44 = "void QFunnyPlayerSessionPrivate::setPlaybackRate(qreal)";
    local_40 = "default";
    QMessageLogger::debug
              ((char *)&local_50,"D/FPSession %s(%d):return value %f","setPlaybackRate",0x247,iVar1)
    ;
    if (iVar1 == 0) {
      setState(this,unaff_r7);
      *(float *)(this + 0x78) = param_1;
      if (QVar3 != (QFunnyPlayerSessionPrivate)0x0) {
        uVar2 = (**(code **)(**(int **)(this + 0x1c) + 0x14))();
        local_48 = "qfunnyplayersession.cpp";
        local_44 = "void QFunnyPlayerSessionPrivate::setPlaybackRate(qreal)";
        local_50 = 1;
        local_40 = "default";
        local_4c = 0x24e;
        QMessageLogger::debug
                  ((char *)&local_50,"D/FPSession %s(%d):play return value %d","setPlaybackRate",
                   0x24e,uVar2);
      }
      QFunnyPlayerSession::playbackRateChanged(this_00,param_1);
    }
    else {
      local_48 = "qfunnyplayersession.cpp";
      local_44 = "void QFunnyPlayerSessionPrivate::setPlaybackRate(qreal)";
      local_40 = "default";
      local_50 = 1;
      local_4c = 0x253;
      QMessageLogger::debug
                ((char *)&local_50,"E/FPSession %s(%d):unsupport rate %f factor %f",
                 "setPlaybackRate",0x253,dVar5,(double)fVar4);
      QVariant::QVariant((QVariant *)&local_50,param_1);
      QFunnyPlayerSession::mediaMessageChanged(this_00,2,(QVariant *)&local_50);
      QVariant::~QVariant((QVariant *)&local_50);
    }
  }
  FUN_0001994a(aQStack_54);
  return;
}
