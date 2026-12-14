// 功能：实现 rbegin：处理相关业务逻辑；调用 std::__cxx11::wstring::rbegin，返回处理结果。
// 名称：rbegin
// 地址：0x41d18840
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::rbegin() const */

void std::__cxx11::wstring::rbegin(void)

{
  int *in_r0;
  int *in_r1;

  *in_r0 = *in_r1 + in_r1[1] * 4;
  return;
}
