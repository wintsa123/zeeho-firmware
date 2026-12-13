// 功能：通过过程链接表转发对 std::__cxx11::list::merge 的调用。
// 名称：merge
// 地址：0xe9340
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::
list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::merge
          (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
           *this,list *param_1)

{
  merge(this,param_1);
  return;
}
