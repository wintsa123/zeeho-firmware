// 功能：将调用转交给 DVD_IF_Set_UOPForcePermittedFlag。
// 名称：DVD_Set_UOPForcePermittedFlag
// 地址：0x3745a
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Set_UOPForcePermittedFlag(int) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Set_UOPForcePermittedFlag(DiscPlayer *this,int param_1)

{
  DVD_IF_Set_UOPForcePermittedFlag(param_1);
  return;
}
