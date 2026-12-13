// 功能：ECAudioPlayManage：启用 AudioDelay。
// 名称：enableAudioDelay
// 地址：0x417c8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECAudioPlayManage::enableAudioDelay(bool, unsigned int) */

void __thiscall
ECSDKFrameWork::ECAudioPlayManage::enableAudioDelay
          (ECAudioPlayManage *this,bool param_1,uint param_2)

{
  this[0x90] = (ECAudioPlayManage)param_1;
  *(uint *)(this + 0x94) = param_2;
  return;
}
