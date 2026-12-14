// 功能：实现 VCD_Get_RepeatMode：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::VCD_Get_RepeatMode，操作全局量 LAB_0002996c，返回处理结果。
// 名称：VCD_Get_RepeatMode
// 地址：0x37582
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_Get_RepeatMode(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::VCD_Get_RepeatMode(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_0002996c)(param_1);
  return;
}
