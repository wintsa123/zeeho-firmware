// 功能：实现 DVD_Get_Bitrate：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_Get_Bitrate，操作全局量 LAB_000292d8，返回处理结果。
// 名称：DVD_Get_Bitrate
// 地址：0x3738e
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Get_Bitrate(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::DVD_Get_Bitrate(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_000292d8)(param_1);
  return;
}
