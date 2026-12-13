// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：FILE_MP3_GetID3Info_EXT
// 地址：0x2cfa4
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_MP3_GetID3Info_EXT(unsigned int, spfileplayer::MetaInfo_EXT*) */

undefined4 __thiscall
spfileplayer::FilePlayer::FILE_MP3_GetID3Info_EXT
          (FilePlayer *this,uint param_1,MetaInfo_EXT *param_2)

{
  __android_log_print(5,"FilePlayerServer",&DAT_0002f679,"FILE_MP3_GetID3Info_EXT",0x25e,param_1,
                      param_2);
  return 0;
}
