// 功能：string：执行赋值操作。
// 名称：operator=
// 地址：0x41ccd404
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::TEMPNAMEPLACEHOLDERVALUE(std::string const&) */

void __thiscall std::string::operator=(string *this,string *param_1)

{
  assign(this,param_1);
  return;
}
