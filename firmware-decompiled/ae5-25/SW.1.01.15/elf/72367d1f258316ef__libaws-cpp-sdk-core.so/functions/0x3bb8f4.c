// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<aws_byte_cursor>
// 地址：0x3bb8f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_byte_cursor&& std::forward<aws_byte_cursor>(std::remove_reference<aws_byte_cursor>::type&) */

aws_byte_cursor * std::forward<aws_byte_cursor>(type *param_1)

{
  return (aws_byte_cursor *)param_1;
}
