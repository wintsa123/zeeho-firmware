// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<void(Aws::Utils::Threading::ThreadTask::*&)()>
// 地址：0x3c97dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<void (Aws::Utils::Threading::ThreadTask::*&)()>::type&& std::move<void
   (Aws::Utils::Threading::ThreadTask::*&)()>(void (Aws::Utils::Threading::ThreadTask::*&)()) */

type * std::move<void(Aws::Utils::Threading::ThreadTask::*&)()>(_func_void *param_1)

{
  return (type *)param_1;
}
