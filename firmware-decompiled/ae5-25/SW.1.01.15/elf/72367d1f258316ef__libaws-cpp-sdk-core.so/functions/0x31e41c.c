// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Http::HttpRequest_const*>
// 地址：0x31e41c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Http::HttpRequest const*&& std::forward<Aws::Http::HttpRequest
   const*>(std::remove_reference<Aws::Http::HttpRequest const*>::type&) */

HttpRequest ** std::forward<Aws::Http::HttpRequest_const*>(type *param_1)

{
  return (HttpRequest **)param_1;
}
