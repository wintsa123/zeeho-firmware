// 功能：实现 FILE_SetSubTOSD_PosY：设置、写入或发送数据；调用 spfileplayer::FilePlayer::FILE_SetSubTOSD_PosY，操作全局量 LAB_00023494，返回处理结果。
// 名称：FILE_SetSubTOSD_PosY
// 地址：0x2d292
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_SetSubTOSD_PosY(unsigned int, int) */

void __thiscall
spfileplayer::FilePlayer::FILE_SetSubTOSD_PosY(FilePlayer *this,uint param_1,int param_2)

{
  (*(code *)&LAB_00023494)(param_1,param_2);
  return;
}
