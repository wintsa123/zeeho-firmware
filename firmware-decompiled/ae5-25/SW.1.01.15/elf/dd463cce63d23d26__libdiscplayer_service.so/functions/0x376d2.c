// 功能：实现 DVDVR_GetCurPlayBackVideoAttribute：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVDVR_GetCurPlayBackVideoAttribute，操作全局量 LAB_0002990c，返回处理结果。
// 名称：DVDVR_GetCurPlayBackVideoAttribute
// 地址：0x376d2
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_GetCurPlayBackVideoAttribute(unsigned int*, unsigned int*,
   spdiscplayer::DVDVR_VideoFrameRate*) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_GetCurPlayBackVideoAttribute
          (DiscPlayer *this,uint *param_1,uint *param_2,DVDVR_VideoFrameRate *param_3)

{
  (*(code *)&LAB_0002990c)(param_1,param_2,param_3);
  return;
}
