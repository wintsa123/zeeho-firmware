// 功能：调试断点：先调用 aws_is_debugger_present 检测调试器，若存在则调用 raise(5) 发送 SIGTRAP，否则直接返回。
// 名称：aws_debug_break
// 地址：0x56c0d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_debug_break(void)

{
  int iVar1;

  iVar1 = aws_is_debugger_present();
  if (iVar1 != 0) {
    raise(5);
  }
  return;
}
