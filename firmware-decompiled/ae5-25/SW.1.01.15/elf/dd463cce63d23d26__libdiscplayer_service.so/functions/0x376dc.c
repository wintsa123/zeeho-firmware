// 功能：功能未能确认；可见函数指针操作。
// 名称：DVDVR_GetCurPlayBackVideoCodec
// 地址：0x376dc
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_GetCurPlayBackVideoCodec(spdiscplayer::DVDVR_CodecType*) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_GetCurPlayBackVideoCodec(DiscPlayer *this,DVDVR_CodecType *param_1)

{
  (*(code *)&LAB_000296c4)(param_1);
  return;
}
