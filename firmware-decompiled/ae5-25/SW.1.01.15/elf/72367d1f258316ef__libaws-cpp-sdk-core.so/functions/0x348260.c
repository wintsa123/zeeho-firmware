// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Utils::DocumentView>
// 地址：0x348260
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::DocumentView&&
   std::forward<Aws::Utils::DocumentView>(std::remove_reference<Aws::Utils::DocumentView>::type&) */

DocumentView * std::forward<Aws::Utils::DocumentView>(type *param_1)

{
  return (DocumentView *)param_1;
}
