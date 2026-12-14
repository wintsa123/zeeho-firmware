// 功能：实现 DVD_Get_ChapterTotalTimeInCurrentTitle：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_Get_ChapterTotalTimeInCurrentTitle，操作全局量 LAB_00028d84，返回处理结果。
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
