// 功能：析构 QMagicsoundAudioDeviceInfo 对象。
// 名称：~QMagicsoundAudioDeviceInfo
// 地址：0x17f0c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioDeviceInfo::~QMagicsoundAudioDeviceInfo() */

QMagicsoundAudioDeviceInfo * __thiscall
QMagicsoundAudioDeviceInfo::~QMagicsoundAudioDeviceInfo(QMagicsoundAudioDeviceInfo *this)

{
  ~QMagicsoundAudioDeviceInfo(this);
  operator_delete(this,0x2c);
  return this;
}
