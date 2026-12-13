// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Http::HttpClientFactory*&>
// 地址：0x31fbe4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Http::HttpClientFactory*&>::type&&
   std::move<Aws::Http::HttpClientFactory*&>(Aws::Http::HttpClientFactory*&) */

type * std::move<Aws::Http::HttpClientFactory*&>(HttpClientFactory **param_1)

{
  return (type *)param_1;
}
