// 功能：实现 FILE_SetFilter：设置、写入或发送数据；调用 spfileplayer::FilePlayer::FILE_SetFilter，操作全局量 LAB_00022b98，返回处理结果。
// 名称：FILE_SetFilter
// 地址：0x2d38c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_SetFilter(unsigned int, unsigned int, unsigned int, unsigned int)
    */

void __thiscall
spfileplayer::FilePlayer::FILE_SetFilter
          (FilePlayer *this,uint param_1,uint param_2,uint param_3,uint param_4)

{
  (*(code *)&LAB_00022b98)(param_1,param_2,param_3,param_4);
  return;
}
