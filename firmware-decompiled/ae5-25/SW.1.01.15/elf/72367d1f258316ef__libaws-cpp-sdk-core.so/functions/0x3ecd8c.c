// 功能：在原始字节存储上填充 n 个相同字节：通过 __uninitialized_fill_n_a 逐个/整块写入 value，返回填充区结束指针。
// 名称：__uninitialized_fill_n_a<unsigned_char*,unsigned_int,unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>
// 地址：0x3ecd8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::__uninitialized_fill_n_a<unsigned char*, unsigned int, unsigned char,
   Aws::Crt::StlAllocator<unsigned char> >(unsigned char*, unsigned int, unsigned char const&,
   Aws::Crt::StlAllocator<unsigned char>&) */

uchar * std::
        __uninitialized_fill_n_a<unsigned_char*,unsigned_int,unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>
                  (uchar *param_1,uint param_2,uchar *param_3,StlAllocator *param_4)

{
  uchar *puVar1;
  uint local_18;
  uchar *local_c;

  local_c = param_1;
  for (local_18 = param_2; local_18 != 0; local_18 = local_18 - 1) {
    puVar1 = __addressof<unsigned_char>(local_c);
    allocator_traits<Aws::Crt::StlAllocator<unsigned_char>>::
    construct<unsigned_char,unsigned_char_const&>(param_4,puVar1,param_3);
    local_c = local_c + 1;
  }
  return local_c;
}
