// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Crt::Http::HttpStream&>
// 地址：0x3f89e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::Http::HttpStream&
   std::forward<Aws::Crt::Http::HttpStream&>(std::remove_reference<Aws::Crt::Http::HttpStream&>::type&)
    */

HttpStream * std::forward<Aws::Crt::Http::HttpStream&>(type *param_1)

{
  return (HttpStream *)param_1;
}
