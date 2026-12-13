// 功能：通过过程链接表转发对 std::wstring::_S_construct 的调用。
// 名称：_S_construct<wchar_t_const*>
// 地址：0x41c96698
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

wchar_t * std::wstring::_S_construct<wchar_t_const*>(void)

{
  wchar_t *pwVar1;

  pwVar1 = _S_construct<wchar_t_const*>();
  return pwVar1;
}
