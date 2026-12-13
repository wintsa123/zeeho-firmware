// 功能：功能未能确认。
// 名称：__uninit_copy<char_const*,char*>
// 地址：0x248c2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* char* std::__uninitialized_copy<true>::__uninit_copy<char const*, char*>(char const*, char
   const*, char*) */

char * std::__uninitialized_copy<true>::__uninit_copy<char_const*,char*>
                 (char *param_1,char *param_2,char *param_3)

{
  char *pcVar1;

  pcVar1 = copy<char_const*,char*>(param_1,param_2,param_3);
  return pcVar1;
}
