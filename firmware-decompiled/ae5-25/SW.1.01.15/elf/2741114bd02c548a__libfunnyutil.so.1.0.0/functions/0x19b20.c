// 功能：功能未能确认；可见对 QString 的调用。
// 名称：Destruct
// 地址：0x19b20
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::SubtitleInfo, true>::Destruct(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::SubtitleInfo,true>::Destruct
               (void *param_1)

{
  QString::~QString(param_1);
  return;
}
