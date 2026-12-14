// 功能：实现 DVDVR_Get_ChapterTotalNum：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVDVR_Get_ChapterTotalNum，操作全局量 LAB_00029398，返回处理结果。
// 名称：DVDVR_Get_ChapterTotalNum
// 地址：0x37638
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_Get_ChapterTotalNum(unsigned int, unsigned int*, unsigned char)
    */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_Get_ChapterTotalNum
          (DiscPlayer *this,uint param_1,uint *param_2,uchar param_3)

{
  (*(code *)&LAB_00029398)(param_1,param_2,param_3);
  return;
}
