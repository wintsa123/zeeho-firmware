// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,Aws::Monitoring::DefaultMonitoring*,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
// 地址：0x337cd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::tuple<Aws::Monitoring::DefaultMonitoring*,
   Aws::Deleter<Aws::Monitoring::DefaultMonitoring> > >::type const& std::get<0u,
   Aws::Monitoring::DefaultMonitoring*, Aws::Deleter<Aws::Monitoring::DefaultMonitoring>
   >(std::tuple<Aws::Monitoring::DefaultMonitoring*,
   Aws::Deleter<Aws::Monitoring::DefaultMonitoring> > const&) */

type * std::
       get<0u,Aws::Monitoring::DefaultMonitoring*,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
                 (tuple *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)__get_helper<0u,Aws::Monitoring::DefaultMonitoring*,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
                             ((_Tuple_impl *)param_1);
  return ptVar1;
}
