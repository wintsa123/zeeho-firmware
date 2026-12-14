// 功能：调用 ThreadTask 的成员函数指针（返回 void，目标对象类型由参数给出），落实 std::_Bind 的线程任务执行。
// 名称：__invoke_impl<void,std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
// 地址：0x3e7146
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__invoke_impl<void, std::_Bind<void
   (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>(std::__invoke_other,
   std::_Bind<void (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>&&)
    */

void std::
     __invoke_impl<void,std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
               (undefined4 param_1,type *param_2)

{
  _Bind *this;

  this = forward<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
                   (param_2);
  _Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>::
  operator()((_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>
              *)this);
  return;
}
