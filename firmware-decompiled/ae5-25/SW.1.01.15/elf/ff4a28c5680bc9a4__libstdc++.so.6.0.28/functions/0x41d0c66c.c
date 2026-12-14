// 功能：实现 truename：处理相关业务逻辑；调用 std::wstring::wstring，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：truename
// 地址：0x41d0c66c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::numpunct<wchar_t>::truename() const */

void std::numpunct<wchar_t>::truename(void)

{
  wstring *in_r0;
  int *in_r1;
  allocator aaStack_14 [4];

  if (*(code **)(*in_r1 + 0x14) == do_truename) {
    std::wstring::wstring(in_r0,*(wchar_t **)(in_r1[2] + 0x14),aaStack_14);
    return;
  }
  (**(code **)(*in_r1 + 0x14))();
  return;
}
