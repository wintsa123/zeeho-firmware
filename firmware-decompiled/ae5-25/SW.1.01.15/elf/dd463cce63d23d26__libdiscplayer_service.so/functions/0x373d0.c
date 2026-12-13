// 功能：功能未能确认；可见函数指针操作。
// 名称：DVD_GetCurPlayBackVideoAttribute
// 地址：0x373d0
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_GetCurPlayBackVideoAttribute(unsigned int*, unsigned int*,
   spdiscplayer::DVD_VideoFrameRate*) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_GetCurPlayBackVideoAttribute
          (DiscPlayer *this,uint *param_1,uint *param_2,DVD_VideoFrameRate *param_3)

{
  (*(code *)&LAB_00029a64)(param_1,param_2,param_3);
  return;
}
