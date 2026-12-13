// 功能：通过过程链接表转发对 std::__cxx11::list::push_back 的调用。
// 名称：push_back
// 地址：0xe2c74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void std::__cxx11::
     list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
     push_back(OTAFile *param_1)

{
  push_back(param_1);
  return;
}
