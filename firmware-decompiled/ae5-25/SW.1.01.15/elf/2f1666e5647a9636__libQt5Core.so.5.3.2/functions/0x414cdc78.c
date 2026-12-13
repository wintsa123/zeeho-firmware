// 功能：通过过程链接表转发对 std::uncaught_exception 的调用。
// 名称：uncaught_exception
// 地址：0x414cdc78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::uncaught_exception(void)

{
  uncaught_exception();
  return;
}
