// 功能：实现 assign：设置、写入或发送数据；调用 std::__cxx11::wstring::assign、wcslen、_M_replace，返回处理结果。
// 名称：assign
// 地址：0x41d18fc4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::assign(wchar_t const*) */

void __thiscall std::__cxx11::wstring::assign(wstring *this,wchar_t *param_1)

{
  size_t sVar1;

  sVar1 = wcslen(param_1);
  _M_replace(this,0,*(uint *)(this + 4),param_1,sVar1);
  return;
}
