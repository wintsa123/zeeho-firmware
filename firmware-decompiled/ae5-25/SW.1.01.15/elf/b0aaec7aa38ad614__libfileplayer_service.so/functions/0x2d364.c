// 功能：功能未能确认；可见函数指针操作。
// 名称：FILE_SetPreloadBuffer
// 地址：0x2d364
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_SetPreloadBuffer(unsigned int, unsigned int*, unsigned int) */

void __thiscall
spfileplayer::FilePlayer::FILE_SetPreloadBuffer
          (FilePlayer *this,uint param_1,uint *param_2,uint param_3)

{
  (*(code *)&LAB_00022e84)(param_1,param_2,param_3);
  return;
}
