// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<testing::internal::InternalRunDeathTestFlag*&>
// 地址：0xc4032
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<testing::internal::InternalRunDeathTestFlag*&>::type&&
   std::move<testing::internal::InternalRunDeathTestFlag*&>(testing::internal::InternalRunDeathTestFlag*&)
    */

type * std::move<testing::internal::InternalRunDeathTestFlag*&>(InternalRunDeathTestFlag **param_1)

{
  return (type *)param_1;
}
