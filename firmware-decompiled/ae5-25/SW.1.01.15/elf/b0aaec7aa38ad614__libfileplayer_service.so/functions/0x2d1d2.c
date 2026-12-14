// 功能：实现 FILE_MP3_GetLyricInfo：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::FILE_MP3_GetLyricInfo，操作全局量 LAB_0002380c，返回处理结果。
// 名称：FILE_MP3_GetLyricInfo
// 地址：0x2d1d2
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_MP3_GetLyricInfo(unsigned int, spfileplayer::LRCInfo_t*) */

void __thiscall
spfileplayer::FilePlayer::FILE_MP3_GetLyricInfo(FilePlayer *this,uint param_1,LRCInfo_t *param_2)

{
  (*(code *)&LAB_0002380c)(param_1,param_2);
  return;
}
