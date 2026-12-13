// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::shared_ptr<Aws::Http::HttpResponse>>
// 地址：0x3c18f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Http::HttpResponse>&& std::forward<std::shared_ptr<Aws::Http::HttpResponse>
   >(std::remove_reference<std::shared_ptr<Aws::Http::HttpResponse> >::type&) */

shared_ptr * std::forward<std::shared_ptr<Aws::Http::HttpResponse>>(type *param_1)

{
  return (shared_ptr *)param_1;
}
