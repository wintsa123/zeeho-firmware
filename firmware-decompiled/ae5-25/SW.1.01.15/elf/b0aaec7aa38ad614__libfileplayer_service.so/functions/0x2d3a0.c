// 功能：功能未能确认；可见函数指针操作。
// 名称：FILE_SetTypeFilterList
// 地址：0x2d3a0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_SetTypeFilterList(unsigned int, unsigned int, unsigned int,
   unsigned int*) */

void __thiscall
spfileplayer::FilePlayer::FILE_SetTypeFilterList
          (FilePlayer *this,uint param_1,uint param_2,uint param_3,uint *param_4)

{
  (*(code *)&LAB_00023724)(param_1,param_2,param_3,param_4);
  return;
}
