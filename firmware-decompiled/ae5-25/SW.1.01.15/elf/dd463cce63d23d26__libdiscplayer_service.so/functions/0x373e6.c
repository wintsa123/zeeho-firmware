// 功能：实现 DVD_GetCurPlayBackDiscType：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_GetCurPlayBackDiscType，操作全局量 LAB_00028bb8，返回处理结果。
// 名称：DVD_GetCurPlayBackDiscType
// 地址：0x373e6
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_GetCurPlayBackDiscType(spdiscplayer::DVD_DiscType*) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_GetCurPlayBackDiscType(DiscPlayer *this,DVD_DiscType *param_1)

{
  (*(code *)&LAB_00028bb8)(param_1);
  return;
}
