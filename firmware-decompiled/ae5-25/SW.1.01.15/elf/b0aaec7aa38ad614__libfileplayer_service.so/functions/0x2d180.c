// 功能：实现 FILE_Set2xFastMute：设置、写入或发送数据；调用 spfileplayer::FilePlayer::FILE_Set2xFastMute，操作全局量 LAB_00022bb4，返回处理结果。
// 名称：FILE_Set2xFastMute
// 地址：0x2d180
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_Set2xFastMute(unsigned int, unsigned char) */

void __thiscall
spfileplayer::FilePlayer::FILE_Set2xFastMute(FilePlayer *this,uint param_1,uchar param_2)

{
  (*(code *)&LAB_00022bb4)(param_1,param_2);
  return;
}
