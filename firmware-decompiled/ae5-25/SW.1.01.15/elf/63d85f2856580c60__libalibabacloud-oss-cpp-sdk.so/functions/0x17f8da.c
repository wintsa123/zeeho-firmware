// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::piecewise_construct_t_const&>
// 地址：0x17f8da
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::piecewise_construct_t const& std::forward<std::piecewise_construct_t
   const&>(std::remove_reference<std::piecewise_construct_t const&>::type&) */

piecewise_construct_t * std::forward<std::piecewise_construct_t_const&>(type *param_1)

{
  return (piecewise_construct_t *)param_1;
}
