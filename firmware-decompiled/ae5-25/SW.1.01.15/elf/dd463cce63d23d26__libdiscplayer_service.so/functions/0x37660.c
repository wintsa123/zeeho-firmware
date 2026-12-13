// 功能：功能未能确认；可见函数指针操作。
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
