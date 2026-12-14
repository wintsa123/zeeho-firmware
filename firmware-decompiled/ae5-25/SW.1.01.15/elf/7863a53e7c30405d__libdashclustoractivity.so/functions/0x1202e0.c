// 功能：MusicThread::InitState：读取初始蓝牙音乐状态并打日志；状态 1（播放）调用 Music::slot_btMusicPlay，状态 2（停止/暂停）调用 Music::slot_btMusicStop，两种都继续同步音乐信息、拼装并更新播放时间。
// 名称：InitState
// 地址：0x1202e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MusicThread::InitState() */

void __thiscall MusicThread::InitState(MusicThread *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_45c [4];
  QString aQStack_458 [4];
  RefCount *local_454;
  undefined8 local_450;
  RefCount *local_448;
  undefined4 uStack_444;
  char *local_440;
  char *local_43c;
  char *local_438;
  BtMusicInfo aBStack_434 [12];
  char acStack_428 [256];
  char acStack_328 [772];

  memset(aBStack_434,0,0x40c);
  local_450 = 0;
  iVar1 = GetMusicInitState(this,aBStack_434,(BtPlaybackTime *)&local_450);
  local_448 = (RefCount *)0x1;
  uStack_444 = 0x80;
  local_440 = "../Menu/Music/Music.cpp";
  local_43c = "void MusicThread::InitState()";
  local_438 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<(aQStack_45c,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Music");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"MusicThread::InitState");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar1);
  QString::fromLocal8Bit(aQStack_458,acStack_428,-1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_458);
  QString::fromLocal8Bit((QString *)&local_454,acStack_328,-1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_454);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"InitState");
  QDebug::operator<<(pQVar2,0x80);
  QString::~QString((QString *)&local_454);
  QString::~QString(aQStack_458);
  QDebug::~QDebug(aQStack_45c);
  if (iVar1 == 1) {
    Music::slot_btMusicPlay(*(Music **)(this + 0x20));
    slot_btGetMusicInfo(this,aBStack_434);
    playingMusicTimeUpdate((uint)&local_454,(uint)this);
    local_448 = local_454;
    QtPrivate::RefCount::ref(local_454);
    slot_updatePlayingTime(this,(QString *)&local_448);
  }
  else {
    if (iVar1 != 2) {
      return;
    }
    Music::slot_btMusicStop(*(Music **)(this + 0x20));
    slot_btGetMusicInfo(this,aBStack_434);
    playingMusicTimeUpdate((uint)&local_454,(uint)this);
    local_448 = local_454;
    QtPrivate::RefCount::ref(local_454);
    slot_updatePlayingTime(this,(QString *)&local_448);
  }
  QString::~QString((QString *)&local_448);
  QString::~QString((QString *)&local_454);
  return;
}
