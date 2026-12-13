// 功能：ECAudioDelay：启用 Delay。
// 名称：enableDelay
// 地址：0x40394
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECAudioDelay::enableDelay(bool, unsigned int) */

void __thiscall
ECSDKFrameWork::ECAudioDelay::enableDelay(ECAudioDelay *this,bool param_1,uint param_2)

{
  this[0x10] = (ECAudioDelay)param_1;
  *(uint *)(this + 0x14) = param_2;
  return;
}
