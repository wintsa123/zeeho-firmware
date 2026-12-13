// 功能：通过过程链接表转发对 QMessageLogger::warning 的调用。
// 名称：warning
// 地址：0xa60a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QMessageLogger::warning(void)

{
  warning();
  return;
}
