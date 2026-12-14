// 功能：返回ThreadTask 成员函数绑定元组第 0 个元素（std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>）的引用，供 std::get<0> 从存储元组中取值。
// 名称：__get_helper<0u,std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
// 地址：0x3e741e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Bind<void (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>&
   std::__get_helper<0u, std::_Bind<void
   (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>(std::_Tuple_impl<0u,
   std::_Bind<void (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>&)
    */

_Bind * std::
        __get_helper<0u,std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
                  (_Tuple_impl *param_1)

{
  _Bind *p_Var1;

  p_Var1 = (_Bind *)_Tuple_impl<0u,std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
                    ::_M_head(param_1);
  return p_Var1;
}
