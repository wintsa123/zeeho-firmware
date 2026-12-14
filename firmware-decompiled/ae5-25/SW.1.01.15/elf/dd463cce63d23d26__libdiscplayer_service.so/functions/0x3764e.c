// 功能：实现 DVDVR_Get_CurrentTitleElapsedTime：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVDVR_Get_CurrentTitleElapsedTime，操作全局量 LAB_00028a60，返回处理结果。
// 名称：DVDVR_Get_CurrentTitleElapsedTime
// 地址：0x3764e
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_Get_CurrentTitleElapsedTime(unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_Get_CurrentTitleElapsedTime(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00028a60)(param_1);
  return;
}
