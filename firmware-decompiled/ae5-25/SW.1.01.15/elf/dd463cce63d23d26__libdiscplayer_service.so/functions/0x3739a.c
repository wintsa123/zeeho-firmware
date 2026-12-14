// 功能：实现 DVD_Get_PlayerParentalLevel：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_Get_PlayerParentalLevel，操作全局量 LAB_00028aac，返回处理结果。
// 名称：DVD_Get_PlayerParentalLevel
// 地址：0x3739a
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Get_PlayerParentalLevel(unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Get_PlayerParentalLevel(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00028aac)(param_1);
  return;
}
