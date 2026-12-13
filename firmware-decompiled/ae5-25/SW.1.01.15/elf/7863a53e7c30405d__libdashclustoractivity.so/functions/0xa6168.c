// 功能：通过过程链接表转发对 qBadAlloc 的调用。
// 名称：qBadAlloc
// 地址：0xa6168
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qBadAlloc(void)

{
  qBadAlloc();
  return;
}
