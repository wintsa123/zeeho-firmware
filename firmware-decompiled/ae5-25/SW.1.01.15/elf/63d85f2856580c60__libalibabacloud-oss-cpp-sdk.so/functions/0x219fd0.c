// 功能：实现 __relocate_object_a<std::thread,std::thread,std::allocator<std::thread>>：处理相关业务逻辑；调用 std::__relocate_object_a<std::thread, std::thread, std::allocator<std::thread> >、std::__relocate_object_a<std::thread,std::thread,std::allocator<std::thread>>、move<std::…
// 名称：__relocate_object_a<std::thread,std::thread,std::allocator<std::thread>>
// 地址：0x219fd0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<std::thread, std::thread, std::allocator<std::thread>
   >(std::thread*, std::thread*, std::allocator<std::thread>&) */

void std::__relocate_object_a<std::thread,std::thread,std::allocator<std::thread>>
               (thread *param_1,thread *param_2,allocator *param_3)

{
  type *ptVar1;
  thread *ptVar2;

  ptVar1 = move<std::thread&>(param_2);
  allocator_traits<std::allocator<std::thread>>::construct<std::thread,std::thread>
            (param_3,param_1,(thread *)ptVar1);
  ptVar2 = __addressof<std::thread>(param_2);
  allocator_traits<std::allocator<std::thread>>::destroy<std::thread>(param_3,ptVar2);
  return;
}
