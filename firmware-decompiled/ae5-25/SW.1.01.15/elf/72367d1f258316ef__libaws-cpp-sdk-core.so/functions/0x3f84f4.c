// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Crt::Http::HttpClientConnection&>
// 地址：0x3f84f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::Http::HttpClientConnection&
   std::forward<Aws::Crt::Http::HttpClientConnection&>(std::remove_reference<Aws::Crt::Http::HttpClientConnection&>::type&)
    */

HttpClientConnection * std::forward<Aws::Crt::Http::HttpClientConnection&>(type *param_1)

{
  return (HttpClientConnection *)param_1;
}
