// 功能：功能未能确认；可见对 AudioStreamInfo 的调用。
// 名称：Destruct
// 地址：0x1b24c
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::AudioStreamInfo, true>::Destruct(void*)
    */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::AudioStreamInfo,true>::Destruct
               (void *param_1)

{
  QMediaPlayer::AudioStreamInfo::~AudioStreamInfo(param_1);
  return;
}
