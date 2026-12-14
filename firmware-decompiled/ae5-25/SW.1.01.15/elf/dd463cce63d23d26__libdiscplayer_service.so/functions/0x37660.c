// 功能：实现 DVDVR_Get_TitleDuration：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVDVR_Get_TitleDuration，操作全局量 LAB_00028ea8，返回处理结果。
// 名称：DVDVR_Get_TitleDuration
// 地址：0x37660
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_Get_TitleDuration(unsigned char, unsigned int*, unsigned char) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_Get_TitleDuration
          (DiscPlayer *this,uchar param_1,uint *param_2,uchar param_3)

{
  (*(code *)&LAB_00028ea8)(param_1,param_2,param_3);
  return;
}
