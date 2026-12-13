// 功能：功能未能确认。
// 名称：AddRequestMetric
// 地址：0x3214f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::AddRequestMetric(std::__cxx11::string const&, long long) */

void Aws::Http::HttpRequest::AddRequestMetric(string *param_1,longlong param_2)

{
  string asStack_10 [8];

  std::
  map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
  ::emplace<std::__cxx11::string_const&,long_long&>(asStack_10,(longlong *)(param_1 + 0xcc));
  return;
}
