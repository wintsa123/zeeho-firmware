// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<std::thread*>,std::thread*>
// 地址：0x165d90
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

thread * std::__uninitialized_copy<false>::
         __uninit_copy<std::move_iterator<std::thread*>,std::thread*>(void)

{
  thread *ptVar1;

  ptVar1 = __uninit_copy<std::move_iterator<std::thread*>,std::thread*>();
  return ptVar1;
}
