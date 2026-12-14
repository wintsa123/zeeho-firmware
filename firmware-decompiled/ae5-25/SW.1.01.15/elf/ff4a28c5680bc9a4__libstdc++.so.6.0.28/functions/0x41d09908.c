// 功能：实现 assign：设置、写入或发送数据；调用 std::__cxx11::string::assign、_M_assign，返回处理结果。
// 名称：assign
// 地址：0x41d09908
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::assign(std::__cxx11::string const&) */

string * __thiscall std::__cxx11::string::assign(string *this,string *param_1)

{
  _M_assign(this,param_1);
  return this;
}
