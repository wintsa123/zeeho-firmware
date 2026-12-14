// 功能：实现 VCD_IS_PBCMode：检查条件或比较数据并返回判断结果；调用 spdiscplayer::DiscPlayer::VCD_IS_PBCMode，操作全局量 LAB_00028ed8，返回处理结果。
// 名称：VCD_IS_PBCMode
// 地址：0x375fe
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_IS_PBCMode(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::VCD_IS_PBCMode(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00028ed8)(param_1);
  return;
}
