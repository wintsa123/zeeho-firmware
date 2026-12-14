// 功能：get_btphone_MusicInfo，读取蓝牙模块音乐信息：无有效曲目信息时停止音乐状态；否则更新播放状态、识别曲目变化并发送音乐信息/播放时间信号后缓存整个 BtMusicInfo。
// 名称：get_btphone_MusicInfo
// 地址：0x3767c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::get_btphone_MusicInfo() */

void __thiscall Api_BtPhone::get_btphone_MusicInfo(Api_BtPhone *this)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  BtMusicInfo *__src;
  BtMusicInfo *__s1;
  QDebug aQStack_4c [4];
  undefined4 local_48;
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(int *)(this + 0x4d0) != 0) {
    __src = *(BtMusicInfo **)(*(int *)(this + 0x4d0) + 0x7c);
    local_3c = 1;
    uStack_38 = 0x601;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_MusicInfo()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [apiBtphone]:");
    QDebug::QDebug(aQStack_44,pQVar2);
    local_48 = QTime::currentTime();
    ::operator<<(aQStack_40,aQStack_44,&local_48);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"get_btphone_MusicInfo");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x601);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Music info ");
    __s1 = __src + 0xc;
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(char *)__s1);
    QDebug::operator<<(pQVar2,endl);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_4c);
    if ((((__src == (BtMusicInfo *)0x0) || (__src[0xc] == (BtMusicInfo)0x0)) ||
        (iVar1 = strcmp((char *)__s1,"Not Provided"), iVar1 == 0)) ||
       (iVar1 = strcmp((char *)__s1,"unknow"), iVar1 == 0)) {
      *(undefined4 *)(this + 100) = 8;
      this[0x4ac] = (Api_BtPhone)0x0;
      m_signal_btMusicStop(this);
      m_signal_btAudioPlayStatus((uchar)this);
    }
    else {
      local_3c = 1;
      uStack_38 = 0x606;
      local_34 = "dashclustor_btPhone/api_btphone.cpp";
      local_30 = "void Api_BtPhone::get_btphone_MusicInfo()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [apiBtphone]:");
      QDebug::QDebug(aQStack_44,pQVar2);
      local_48 = QTime::currentTime();
      ::operator<<(aQStack_40,aQStack_44,&local_48);
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"get_btphone_MusicInfo");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x606);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," hasMusicInfo ");
      QDebug::operator<<(pQVar2,endl);
      QDebug::~QDebug(aQStack_40);
      QDebug::~QDebug(aQStack_44);
      QDebug::~QDebug(aQStack_4c);
      this[0x4ac] = (Api_BtPhone)0x1;
      if ((*(int *)(this + 100) != 7) && (this[0x4ad] != (Api_BtPhone)0x0)) {
        *(undefined4 *)(this + 100) = 7;
        m_signal_btMusicPlay(this);
        m_signal_btAudioPlayStatus((uchar)this);
      }
      iVar1 = strcmp((char *)(this + 0x19c),(char *)(__src + 0x10c));
      if (((iVar1 != 0) || (iVar1 = strcmp((char *)(this + 0x9c),(char *)__s1), iVar1 != 0)) ||
         (*(int *)(this + 0x98) != *(int *)(__src + 8))) {
        uVar3 = (*(undefined4 **)(*(int *)(this + 0x4d0) + 0x80))[1];
        *(undefined4 *)(this + 0x49c) = **(undefined4 **)(*(int *)(this + 0x4d0) + 0x80);
        *(undefined4 *)(this + 0x4a0) = uVar3;
        m_signal_btAudioUiPlay(this,0x20);
        m_signal_btMusicInfo(this,__src);
        m_signal_btGetMusicInfo(this,__src);
        if (((*(uint *)(this + 0x4e0) != *(uint *)(__src + 8)) && (1 < *(uint *)(__src + 8))) ||
           (*(uint *)(this + 0x4e0) == 0)) {
          local_3c = 1;
          uStack_38 = 0x613;
          local_34 = "dashclustor_btPhone/api_btphone.cpp";
          local_30 = "void Api_BtPhone::get_btphone_MusicInfo()";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT] [apiBtphone]:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get_btphone_MusicInfo");
          QDebug::operator<<(pQVar2,0x613);
          QDebug::~QDebug(aQStack_40);
          playingTimeUpdate(CONCAT44(extraout_r1,this),(ulonglong)*(uint *)(this + 0x4e4));
          *(undefined4 *)(this + 0x4e0) = *(undefined4 *)(__src + 8);
        }
      }
      memcpy(this + 0x90,__src,0x40c);
    }
  }
  return;
}
