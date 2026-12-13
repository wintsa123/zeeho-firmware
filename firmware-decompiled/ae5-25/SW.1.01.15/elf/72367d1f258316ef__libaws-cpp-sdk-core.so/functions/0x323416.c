// 功能：构造 URI 对象。
// 名称：URI
// 地址：0x323416
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::URI(char const*) */

URI * __thiscall Aws::Http::URI::URI(URI *this,char *param_1)

{
  string asStack_24 [24];
  allocator aaStack_c [4];

  *(undefined4 *)this = 0;
  std::__cxx11::string::string((string *)(this + 4));
  *(undefined2 *)(this + 0x1c) = 0x50;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x20));
  this[0x2c] = (URI)0x0;
  this[0x2d] = (URI)0x0;
  std::__cxx11::string::string((string *)(this + 0x30));
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,param_1,aaStack_c);
  ParseURIParts(this,asStack_24);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
