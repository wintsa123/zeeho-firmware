// 功能：通过过程链接表转发对 QTime::hour 的调用。
// 名称：hour
// 地址：0xa95b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTime::hour(void)

{
  hour();
  return;
}
