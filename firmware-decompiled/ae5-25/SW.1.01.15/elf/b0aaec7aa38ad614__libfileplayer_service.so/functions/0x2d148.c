// 功能：实现 Set_PrimarySTCPE：设置、写入或发送数据；调用 spfileplayer::FilePlayer::Set_PrimarySTCPE，操作全局量 LAB_00023610，返回处理结果。
// 名称：Set_PrimarySTCPE
// 地址：0x2d148
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::Set_PrimarySTCPE(unsigned int) */

void __thiscall spfileplayer::FilePlayer::Set_PrimarySTCPE(FilePlayer *this,uint param_1)

{
  (*(code *)&LAB_00023610)(param_1);
  return;
}
