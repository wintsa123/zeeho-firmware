// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::function<bool(Aws::Http::HttpRequest_const*)>&>
// 地址：0x3132ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::function<bool (Aws::Http::HttpRequest const*)>&>::type&&
   std::move<std::function<bool (Aws::Http::HttpRequest const*)>&>(std::function<bool
   (Aws::Http::HttpRequest const*)>&) */

type * std::move<std::function<bool(Aws::Http::HttpRequest_const*)>&>(function *param_1)

{
  return (type *)param_1;
}
