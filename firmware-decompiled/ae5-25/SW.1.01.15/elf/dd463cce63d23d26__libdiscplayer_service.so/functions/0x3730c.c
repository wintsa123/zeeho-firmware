// 功能：功能未能确认；可见函数指针操作。
// 名称：DVD_Get_ChapterTotalTimeInCurrentTitle
// 地址：0x3730c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Get_ChapterTotalTimeInCurrentTitle(unsigned int, unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Get_ChapterTotalTimeInCurrentTitle
          (DiscPlayer *this,uint param_1,uint *param_2)

{
  (*(code *)&LAB_00028d84)(param_1,param_2);
  return;
}
