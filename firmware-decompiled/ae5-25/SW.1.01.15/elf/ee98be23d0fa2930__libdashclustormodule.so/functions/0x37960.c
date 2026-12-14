// 功能：get_btphone_AudioPlayTimeData，从模块播放时间结构读取当前/总时长，更新 this+0x49c 缓存与进度字段 this+0x4e0/0x4e4，发出 m_signal_btAudioPlayTimeData 并通知播放进度。
// 名称：get_btphone_AudioPlayTimeData
// 地址：0x37960
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::get_btphone_AudioPlayTimeData() */

void __thiscall Api_BtPhone::get_btphone_AudioPlayTimeData(Api_BtPhone *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  BtPlaybackTime *pBVar4;
  QDebug aQStack_4c [4];
  undefined4 local_48;
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x62b;
  local_34 = "dashclustor_btPhone/api_btphone.cpp";
  local_30 = "void Api_BtPhone::get_btphone_AudioPlayTimeData()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [apiBtphone]:");
  QDebug::QDebug(aQStack_44,pQVar1);
  local_48 = QTime::currentTime();
  ::operator<<(aQStack_40,aQStack_44,&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"get_btphone_AudioPlayTimeData");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x62b);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"AudioPlayTime info");
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_4c);
  if (*(int *)(this + 0x4d0) != 0) {
    pBVar4 = *(BtPlaybackTime **)(*(int *)(this + 0x4d0) + 0x80);
    uVar2 = *(undefined4 *)(pBVar4 + 4);
    *(undefined4 *)(this + 0x49c) = *(undefined4 *)pBVar4;
    *(undefined4 *)(this + 0x4a0) = uVar2;
    m_signal_btAudioPlayTimeData(this,pBVar4);
    iVar3 = *(int *)(pBVar4 + 4);
    if ((iVar3 - 1U < 0xfffffffd || iVar3 == -2) && (iVar3 != *(int *)(this + 0x4e0))) {
      *(int *)(this + 0x4e0) = iVar3;
    }
    uVar2 = extraout_r1;
    if (*(uint *)pBVar4 != 0) {
      if (*(uint *)(pBVar4 + 4) < *(uint *)pBVar4) {
        *(uint *)pBVar4 = *(uint *)(pBVar4 + 4);
      }
      uVar2 = (undefined4)((ulonglong)*(uint *)(this + 0x4e4) * 0x10624dd3 >> 0x20);
      if (*(uint *)pBVar4 / 1000 != *(uint *)(this + 0x4e4) / 1000) {
        *(uint *)(this + 0x4e4) = *(uint *)pBVar4;
      }
      if (*(int *)(this + 0x4e4) == -1) {
        *(undefined4 *)(this + 0x4e4) = 0;
      }
    }
    playingTimeUpdate(CONCAT44(uVar2,this),(ulonglong)*(uint *)(this + 0x4e4));
    local_3c = 1;
    uStack_38 = 0x643;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_AudioPlayTimeData()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [apiBtphone]:");
    QDebug::QDebug(aQStack_44,pQVar1);
    local_48 = QTime::currentTime();
    ::operator<<(aQStack_40,aQStack_44,&local_48);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"get_btphone_AudioPlayTimeData");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x643);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtPlaybackTime dCurrentTime / dTotalTime:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(uint *)pBVar4);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(uint *)(pBVar4 + 4));
    QDebug::operator<<(pQVar1,endl);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_4c);
    local_3c = 1;
    uStack_38 = 0x644;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_AudioPlayTimeData()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [apiBtphone]:");
    QDebug::QDebug(aQStack_44,pQVar1);
    local_48 = QTime::currentTime();
    ::operator<<(aQStack_40,aQStack_44,&local_48);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"get_btphone_AudioPlayTimeData");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x644);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"cur time:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(uint *)(this + 0x4e4));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(uint *)(this + 0x4e0));
    QDebug::operator<<(pQVar1,endl);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_4c);
  }
  return;
}
