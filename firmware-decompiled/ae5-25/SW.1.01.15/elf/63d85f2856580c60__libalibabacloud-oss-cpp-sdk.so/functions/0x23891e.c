// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<long&>
// 地址：0x23891e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* long& std::forward<long&>(std::remove_reference<long&>::type&) */

long * std::forward<long&>(type *param_1)

{
  return (long *)param_1;
}
