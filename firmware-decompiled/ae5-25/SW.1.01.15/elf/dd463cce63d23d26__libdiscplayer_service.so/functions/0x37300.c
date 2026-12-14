// 功能：实现 DVD_Get_CurrentTitleTotalTime：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_Get_CurrentTitleTotalTime，操作全局量 LAB_0002955c，返回处理结果。
// 名称：DVD_Get_CurrentTitleTotalTime
// 地址：0x37300
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Get_CurrentTitleTotalTime(unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Get_CurrentTitleTotalTime(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_0002955c)(param_1);
  return;
}
