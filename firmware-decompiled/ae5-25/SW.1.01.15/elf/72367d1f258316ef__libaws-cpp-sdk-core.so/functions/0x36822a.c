// 功能：将 *param_1 + param_2 写入 *param_1。
// 名称：__advance<unsigned_char_const*,int>
// 地址：0x36822a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__advance<unsigned char const*, int>(unsigned char const*&, int,
   std::random_access_iterator_tag) */

void std::__advance<unsigned_char_const*,int>(int *param_1,int param_2)

{
  *param_1 = *param_1 + param_2;
  return;
}
