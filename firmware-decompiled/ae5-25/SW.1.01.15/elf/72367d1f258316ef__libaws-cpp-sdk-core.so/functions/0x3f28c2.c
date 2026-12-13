// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<void(*&)(aws_signable*)>
// 地址：0x3f28c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<void (*&)(aws_signable*)>::type&& std::move<void (*&)(aws_signable*)>(void
   (*&)(aws_signable*)) */

type * std::move<void(*&)(aws_signable*)>(_func_void_aws_signable_ptr *param_1)

{
  return (type *)param_1;
}
