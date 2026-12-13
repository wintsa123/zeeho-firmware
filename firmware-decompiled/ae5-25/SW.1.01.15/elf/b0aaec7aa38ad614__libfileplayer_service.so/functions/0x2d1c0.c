// 功能：功能未能确认；可见函数指针操作。
// 名称：FILE_MP3_GetID3Info
// 地址：0x2d1c0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_MP3_GetID3Info(unsigned int, spfileplayer::MP3_ID3_Info_t*) */

void __thiscall
spfileplayer::FilePlayer::FILE_MP3_GetID3Info(FilePlayer *this,uint param_1,MP3_ID3_Info_t *param_2)

{
  (*(code *)&LAB_000232b0)(param_1,param_2);
  return;
}
