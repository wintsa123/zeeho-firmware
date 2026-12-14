// 功能：将绑定在 ThreadTask* 上的成员函数调用（_Bind<void(ThreadTask::*(ThreadTask*))()>）包装成线程 _Invoker 元组，供 std::thread 执行该任务对象的线程函数。
// 名称：__make_invoker<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
// 地址：0x3c13a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::_Invoker<std::tuple<std::decay<std::_Bind<void
   (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()> >::type> >
   std::thread::__make_invoker<std::_Bind<void
   (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>(std::_Bind<void
   (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>&&) */

thread * __thiscall
std::thread::
__make_invoker<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
          (thread *this,_Bind *param_1)

{
  _Bind *p_Var1;

  p_Var1 = forward<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
                     ((type *)param_1);
  tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
  ::
  tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>,true>
            ((tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
              *)this,p_Var1);
  return this;
}
