// 功能：URI：执行赋值操作。
// 名称：operator=
// 地址：0x3234ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::TEMPNAMEPLACEHOLDERVALUE(char const*) */

URI * __thiscall Aws::Http::URI::operator=(URI *this,char *param_1)

{
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,param_1,aaStack_c);
  ParseURIParts(this,asStack_24);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
