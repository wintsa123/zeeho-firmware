// 功能：功能未能确认；可见函数指针操作。
// 名称：FILE_SetTsDescCtrl
// 地址：0x2d2f8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_SetTsDescCtrl(unsigned int, spfileplayer::tagTsDescData*) */

void __thiscall
spfileplayer::FilePlayer::FILE_SetTsDescCtrl(FilePlayer *this,uint param_1,tagTsDescData *param_2)

{
  (*(code *)&LAB_00022e48)(param_1,param_2);
  return;
}
