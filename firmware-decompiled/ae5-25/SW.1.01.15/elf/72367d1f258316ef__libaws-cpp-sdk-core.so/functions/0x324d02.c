// 功能：功能未能确认。
// 名称：SetAuthority
// 地址：0x324d02
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::SetAuthority(std::__cxx11::string const&) */

void __thiscall Aws::Http::URI::SetAuthority(URI *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 4),param_1);
  return;
}
