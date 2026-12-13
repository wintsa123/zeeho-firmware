// 功能：功能未能确认；可见对 transFormMusicTime、QtPrivate::RefCount::ref 的调用。
// 名称：playingMusicTimeUpdate
// 地址：0x11e140
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MusicThread::playingMusicTimeUpdate(unsigned int, unsigned int) */

uint MusicThread::playingMusicTimeUpdate(uint param_1,uint param_2)

{
  uint in_r2;
  uint in_r3;
  undefined4 *local_28;
  RefCount *local_24;
  RefCount *local_20;
  QString aQStack_1c [4];

  local_28 = &QArrayData::shared_null;
  local_24 = (RefCount *)&QArrayData::shared_null;
  transFormMusicTime((ulonglong)(in_r3 / 1000),(QString *)&local_28);
  transFormMusicTime((ulonglong)(in_r2 / 1000),(QString *)&local_24);
  local_20 = local_24;
  QtPrivate::RefCount::ref(local_24);
  QString::fromUtf8(aQStack_1c,"/",-1);
  QString::append((QString *)&local_20);
  QString::~QString(aQStack_1c);
  *(RefCount **)param_1 = local_20;
  QtPrivate::RefCount::ref(local_20);
  QString::append((QString *)param_1);
  QString::~QString((QString *)&local_20);
  QString::~QString((QString *)&local_24);
  QString::~QString((QString *)&local_28);
  return param_1;
}
