// 功能：功能未能确认；可见对 clear、std::__cxx11::string::string 的调用。
// 名称：SetPath
// 地址：0x323c90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::SetPath(std::__cxx11::string const&) */

void __thiscall Aws::Http::URI::SetPath(URI *this,string *param_1)

{
  string asStack_20 [24];

  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::clear
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x20));
  std::__cxx11::string::string(asStack_20,param_1);
  AddPathSegments<std::__cxx11::string>(this,asStack_20);
  std::__cxx11::string::~string(asStack_20);
  return;
}
