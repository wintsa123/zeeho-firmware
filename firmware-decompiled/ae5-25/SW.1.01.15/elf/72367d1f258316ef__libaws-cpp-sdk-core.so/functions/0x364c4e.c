// 功能：在非平凡重定位分支中循环构造 unsigned char 新元素并析构旧元素，返回目的缓冲区末尾指针。
// 名称：__relocate_a_1<unsigned_char,unsigned_char>
// 地址：0x364c4e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__is_bitwise_relocatable<unsigned char, void>::value, unsigned char*>::type
   std::__relocate_a_1<unsigned char, unsigned char>(unsigned char*, unsigned char*, unsigned char*,
   std::allocator<unsigned char>&) */

uchar * std::__relocate_a_1<unsigned_char,unsigned_char>
                  (uchar *param_1,uchar *param_2,uchar *param_3,allocator *param_4)

{
  size_t __n;

  __n = (int)param_2 - (int)param_1;
  if (0 < (int)__n) {
    memmove(param_3,param_1,__n);
  }
  return param_3 + __n;
}
