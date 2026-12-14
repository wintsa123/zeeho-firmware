// 功能：实现 Destruct：处理相关业务逻辑；调用 QMediaPlayer::AudioStreamInfo::~AudioStreamInfo，返回处理结果。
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
