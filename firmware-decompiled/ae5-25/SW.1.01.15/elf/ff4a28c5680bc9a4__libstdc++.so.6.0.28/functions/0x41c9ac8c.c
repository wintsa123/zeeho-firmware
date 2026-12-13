// 功能：hash：执行函数调用运算。
// 名称：operator()
// 地址：0x41c9ac8c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::hash<std::string const&>::TEMPNAMEPLACEHOLDERVALUE(std::string const&) const */

void __thiscall
std::hash<std::string_const&>::operator()(hash<std::string_const&> *this,string *param_1)

{
  _Hash_bytes(*(void **)param_1,*(uint *)((int)*(void **)param_1 + -0xc),0xc70f6907);
  return;
}
