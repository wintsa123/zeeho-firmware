// 功能：功能未能确认；可见对 aws_is_debugger_present、raise 的调用。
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
