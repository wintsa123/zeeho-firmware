// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::External::tinyxml2::Whitespace>
// 地址：0x3c13fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::External::tinyxml2::Whitespace&&
   std::forward<Aws::External::tinyxml2::Whitespace>(std::remove_reference<Aws::External::tinyxml2::Whitespace>::type&)
    */

Whitespace * std::forward<Aws::External::tinyxml2::Whitespace>(type *param_1)

{
  return param_1;
}
