// 功能：实现 VCD_GetCurPlayBackVideoAttribute：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::VCD_GetCurPlayBackVideoAttribute，操作全局量 LAB_00028af8，返回处理结果。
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
