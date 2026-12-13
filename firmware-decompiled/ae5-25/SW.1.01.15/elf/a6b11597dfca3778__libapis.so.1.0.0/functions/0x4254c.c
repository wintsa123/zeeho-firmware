// 功能：AudioControl：设置 BackEarphone。
// 名称：setBackEarphone
// 地址：0x4254c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setBackEarphone(bool) */

void AudioControl::setBackEarphone(bool param_1)

{
  byte in_r1;

  AudioControlPrivate::muteAudio(*(AudioControlPrivate **)(param_1 + 8),"second",(bool)(in_r1 ^ 1));
  return;
}
