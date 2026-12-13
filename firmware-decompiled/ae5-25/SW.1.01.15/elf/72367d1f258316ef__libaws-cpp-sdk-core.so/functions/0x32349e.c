// 功能：URI：执行赋值操作。
// 名称：operator=
// 地址：0x32349e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) */

URI * __thiscall Aws::Http::URI::operator=(URI *this,string *param_1)

{
  ParseURIParts(this,param_1);
  return this;
}
