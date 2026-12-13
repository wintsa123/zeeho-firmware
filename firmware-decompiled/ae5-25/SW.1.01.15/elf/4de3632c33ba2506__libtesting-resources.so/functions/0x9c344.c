// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<testing::internal::InternalRunDeathTestFlag*>
// 地址：0x9c344
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<testing::internal::InternalRunDeathTestFlag*>
               (InternalRunDeathTestFlag **param_1,InternalRunDeathTestFlag **param_2)

{
  swap<testing::internal::InternalRunDeathTestFlag*>(param_1,param_2);
  return;
}
