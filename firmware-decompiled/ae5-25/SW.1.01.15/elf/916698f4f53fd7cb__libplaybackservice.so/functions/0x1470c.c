// 功能：构造 ServerPlayer 对象。
// 名称：ServerPlayer
// 地址：0x1470c
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::ServerPlayer::ServerPlayer(char const*, Notifier*) */

ServerPlayer * __thiscall
playback::ServerPlayer::ServerPlayer(ServerPlayer *this,char *param_1,Notifier *param_2)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_00026d14;
  SwapPlayer::SwapPlayer((SwapPlayer *)(this + 4),param_1,(CallBack *)this);
  *(Notifier **)(this + 0x1c) = param_2;
  *(undefined ***)this = &PTR_durationChanged_00026d88;
  *(undefined ***)(this + 4) = &PTR_setUrl_00026dd8;
  *(undefined ***)(this + 0x18) = &PTR__ServerPlayer_00026e40;
  return this;
}
