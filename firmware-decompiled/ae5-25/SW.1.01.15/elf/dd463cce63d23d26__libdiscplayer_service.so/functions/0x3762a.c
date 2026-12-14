// 功能：实现 DVDVR_Get_TitleTotalNum：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVDVR_Get_TitleTotalNum，操作全局量 LAB_00029778，返回处理结果。
// 名称：DVDVR_Get_TitleTotalNum
// 地址：0x3762a
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_Get_TitleTotalNum(unsigned int*, unsigned char) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_Get_TitleTotalNum(DiscPlayer *this,uint *param_1,uchar param_2)

{
  (*(code *)&LAB_00029778)(param_1,param_2);
  return;
}
