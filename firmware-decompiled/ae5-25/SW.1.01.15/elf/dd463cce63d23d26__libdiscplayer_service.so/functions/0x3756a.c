// 功能：实现 VCD_Get_CurrentTrkElapsedTime：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::VCD_Get_CurrentTrkElapsedTime，操作全局量 LAB_00028e98，返回处理结果。
// 名称：VCD_Get_CurrentTrkElapsedTime
// 地址：0x3756a
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_Get_CurrentTrkElapsedTime(unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::VCD_Get_CurrentTrkElapsedTime(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00028e98)(param_1);
  return;
}
