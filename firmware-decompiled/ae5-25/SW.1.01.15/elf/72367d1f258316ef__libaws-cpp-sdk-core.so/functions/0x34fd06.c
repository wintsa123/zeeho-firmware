// 功能：bswap<uint>：递归按字节翻转 32 位整数，param_3 作为已处理字节计数到 4，每一步右移 8 位并把当前低字节左移拼入结果。
// 名称：bswap<unsigned_int>
// 地址：0x34fd06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_unsigned<unsigned int>::value, unsigned int>::type
   Aws::Utils::Crypto::bswap<unsigned int>(unsigned int, unsigned int, unsigned int) */

uint Aws::Utils::Crypto::bswap<unsigned_int>(uint param_1,uint param_2,uint param_3)

{
  if (param_3 != 4) {
    param_2 = bswap<unsigned_int>(param_1 >> 8,param_2 << 8 | param_1 & 0xff,param_3 + 1);
  }
  return param_2;
}
