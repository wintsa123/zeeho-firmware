// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<aws_allocator*&>
// 地址：0x3ef05e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_allocator*& std::forward<aws_allocator*&>(std::remove_reference<aws_allocator*&>::type&) */

aws_allocator ** std::forward<aws_allocator*&>(type *param_1)

{
  return (aws_allocator **)param_1;
}
