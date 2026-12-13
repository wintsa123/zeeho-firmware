// 功能：功能未能确认；可见对 AudioStreamInfo 的调用。
// 名称：Delete
// 地址：0x1b250
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::AudioStreamInfo, true>::Delete(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::AudioStreamInfo,true>::Delete
               (void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  QMediaPlayer::AudioStreamInfo::~AudioStreamInfo(param_1);
  operator_delete(param_1,0xc);
  return;
}
