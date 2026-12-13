// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<void*>
// 地址：0x1d7190
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void*&& std::forward<void*>(std::remove_reference<void*>::type&) */

void ** std::forward<void*>(type *param_1)

{
  return (void **)param_1;
}
