// 功能：通过过程链接表转发对 std::vector::operator= 的调用。
// 名称：operator=
// 地址：0x3c434
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>>::operator=
          (vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>> *this,
          vector *param_1)

{
  operator=(this,param_1);
  return;
}
