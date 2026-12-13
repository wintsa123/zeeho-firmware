// 功能：AudioControl：初始化 TrackStepVolume。
// 名称：initTrackStepVolume
// 地址：0x431f0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::initTrackStepVolume(AudioControl::AudioTag, QHash<QString, unsigned char> const&)
    */

void AudioControl::initTrackStepVolume(int param_1)

{
  (*(code *)&LAB_0002f000)(*(undefined4 *)(param_1 + 8));
  return;
}
