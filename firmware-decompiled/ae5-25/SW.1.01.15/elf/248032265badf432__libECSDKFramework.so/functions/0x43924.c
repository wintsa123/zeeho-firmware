// 功能：ECCallback：处理 ECStopAudio。
// 名称：handleECStopAudio
// 地址：0x43924
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::handleECStopAudio() */

void __thiscall ECSDKFrameWork::ECCallback::handleECStopAudio(ECCallback *this)

{
  ecLog(0x10,1,"DEBUG","[ECCallback]:handleECStopAudio begin");
  (**(code **)(*(int *)this + 0x2c))(this,1);
  (**(code **)(*(int *)this + 0x2c))(this,2);
  (**(code **)(*(int *)this + 0x2c))(this,3);
  (**(code **)(*(int *)this + 0x2c))(this,4);
  (**(code **)(*(int *)this + 0x38))(this);
  ecLog(0x10,1,"DEBUG","[ECCallback]:handleECStopAudio end");
  return;
}
