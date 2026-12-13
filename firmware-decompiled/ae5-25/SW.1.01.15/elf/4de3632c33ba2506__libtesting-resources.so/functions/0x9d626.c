// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<ExactTestMemorySystem*&>
// 地址：0x9d626
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<ExactTestMemorySystem*&>::type&&
   std::move<ExactTestMemorySystem*&>(ExactTestMemorySystem*&) */

type * std::move<ExactTestMemorySystem*&>(ExactTestMemorySystem **param_1)

{
  return (type *)param_1;
}
