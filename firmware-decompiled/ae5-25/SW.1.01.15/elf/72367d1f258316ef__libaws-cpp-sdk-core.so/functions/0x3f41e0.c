// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Crt::Endpoints::ResolutionOutcome>
// 地址：0x3f41e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::Endpoints::ResolutionOutcome&&
   std::forward<Aws::Crt::Endpoints::ResolutionOutcome>(std::remove_reference<Aws::Crt::Endpoints::ResolutionOutcome>::type&)
    */

ResolutionOutcome * std::forward<Aws::Crt::Endpoints::ResolutionOutcome>(type *param_1)

{
  return (ResolutionOutcome *)param_1;
}
