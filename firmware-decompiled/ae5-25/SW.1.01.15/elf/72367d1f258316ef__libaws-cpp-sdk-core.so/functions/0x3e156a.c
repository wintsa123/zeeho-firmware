// 功能：对 unsigned_char 数组区间按值填充（__fill_a 的 std::fill 家族实现），逐元素写入给定字节/值。
// 名称：__fill_a<unsigned_char>
// 地址：0x3e156a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* __gnu_cxx::__enable_if<std::__is_byte<unsigned char>::__value, void>::__type
   std::__fill_a<unsigned char>(unsigned char*, unsigned char*, unsigned char const&) */

void std::__fill_a<unsigned_char>(uchar *param_1,uchar *param_2,uchar *param_3)

{
  if ((int)param_2 - (int)param_1 != 0) {
    memset(param_1,(uint)*param_3,(int)param_2 - (int)param_1);
  }
  return;
}
