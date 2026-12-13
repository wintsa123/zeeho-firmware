// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：slot_btMusicPlay
// 地址：0x120108
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::slot_btMusicPlay() */

void __thiscall Music::slot_btMusicPlay(Music *this)

{
  QDebug *pQVar1;
  MusicThread *pMVar2;
  RefCount *local_434;
  RefCount *local_430;
  undefined8 local_42c;
  undefined4 local_424;
  undefined4 uStack_420;
  char *local_41c;
  char *local_418;
  char *local_414;

  local_424 = 1;
  uStack_420 = 0x29a;
  local_41c = "../Menu/Music/Music.cpp";
  local_418 = "void Music::slot_btMusicPlay()";
  local_414 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_42c,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music::slot_btMusicPlay");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_btMusicPlay");
  QDebug::operator<<(pQVar1,0x29a);
  QDebug::~QDebug((QDebug *)&local_42c);
  if (*(int *)(*(int *)(this + 0x90) + 8) < 0) {
    QTimer::start(*(int *)(this + 0x90));
  }
  UpdatePlayStatus(this,this + 0xa4);
  *(undefined4 *)(this + 0x44) = 1;
  if (*(int *)(this + 0xb0) != 0) {
    memset((BtMusicInfo *)&local_424,0,0x40c);
    local_42c = 0;
    GetMusicInitState(this,(BtMusicInfo *)&local_424,(BtPlaybackTime *)&local_42c);
    MusicThread::slot_btGetMusicInfo(*(MusicThread **)(this + 0xb0),(BtMusicInfo *)&local_424);
    MusicThread::playingMusicTimeUpdate((uint)&local_434,*(uint *)(this + 0xb0));
    pMVar2 = *(MusicThread **)(this + 0xb0);
    local_430 = local_434;
    QtPrivate::RefCount::ref(local_434);
    MusicThread::slot_updatePlayingTime(pMVar2,(QString *)&local_430);
    QString::~QString((QString *)&local_430);
    QString::~QString((QString *)&local_434);
  }
  UpdateInfoIcon(this);
  QWidget::update();
  return;
}
