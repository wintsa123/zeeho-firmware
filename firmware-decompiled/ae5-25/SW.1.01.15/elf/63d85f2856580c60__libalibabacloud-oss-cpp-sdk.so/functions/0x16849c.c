// 功能：通过过程链接表转发对 std::__relocate_object_a 的调用。
// 名称：__relocate_object_a<std::pair<char,char>,std::pair<char,char>,std::allocator<std::pair<char,char>>>
// 地址：0x16849c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __relocate_object_a<std::pair<char,char>,std::pair<char,char>,std::allocator<std::pair<char,char>>>
               (pair *param_1,pair *param_2,allocator *param_3)

{
  __relocate_object_a<std::pair<char,char>,std::pair<char,char>,std::allocator<std::pair<char,char>>>
            (param_1,param_2,param_3);
  return;
}
