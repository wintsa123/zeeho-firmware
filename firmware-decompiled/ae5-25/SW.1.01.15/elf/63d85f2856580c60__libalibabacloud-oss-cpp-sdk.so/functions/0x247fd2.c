// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 __relocate_a<char*,char*,std::allocator<char>>，返回处理结果。
// 名称：_S_do_relocate
// 地址：0x247fd2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<char, std::allocator<char> >::_S_do_relocate(char*, char*, char*,
   std::allocator<char>&, std::integral_constant<bool, true>) */

char * std::vector<char,std::allocator<char>>::_S_do_relocate
                 (char *param_1,char *param_2,char *param_3,allocator *param_4)

{
  char *pcVar1;

  pcVar1 = __relocate_a<char*,char*,std::allocator<char>>(param_1,param_2,param_3,param_4);
  return pcVar1;
}
