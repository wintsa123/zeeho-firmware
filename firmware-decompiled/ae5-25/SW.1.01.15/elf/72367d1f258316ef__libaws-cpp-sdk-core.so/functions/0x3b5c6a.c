// 功能：把无参 ThreadTask 成员函数指针与 ThreadTask* 对象绑定成可调用包装，供队列任务执行。
// 名称：bind<void(Aws::Utils::Threading::ThreadTask::*)(),Aws::Utils::Threading::ThreadTask*>
// 地址：0x3b5c6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Bind_helper<std::__or_<std::is_integral<std::decay<void
   (Aws::Utils::Threading::ThreadTask::*)()>::type>, std::is_enum<std::decay<void
   (Aws::Utils::Threading::ThreadTask::*)()>::type> >::value, void
   (Aws::Utils::Threading::ThreadTask::*)(), Aws::Utils::Threading::ThreadTask*>::type
   std::bind<void (Aws::Utils::Threading::ThreadTask::*)(), Aws::Utils::Threading::ThreadTask*>(void
   (Aws::Utils::Threading::ThreadTask::*&&)(), Aws::Utils::Threading::ThreadTask*&&) */

_func_void *
std::bind<void(Aws::Utils::Threading::ThreadTask::*)(),Aws::Utils::Threading::ThreadTask*>
          (_func_void *param_1,ThreadTask **param_2)

{
  _func_void *extraout_r0;
  ThreadTask **ppTVar1;
  type *in_r2;

  _Aws__Utils__Threading__ThreadTask_____std__forward<void(Aws::Utils::Threading::ThreadTask::*)()>_std__remove_reference<void(Aws::Utils::Threading::ThreadTask::*)()>__type___
            ();
  ppTVar1 = forward<Aws::Utils::Threading::ThreadTask*>(in_r2);
  _Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>::
  _Bind<Aws::Utils::Threading::ThreadTask*>
            ((_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>
              *)param_1,extraout_r0,ppTVar1);
  return param_1;
}
