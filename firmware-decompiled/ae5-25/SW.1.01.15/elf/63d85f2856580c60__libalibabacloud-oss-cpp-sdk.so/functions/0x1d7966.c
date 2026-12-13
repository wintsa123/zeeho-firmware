// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<void*const&>
// 地址：0x1d7966
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void* const& std::forward<void* const&>(std::remove_reference<void* const&>::type&) */

void ** std::forward<void*const&>(type *param_1)

{
  return (void **)param_1;
}
