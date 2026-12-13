// 功能：vector：清除内容。
// 名称：clear
// 地址：0x1c5a34
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >::clear() */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::clear
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  _M_erase_at_end(this,*(string **)this);
  return;
}
