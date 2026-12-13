// 功能：功能未能确认；可见函数指针操作。
// 名称：VCD_GetCurPlayBackVideoAttribute
// 地址：0x375be
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_GetCurPlayBackVideoAttribute(unsigned int*, unsigned int*,
   spdiscplayer::VCD_VideoFrameRate_e*) */

void __thiscall
spdiscplayer::DiscPlayer::VCD_GetCurPlayBackVideoAttribute
          (DiscPlayer *this,uint *param_1,uint *param_2,VCD_VideoFrameRate_e *param_3)

{
  (*(code *)&LAB_00028af8)(param_1,param_2,param_3);
  return;
}
