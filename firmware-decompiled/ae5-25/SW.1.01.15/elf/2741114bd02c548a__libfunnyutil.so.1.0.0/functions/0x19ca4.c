// 功能：调用 QFunnyPlayerSession::mediaMessageChanged 处理状态变化。
// 名称：resumeDataChanged
// 地址：0x19ca4
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* MSPCBK_NavQueue::resumeDataChanged(void*, int) */

void MSPCBK_NavQueue::resumeDataChanged(void *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  QVariant aQStack_10a0 [16];
  undefined1 auStack_1090 [4224];

  memcpy(auStack_1090,(void *)param_2,0x1080);
  uVar2 = **(undefined4 **)((int)param_1 + 4);
  iVar1 = QMetaTypeId<QMediaPlayer::ResumeData>::qt_metatype_id();
  QVariant::QVariant(aQStack_10a0,iVar1,auStack_1090,0);
  QFunnyPlayerSession::mediaMessageChanged(uVar2,3,aQStack_10a0);
  QVariant::~QVariant(aQStack_10a0);
  return;
}
