// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref 的调用。
// 名称：deviceName
// 地址：0x17df6
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioDeviceInfo::deviceName() const */

void QMagicsoundAudioDeviceInfo::deviceName(void)

{
  undefined4 *in_r0;
  RefCount *this;
  int in_r1;

  this = *(RefCount **)(in_r1 + 8);
  *in_r0 = this;
  QtPrivate::RefCount::ref(this);
  return;
}
