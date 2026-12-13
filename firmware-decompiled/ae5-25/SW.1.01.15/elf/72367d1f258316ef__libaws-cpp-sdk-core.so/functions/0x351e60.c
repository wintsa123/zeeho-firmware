// 功能：返回表达式 param_2 - param_1 >> 2 的值。
// 名称：__distance<Aws::Utils::Array<unsigned_char>*const*>
// 地址：0x351e60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::iterator_traits<Aws::Utils::Array<unsigned char>* const*>::difference_type
   std::__distance<Aws::Utils::Array<unsigned char>* const*>(Aws::Utils::Array<unsigned char>*
   const*, Aws::Utils::Array<unsigned char>* const*, std::random_access_iterator_tag) */

int std::__distance<Aws::Utils::Array<unsigned_char>*const*>(int param_1,int param_2)

{
  return param_2 - param_1 >> 2;
}
