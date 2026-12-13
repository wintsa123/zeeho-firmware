// 功能：通过过程链接表转发对 AudioControl::setFadeBalance 的调用。
// 名称：setFadeBalance
// 地址：0x602b8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioControl::setFadeBalance(int param_1,int param_2)

{
  setFadeBalance(param_1,param_2);
  return;
}
