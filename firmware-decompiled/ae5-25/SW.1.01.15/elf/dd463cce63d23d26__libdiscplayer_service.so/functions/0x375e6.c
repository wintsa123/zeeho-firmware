// 功能：实现 VCD_Get_AudioTotalLanguage：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::VCD_Get_AudioTotalLanguage，操作全局量 LAB_00028a7c，返回处理结果。
// 名称：VCD_Get_AudioTotalLanguage
// 地址：0x375e6
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_Get_AudioTotalLanguage(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::VCD_Get_AudioTotalLanguage(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00028a7c)(param_1);
  return;
}
