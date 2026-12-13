// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::thread::id_const&>
// 地址：0x228330
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::thread::id const& std::forward<std::thread::id const&>(std::remove_reference<std::thread::id
   const&>::type&) */

id * std::forward<std::thread::id_const&>(type *param_1)

{
  return (id *)param_1;
}
