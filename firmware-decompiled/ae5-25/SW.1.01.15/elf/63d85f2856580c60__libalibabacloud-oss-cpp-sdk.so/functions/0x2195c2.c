// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 __relocate_a<std::thread*,std::thread*,std::allocator<std::thread>>，返回处理结果。
// 名称：_S_do_relocate
// 地址：0x2195c2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::thread, std::allocator<std::thread> >::_S_do_relocate(std::thread*,
   std::thread*, std::thread*, std::allocator<std::thread>&, std::integral_constant<bool, true>) */

thread * std::vector<std::thread,std::allocator<std::thread>>::_S_do_relocate
                   (thread *param_1,thread *param_2,thread *param_3,allocator *param_4)

{
  thread *ptVar1;

  ptVar1 = __relocate_a<std::thread*,std::thread*,std::allocator<std::thread>>
                     (param_1,param_2,param_3,param_4);
  return ptVar1;
}
