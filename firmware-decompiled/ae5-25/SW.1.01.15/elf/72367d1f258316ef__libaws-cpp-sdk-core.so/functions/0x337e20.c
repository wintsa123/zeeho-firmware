// 功能：从 tuple 存储中取出第 0u 个元素引用（unique_ptr 的指针或删除器）
// 名称：__get_helper<0u,Aws::Monitoring::DefaultMonitoring*,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
// 地址：0x337e20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Monitoring::DefaultMonitoring* const& std::__get_helper<0u,
   Aws::Monitoring::DefaultMonitoring*, Aws::Deleter<Aws::Monitoring::DefaultMonitoring>
   >(std::_Tuple_impl<0u, Aws::Monitoring::DefaultMonitoring*,
   Aws::Deleter<Aws::Monitoring::DefaultMonitoring> > const&) */

DefaultMonitoring **
std::
__get_helper<0u,Aws::Monitoring::DefaultMonitoring*,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
          (_Tuple_impl *param_1)

{
  DefaultMonitoring **ppDVar1;

  ppDVar1 = (DefaultMonitoring **)
            _Tuple_impl<0u,Aws::Monitoring::DefaultMonitoring*,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
            ::_M_head(param_1);
  return ppDVar1;
}
