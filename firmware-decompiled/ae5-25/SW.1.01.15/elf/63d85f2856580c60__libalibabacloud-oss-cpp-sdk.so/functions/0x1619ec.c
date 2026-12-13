// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<std::thread*,std::thread*,std::allocator<std::thread>>
// 地址：0x1619ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

thread * std::__relocate_a_1<std::thread*,std::thread*,std::allocator<std::thread>>
                   (thread *param_1,thread *param_2,thread *param_3,allocator *param_4)

{
  thread *ptVar1;

  ptVar1 = __relocate_a_1<std::thread*,std::thread*,std::allocator<std::thread>>
                     (param_1,param_2,param_3,param_4);
  return ptVar1;
}
