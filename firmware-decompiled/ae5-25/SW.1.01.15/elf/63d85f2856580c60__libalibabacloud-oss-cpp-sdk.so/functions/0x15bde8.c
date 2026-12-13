// 功能：通过过程链接表转发对 std::deque::back 的调用。
// 名称：back
// 地址：0x15bde8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::
     deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
     ::back(void)

{
  back();
  return;
}
