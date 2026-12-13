// 功能：通过过程链接表转发对 std::vector::push_back 的调用。
// 名称：push_back
// 地址：0xe548c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
::push_back(vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
            *this,shared_ptr *param_1)

{
  push_back(this,param_1);
  return;
}
