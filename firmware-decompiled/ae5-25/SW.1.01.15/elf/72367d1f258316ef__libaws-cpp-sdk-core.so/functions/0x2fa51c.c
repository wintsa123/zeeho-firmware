// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<void**>,void**,void*>
// 地址：0x2fa51c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ** std::__uninitialized_copy_a<std::move_iterator<void**>,void**,void*>(void)

{
  void **ppvVar1;

  ppvVar1 = __uninitialized_copy_a<std::move_iterator<void**>,void**,void*>();
  return ppvVar1;
}
