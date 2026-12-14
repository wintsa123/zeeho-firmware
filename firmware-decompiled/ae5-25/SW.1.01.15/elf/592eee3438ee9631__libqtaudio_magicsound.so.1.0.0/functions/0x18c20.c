// 功能：实现 preferredFormat：转换、编码或序列化数据；调用 QMagicsoundAudioDeviceInfo::preferredFormat、QAudioFormat::QAudioFormat、QAudioFormat::setSampleRate、QAudioFormat::setChannelCount、QAudioFormat::setByteOrder，使用字符串 "audio/pcm"，根据条件分支处理，读写参数对象字段。
// 名称：preferredFormat
// 地址：0x18c20
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioDeviceInfo::preferredFormat() const */

void QMagicsoundAudioDeviceInfo::preferredFormat(void)

{
  QAudioFormat *in_r0;
  int iVar1;
  QAudioFormat *in_r1;
  undefined4 local_14;

  QAudioFormat::QAudioFormat(in_r0);
  if (*(int *)(in_r1 + 0xc) == 1) {
    QAudioFormat::setSampleRate((int)in_r0);
    QAudioFormat::setChannelCount((int)in_r0);
    QAudioFormat::setByteOrder();
    QAudioFormat::setSampleType();
    QAudioFormat::setSampleSize((int)in_r0);
    local_14 = QString::fromLatin1_helper("audio/pcm",9);
    QAudioFormat::setCodec((QString *)in_r0);
    QString::~QString((QString *)&local_14);
  }
  else {
    QAudioFormat::setSampleRate((int)in_r0);
    QAudioFormat::setChannelCount((int)in_r0);
    QAudioFormat::setSampleType();
    QAudioFormat::setSampleSize((int)in_r0);
    local_14 = QString::fromLatin1_helper("audio/pcm",9);
    QAudioFormat::setCodec((QString *)in_r0);
    QString::~QString((QString *)&local_14);
    iVar1 = testSettings(in_r1);
    if (iVar1 == 0) {
      QAudioFormat::setChannelCount((int)in_r0);
      QAudioFormat::setSampleSize((int)in_r0);
      QAudioFormat::setSampleType();
    }
  }
  return;
}
