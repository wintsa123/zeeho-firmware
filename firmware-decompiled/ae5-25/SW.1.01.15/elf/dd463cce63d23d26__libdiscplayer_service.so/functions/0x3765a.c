// 功能：实现 DVDVR_Get_CurrentChapterElapsedTime：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVDVR_Get_CurrentChapterElapsedTime，操作全局量 LAB_000299a8，返回处理结果。
// 名称：DVDVR_Get_CurrentChapterElapsedTime
// 地址：0x3765a
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_Get_CurrentChapterElapsedTime(unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_Get_CurrentChapterElapsedTime(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_000299a8)(param_1);
  return;
}
