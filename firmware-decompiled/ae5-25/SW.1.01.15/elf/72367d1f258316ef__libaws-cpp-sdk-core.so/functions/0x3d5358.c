// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Http::HttpResponse*&>
// 地址：0x3d5358
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Http::HttpResponse*&>::type&&
   std::move<Aws::Http::HttpResponse*&>(Aws::Http::HttpResponse*&) */

type * std::move<Aws::Http::HttpResponse*&>(HttpResponse **param_1)

{
  return (type *)param_1;
}
