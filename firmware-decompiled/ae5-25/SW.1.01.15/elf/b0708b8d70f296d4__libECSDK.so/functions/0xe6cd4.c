// 功能：通过过程链接表转发对 std::vector::operator= 的调用。
// 名称：operator=
// 地址：0xe6cd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
::operator=(vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
            *this,vector *param_1)

{
  operator=(this,param_1);
  return;
}
