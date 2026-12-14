// 功能：实现 FILE_SetPreloadBuffer：设置、写入或发送数据；调用 spfileplayer::FilePlayer::FILE_SetPreloadBuffer，操作全局量 LAB_00022e84，返回处理结果。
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
