// 功能：通过过程链接表转发对 std::deque::_S_max_size 的调用。
// 名称：_S_max_size
// 地址：0x16bf8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::
     deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
     ::_S_max_size(allocator *param_1)

{
  _S_max_size(param_1);
  return;
}
