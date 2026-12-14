// 功能：实现 __relocate_a_1<std::thread*,std::thread*,std::allocator<std::thread>>：处理相关业务逻辑；调用 std::__relocate_a_1<std::thread*, std::thread*, std::allocator<std::thread> >、std::__relocate_a_1<std::thread*,std::thread*,std::allocator<std::thread>>、__addressof<std::th…
// 名称：__relocate_a_1<std::thread*,std::thread*,std::allocator<std::thread>>
// 地址：0x219d12
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::thread* std::__relocate_a_1<std::thread*, std::thread*, std::allocator<std::thread>
   >(std::thread*, std::thread*, std::thread*, std::allocator<std::thread>&) */

thread * std::__relocate_a_1<std::thread*,std::thread*,std::allocator<std::thread>>
                   (thread *param_1,thread *param_2,thread *param_3,allocator *param_4)

{
  thread *ptVar1;
  thread *ptVar2;
  thread *local_1c;
  thread *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 4) {
    ptVar1 = __addressof<std::thread>(local_14);
    ptVar2 = __addressof<std::thread>(local_1c);
    __relocate_object_a<std::thread,std::thread,std::allocator<std::thread>>(ptVar1,ptVar2,param_4);
    local_14 = local_14 + 4;
  }
  return local_14;
}
