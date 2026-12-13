// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<false,char_const*,char*>
// 地址：0x2490b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::__copy_move_a<false, char const*, char*>(char const*, char const*, char*) */

char * std::__copy_move_a<false,char_const*,char*>(char *param_1,char *param_2,char *param_3)

{
  char *pcVar1;

  pcVar1 = __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<char>
                     (param_1,param_2,param_3);
  return pcVar1;
}
