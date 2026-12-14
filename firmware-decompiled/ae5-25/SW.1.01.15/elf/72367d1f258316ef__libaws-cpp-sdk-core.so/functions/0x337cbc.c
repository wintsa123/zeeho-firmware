// 功能：从 tuple 存储中取出第 1u 个元素引用（unique_ptr 的指针或删除器）
// 名称：__get_helper<1u,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
// 地址：0x337cbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Deleter<Aws::Monitoring::DefaultMonitoring>& std::__get_helper<1u,
   Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>(std::_Tuple_impl<1u,
   Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>&) */

Deleter * std::__get_helper<1u,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
                    (_Tuple_impl *param_1)

{
  Deleter *pDVar1;

  pDVar1 = (Deleter *)
           _Tuple_impl<1u,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>::_M_head(param_1);
  return pDVar1;
}
