// 功能：通过过程链接表转发对 std::__cxx11::list::sort 的调用。
// 名称：sort
// 地址：0xdfc70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::
list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::sort
          (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
           *this)

{
  sort(this);
  return;
}
