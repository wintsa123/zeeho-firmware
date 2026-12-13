// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<unsigned_long_long>
// 地址：0x219042
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned long long&& std::forward<unsigned long long>(std::remove_reference<unsigned long
   long>::type&) */

ulonglong * std::forward<unsigned_long_long>(type *param_1)

{
  return (ulonglong *)param_1;
}
