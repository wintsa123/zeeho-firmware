// 功能：把 ThreadTask 的成员函数指针与 ThreadTask* 对象整理后转发到 __invoke_impl，完成线程任务调用。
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
