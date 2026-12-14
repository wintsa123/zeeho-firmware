// 功能：实现 SlowForward：处理相关业务逻辑；调用 spfileplayer::FilePlayer::SlowForward，操作全局量 LAB_00023690，返回处理结果。
// 名称：SlowForward
// 地址：0x2d0a0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::SlowForward(unsigned int, unsigned int) */

void __thiscall spfileplayer::FilePlayer::SlowForward(FilePlayer *this,uint param_1,uint param_2)

{
  (*(code *)&LAB_00023690)(param_1,param_2);
  return;
}
