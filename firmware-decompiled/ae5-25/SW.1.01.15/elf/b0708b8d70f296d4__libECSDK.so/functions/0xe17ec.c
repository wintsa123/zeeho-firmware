// 功能：通过过程链接表转发对 std::ctype::_M_initialize_ctype 的调用。
// 名称：_M_initialize_ctype
// 地址：0xe17ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void std::ctype<wchar_t>::_M_initialize_ctype(void)

{
  _M_initialize_ctype();
  return;
}
