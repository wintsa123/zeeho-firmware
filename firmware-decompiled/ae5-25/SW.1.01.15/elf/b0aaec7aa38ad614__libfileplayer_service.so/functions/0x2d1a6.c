// 功能：功能未能确认；可见函数指针操作。
// 名称：FILE_OpenRomImage
// 地址：0x2d1a6
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_OpenRomImage(unsigned int, unsigned char const*, unsigned long
   long) */

void spfileplayer::FilePlayer::FILE_OpenRomImage(uint param_1,uchar *param_2,ulonglong param_3)

{
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;

  (*(code *)&LAB_00023108)(param_2,(int)param_3,in_stack_00000000,in_stack_00000004);
  return;
}
