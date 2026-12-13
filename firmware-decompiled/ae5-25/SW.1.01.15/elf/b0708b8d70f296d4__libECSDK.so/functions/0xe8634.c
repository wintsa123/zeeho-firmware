// 功能：通过过程链接表转发对 std::money_get::_M_extract 的调用。
// 名称：_M_extract<true>
// 地址：0xe8634
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract<true>
               (void)

{
  _M_extract<true>();
  return;
}
