// 功能：实现 VCD_GetCurPlayBackVideoCodec：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::VCD_GetCurPlayBackVideoCodec，操作全局量 LAB_00028f10，返回处理结果。
// 名称：VCD_GetCurPlayBackVideoCodec
// 地址：0x375c8
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_GetCurPlayBackVideoCodec(spdiscplayer::VCD_CodecType_e*) */

void __thiscall
spdiscplayer::DiscPlayer::VCD_GetCurPlayBackVideoCodec(DiscPlayer *this,VCD_CodecType_e *param_1)

{
  (*(code *)&LAB_00028f10)(param_1);
  return;
}
