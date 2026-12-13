// 功能：通过过程链接表转发对 std::deque::_M_new_elements_at_back 的调用。
// 名称：_M_new_elements_at_back
// 地址：0x3c13c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::_M_new_elements_at_back
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this,uint param_1
          )

{
  _M_new_elements_at_back(this,param_1);
  return;
}
