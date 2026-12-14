// 功能：实现 __uninitialized_copy_a<char_const*,char*,char>：复制、移动或整理数据；调用 std::__uninitialized_copy_a<char const*, char*, char>、std::__uninitialized_copy_a<char_const*,char*,char>、uninitialized_copy<char_const*,char*>。
// 名称：__uninitialized_copy_a<char_const*,char*,char>
// 地址：0x247bd4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::__uninitialized_copy_a<char const*, char*, char>(char const*, char const*, char*,
   std::allocator<char>&) */

char * std::__uninitialized_copy_a<char_const*,char*,char>
                 (char *param_1,char *param_2,char *param_3,allocator *param_4)

{
  char *pcVar1;

  pcVar1 = uninitialized_copy<char_const*,char*>(param_1,param_2,param_3);
  return pcVar1;
}
