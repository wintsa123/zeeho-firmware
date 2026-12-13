// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<aws_credentials*&>
// 地址：0x3ee382
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_credentials*&
   std::forward<aws_credentials*&>(std::remove_reference<aws_credentials*&>::type&) */

aws_credentials ** std::forward<aws_credentials*&>(type *param_1)

{
  return (aws_credentials **)param_1;
}
