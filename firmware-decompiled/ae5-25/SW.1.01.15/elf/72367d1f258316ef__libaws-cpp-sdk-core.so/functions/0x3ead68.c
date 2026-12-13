// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Crt::JsonView>
// 地址：0x3ead68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::JsonView&&
   std::forward<Aws::Crt::JsonView>(std::remove_reference<Aws::Crt::JsonView>::type&) */

JsonView * std::forward<Aws::Crt::JsonView>(type *param_1)

{
  return (JsonView *)param_1;
}
