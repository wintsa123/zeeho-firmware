// 功能：功能未能确认；可见对 __type___ 的调用。
// 名称：__invoke<void(Aws::Utils::Threading::ThreadTask::*&)(),Aws::Utils::Threading::ThreadTask*&>
// 地址：0x3e75c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__invoke_result<void (Aws::Utils::Threading::ThreadTask::*&)(),
   Aws::Utils::Threading::ThreadTask*&>::type std::__invoke<void
   (Aws::Utils::Threading::ThreadTask::*&)(), Aws::Utils::Threading::ThreadTask*&>(void
   (Aws::Utils::Threading::ThreadTask::*&)(), Aws::Utils::Threading::ThreadTask*&) */

void std::
     __invoke<void(Aws::Utils::Threading::ThreadTask::*&)(),Aws::Utils::Threading::ThreadTask*&>
               (_func_void *param_1,ThreadTask **param_2)

{
  _Aws__Utils__Threading__ThreadTask____std__forward<void(Aws::Utils::Threading::ThreadTask::*&)()>_std__remove_reference<void(Aws::Utils::Threading::ThreadTask::*&)()>__type___
            ();
  forward<Aws::Utils::Threading::ThreadTask*&>((type *)param_2);
  __invoke_impl<void,void(Aws::Utils::Threading::ThreadTask::*&)(),Aws::Utils::Threading::ThreadTask*&>
            ();
  return;
}
