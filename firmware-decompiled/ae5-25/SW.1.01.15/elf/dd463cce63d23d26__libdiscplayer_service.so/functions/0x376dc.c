// 功能：实现 DVDVR_GetCurPlayBackVideoCodec：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVDVR_GetCurPlayBackVideoCodec，操作全局量 LAB_000296c4，返回处理结果。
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
