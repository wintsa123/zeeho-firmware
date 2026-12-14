// 功能：实现 DVDVR_Get_RepeatABMode：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVDVR_Get_RepeatABMode，操作全局量 LAB_00029400，返回处理结果。
// 名称：DVDVR_Get_RepeatABMode
// 地址：0x376a2
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_Get_RepeatABMode(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::DVDVR_Get_RepeatABMode(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00029400)(param_1);
  return;
}
