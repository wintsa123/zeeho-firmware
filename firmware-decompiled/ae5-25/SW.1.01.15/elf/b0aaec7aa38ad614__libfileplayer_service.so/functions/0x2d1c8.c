// 功能：实现 FILE_MP3_GetID3Pic：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::FILE_MP3_GetID3Pic，操作全局量 LAB_0002335c，返回处理结果。
// 名称：FILE_MP3_GetID3Pic
// 地址：0x2d1c8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_MP3_GetID3Pic(unsigned int, unsigned char*, unsigned int) */

void __thiscall
spfileplayer::FilePlayer::FILE_MP3_GetID3Pic
          (FilePlayer *this,uint param_1,uchar *param_2,uint param_3)

{
  (*(code *)&LAB_0002335c)(param_1,param_2,param_3);
  return;
}
