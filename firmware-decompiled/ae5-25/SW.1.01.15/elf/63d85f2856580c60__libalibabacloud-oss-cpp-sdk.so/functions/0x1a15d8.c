// 功能：功能未能确认；可见对 eq_int_type 的调用。
// 名称：_S_is_eof
// 地址：0x1a15d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> >::_S_is_eof(int) */

undefined4 std::istreambuf_iterator<char,std::char_traits<char>>::_S_is_eof(int param_1)

{
  undefined4 uVar1;
  int local_14 [2];
  int local_c;

  local_c = -1;
  local_14[0] = param_1;
  uVar1 = char_traits<char>::eq_int_type(local_14,&local_c);
  return uVar1;
}
