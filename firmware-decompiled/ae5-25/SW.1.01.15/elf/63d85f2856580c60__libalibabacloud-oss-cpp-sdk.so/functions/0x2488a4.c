// 功能：实现 __relocate_a<char*,char*,std::allocator<char>>：处理相关业务逻辑；调用 std::__relocate_a<char*, char*, std::allocator<char> >、std::__relocate_a<char*,char*,std::allocator<char>>、__niter_base<char*>、__relocate_a_1<char,char>。
// 名称：__relocate_a<char*,char*,std::allocator<char>>
// 地址：0x2488a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::__relocate_a<char*, char*, std::allocator<char> >(char*, char*, char*,
   std::allocator<char>&) */

char * std::__relocate_a<char*,char*,std::allocator<char>>
                 (char *param_1,char *param_2,char *param_3,allocator *param_4)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;

  pcVar1 = __niter_base<char*>(param_1);
  pcVar2 = __niter_base<char*>(param_2);
  pcVar3 = __niter_base<char*>(param_3);
  pcVar1 = (char *)__relocate_a_1<char,char>(pcVar1,pcVar2,pcVar3,param_4);
  return pcVar1;
}
