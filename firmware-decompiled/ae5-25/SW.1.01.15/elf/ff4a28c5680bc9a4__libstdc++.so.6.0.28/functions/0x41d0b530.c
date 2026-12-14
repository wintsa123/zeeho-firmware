// 功能：实现 do_negative_sign：转换、编码或序列化数据；调用 std::wstring::wstring，返回处理结果。
// 名称：do_negative_sign
// 地址：0x41d0b530
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<wchar_t, false>::do_negative_sign() const */

void std::moneypunct<wchar_t,false>::do_negative_sign(void)

{
  wstring *in_r0;
  int in_r1;
  allocator aaStack_c [4];

  std::wstring::wstring(in_r0,*(wchar_t **)(*(int *)(in_r1 + 8) + 0x2c),aaStack_c);
  return;
}
