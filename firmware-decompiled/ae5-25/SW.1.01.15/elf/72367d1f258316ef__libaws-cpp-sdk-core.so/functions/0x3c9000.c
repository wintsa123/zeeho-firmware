// 功能：在未初始化存储上对 unsigned char 数组执行默认初始化（写 0）n 个元素，返回填充后的尾指针，供 Allocate 后初始化使用。
// 名称：__uninitialized_default_n_a<unsigned_char*,unsigned_int,unsigned_char>
// 地址：0x3c9000
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::__uninitialized_default_n_a<unsigned char*, unsigned int, unsigned
   char>(unsigned char*, unsigned int, std::allocator<unsigned char>&) */

uchar * std::__uninitialized_default_n_a<unsigned_char*,unsigned_int,unsigned_char>
                  (uchar *param_1,uint param_2,allocator *param_3)

{
  uchar *puVar1;

  puVar1 = __uninitialized_default_n<unsigned_char*,unsigned_int>(param_1,param_2);
  return puVar1;
}
