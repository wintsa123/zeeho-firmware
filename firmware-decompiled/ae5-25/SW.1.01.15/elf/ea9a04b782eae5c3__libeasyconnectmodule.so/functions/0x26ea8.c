// 功能：析构 ECAudioPlayer 对象。
// 名称：~ECAudioPlayer
// 地址：0x26ea8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECAudioPlayer::~ECAudioPlayer() */

ECAudioPlayer * __thiscall ECAudioPlayer::~ECAudioPlayer(ECAudioPlayer *this)

{
  *(undefined ***)this = &PTR__ECAudioPlayer_00048820;
  if (*(Volume **)(this + 0x10) != (Volume *)0x0) {
    audio::SPAudioSetting::destroy(*(Volume **)(this + 0x10));
    *(undefined4 *)(this + 0x10) = 0;
  }
  if (*(SPAudioTrack **)(this + 8) != (SPAudioTrack *)0x0) {
    audio::SPAudioTrack::destroy(*(SPAudioTrack **)(this + 8));
    *(undefined4 *)(this + 8) = 0;
  }
  if (*(SPAudioTrack **)(this + 0xc) != (SPAudioTrack *)0x0) {
    audio::SPAudioTrack::destroy(*(SPAudioTrack **)(this + 0xc));
    *(undefined4 *)(this + 0xc) = 0;
  }
  ECSDKFrameWork::IECAudioPlayer::~IECAudioPlayer((IECAudioPlayer *)this);
  return this;
}
