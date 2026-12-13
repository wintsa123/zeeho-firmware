// 功能：通过过程链接表转发对 std::wstring::_S_construct 的调用。
// 名称：_S_construct<wchar_t*>
// 地址：0x41c97af8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

wchar_t * std::wstring::_S_construct<wchar_t*>(void)

{
  wchar_t *pwVar1;

  pwVar1 = _S_construct<wchar_t*>();
  return pwVar1;
}
