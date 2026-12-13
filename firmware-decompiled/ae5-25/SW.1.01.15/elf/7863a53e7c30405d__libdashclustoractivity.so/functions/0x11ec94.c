// 功能：功能未能确认；可见对 QWidget::hide、Api_BtPhone::getInstance 的调用。
// 名称：ReInit
// 地址：0x11ec94
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::ReInit(QSharedPointer<OperatorWidget>) */

void Music::ReInit(int *param_1)

{
  int iVar1;
  int iVar2;
  MusicThread *pMVar3;
  RefCount *local_42c;
  RefCount *local_428;
  BtMusicInfo aBStack_424 [1036];

  QWidget::hide();
  iVar1 = Api_BtPhone::getInstance();
  iVar2 = *(int *)(iVar1 + 100);
  if (iVar2 == 7) {
    param_1[0x11] = 1;
    memcpy(aBStack_424,(void *)(iVar1 + 0x90),0x40c);
    MusicThread::slot_btGetMusicInfo((MusicThread *)param_1[0x2c],aBStack_424);
    MusicThread::playingMusicTimeUpdate((uint)&local_42c,param_1[0x2c]);
    pMVar3 = (MusicThread *)param_1[0x2c];
    local_428 = local_42c;
    QtPrivate::RefCount::ref(local_42c);
    MusicThread::slot_updatePlayingTime(pMVar3,&local_428);
  }
  else {
    if ((iVar2 != 8) && (iVar2 != 6)) {
      param_1[0x11] = 3;
      goto LAB_0011ed60;
    }
    param_1[0x11] = 2;
    memcpy(aBStack_424,(void *)(iVar1 + 0x90),0x40c);
    MusicThread::slot_btGetMusicInfo((MusicThread *)param_1[0x2c],aBStack_424);
    MusicThread::playingMusicTimeUpdate((uint)&local_42c,param_1[0x2c]);
    pMVar3 = (MusicThread *)param_1[0x2c];
    local_428 = local_42c;
    QtPrivate::RefCount::ref(local_42c);
    MusicThread::slot_updatePlayingTime(pMVar3,&local_428);
  }
  QString::~QString((QString *)&local_428);
  QString::~QString((QString *)&local_42c);
LAB_0011ed60:
  (**(code **)(*param_1 + 0x11c))(param_1);
  return;
}
