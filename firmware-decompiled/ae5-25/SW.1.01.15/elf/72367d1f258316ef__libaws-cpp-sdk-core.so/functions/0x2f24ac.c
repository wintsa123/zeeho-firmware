// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<aws_string*>
// 地址：0x2f24ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

aws_string ** std::forward<aws_string*>(type *param_1)

{
  aws_string **ppaVar1;

  ppaVar1 = forward<aws_string*>(param_1);
  return ppaVar1;
}
