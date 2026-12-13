// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<std::pair<char,char>*,std::pair<char,char>*,std::allocator<std::pair<char,char>>>
// 地址：0x15bea8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pair * std::
       __relocate_a_1<std::pair<char,char>*,std::pair<char,char>*,std::allocator<std::pair<char,char>>>
                 (pair *param_1,pair *param_2,pair *param_3,allocator *param_4)

{
  pair *ppVar1;

  ppVar1 = __relocate_a_1<std::pair<char,char>*,std::pair<char,char>*,std::allocator<std::pair<char,char>>>
                     (param_1,param_2,param_3,param_4);
  return ppVar1;
}
