// 功能：将调用转交给 ECAudioDelay::setInterrupt。
// 名称：interrupt
// 地址：0x405a0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECAudioPlayBuffer::interrupt() */

void __thiscall ECSDKFrameWork::ECAudioPlayBuffer::interrupt(ECAudioPlayBuffer *this)

{
  ECAudioDelay::setInterrupt(*(ECAudioDelay **)(this + 0x70),true);
  return;
}
