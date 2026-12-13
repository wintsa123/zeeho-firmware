// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：FILE_ADSwitchOnOff
// 地址：0x2d034
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_ADSwitchOnOff(unsigned int, unsigned char) */

undefined4 __thiscall
spfileplayer::FilePlayer::FILE_ADSwitchOnOff(FilePlayer *this,uint param_1,uchar param_2)

{
  __android_log_print(5,"FilePlayerServer",&DAT_0002f679,"FILE_ADSwitchOnOff",0x3c7,param_1,param_2)
  ;
  return 0;
}
