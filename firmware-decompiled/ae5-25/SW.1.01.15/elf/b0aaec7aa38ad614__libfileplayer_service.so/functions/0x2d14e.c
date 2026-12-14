// 功能：实现 Set_SecondarySTCPE：设置、写入或发送数据；调用 spfileplayer::FilePlayer::Set_SecondarySTCPE，操作全局量 LAB_000234f4，返回处理结果。
// 名称：Set_SecondarySTCPE
// 地址：0x2d14e
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::Set_SecondarySTCPE(unsigned int) */

void __thiscall spfileplayer::FilePlayer::Set_SecondarySTCPE(FilePlayer *this,uint param_1)

{
  (*(code *)&LAB_000234f4)(param_1);
  return;
}
