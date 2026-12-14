// 功能：实现 re_set_syntax：设置、写入或发送数据；返回处理结果。
// 名称：re_set_syntax
// 地址：0x41df4df8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

reg_syntax_t re_set_syntax(reg_syntax_t __syntax)

{
  reg_syntax_t rVar1;

  rVar1 = re_syntax_options;
  re_syntax_options = __syntax;
  return rVar1;
}
