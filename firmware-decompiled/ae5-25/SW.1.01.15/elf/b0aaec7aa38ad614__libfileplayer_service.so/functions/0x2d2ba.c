// 功能：功能未能确认；可见函数指针操作。
// 名称：FILE_SetSubTOSDCharSpacing
// 地址：0x2d2ba
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_SetSubTOSDCharSpacing(unsigned int, unsigned char) */

void __thiscall
spfileplayer::FilePlayer::FILE_SetSubTOSDCharSpacing(FilePlayer *this,uint param_1,uchar param_2)

{
  (*(code *)&LAB_00022ff0)(param_1,param_2);
  return;
}
