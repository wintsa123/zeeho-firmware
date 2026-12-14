// 功能：实现 do_curr_symbol：处理相关业务逻辑；调用 std::wstring::wstring，返回处理结果。
// 名称：do_curr_symbol
// 地址：0x41d0b500
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<wchar_t, false>::do_curr_symbol() const */

void std::moneypunct<wchar_t,false>::do_curr_symbol(void)

{
  wstring *in_r0;
  int in_r1;
  allocator aaStack_c [4];

  std::wstring::wstring(in_r0,*(wchar_t **)(*(int *)(in_r1 + 8) + 0x1c),aaStack_c);
  return;
}
