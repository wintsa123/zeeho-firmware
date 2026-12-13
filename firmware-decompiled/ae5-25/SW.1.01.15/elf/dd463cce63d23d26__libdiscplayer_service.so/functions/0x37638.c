// 功能：功能未能确认；可见函数指针操作。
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
