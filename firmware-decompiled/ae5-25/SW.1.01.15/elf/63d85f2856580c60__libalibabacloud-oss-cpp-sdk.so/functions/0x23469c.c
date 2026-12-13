// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<unsigned_int_const&>
// 地址：0x23469c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int const& std::forward<unsigned int const&>(std::remove_reference<unsigned int
   const&>::type&) */

uint * std::forward<unsigned_int_const&>(type *param_1)

{
  return (uint *)param_1;
}
