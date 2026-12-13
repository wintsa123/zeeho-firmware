// 功能：通过过程链接表转发对 std::deque::_M_reallocate_map 的调用。
// 名称：_M_reallocate_map
// 地址：0xe8d08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::_M_reallocate_map
          (deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *this,
          uint param_1,bool param_2)

{
  _M_reallocate_map(this,param_1,param_2);
  return;
}
