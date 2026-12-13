// 功能：ECSDKTouchKeyManagerImpl：设置 TouchOffset。
// 名称：setTouchOffset
// 地址：0x69eb0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKTouchKeyManagerImpl::setTouchOffset(int, int, int, int) */

void __thiscall
ECSDKFrameWork::ECSDKTouchKeyManagerImpl::setTouchOffset
          (ECSDKTouchKeyManagerImpl *this,int param_1,int param_2,int param_3,int param_4)

{
  *(int *)(this + 0xa0) = (param_1 - param_3) / 2;
  *(int *)(this + 0xa4) = (param_2 - param_4) / 2;
  return;
}
