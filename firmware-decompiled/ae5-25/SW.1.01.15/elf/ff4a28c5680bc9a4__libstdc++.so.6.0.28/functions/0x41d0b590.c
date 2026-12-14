// 功能：实现 do_truename：处理相关业务逻辑；调用 std::wstring::wstring，返回处理结果。
// 名称：do_truename
// 地址：0x41d0b590
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::numpunct<wchar_t>::do_truename() const */

void std::numpunct<wchar_t>::do_truename(void)

{
  wstring *in_r0;
  int in_r1;
  allocator aaStack_c [4];

  std::wstring::wstring(in_r0,*(wchar_t **)(*(int *)(in_r1 + 8) + 0x14),aaStack_c);
  return;
}
