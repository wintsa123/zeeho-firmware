// 功能：实现 assign：设置、写入或发送数据；调用 std::__cxx11::wstring::assign、_M_assign，返回处理结果。
// 名称：assign
// 地址：0x41d18a60
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::assign(std::__cxx11::wstring const&) */

wstring * __thiscall std::__cxx11::wstring::assign(wstring *this,wstring *param_1)

{
  _M_assign(this,param_1);
  return this;
}
