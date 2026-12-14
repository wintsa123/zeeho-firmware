// 功能：实现 transform<char*>：转换、编码或序列化数据；调用 std::__cxx11::regex_traits<char>::transform<char*>、std::use_facet<std::__cxx11::collate<char>>、allocator、string::string<char*,void>、std::__cxx11::string::data，返回处理结果。
// 名称：transform<char*>
// 地址：0x245892
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string std::__cxx11::regex_traits<char>::transform<char*>(char*, char*) const */

char * std::__cxx11::regex_traits<char>::transform<char*>(char *param_1,char *param_2)

{
  char *in_r2;
  char *in_r3;
  string asStack_30 [24];
  allocator aaStack_18 [4];
  collate *local_14;

  local_14 = std::use_facet<std::__cxx11::collate<char>>(param_2);
  std::allocator<char>::allocator();
  string::string<char*,void>(asStack_30,in_r2,in_r3,aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  std::__cxx11::string::data();
  std::__cxx11::string::data();
  std::__cxx11::string::size();
  std::__cxx11::collate<char>::transform(param_1,(char *)local_14);
  std::__cxx11::string::~string(asStack_30);
  return param_1;
}
