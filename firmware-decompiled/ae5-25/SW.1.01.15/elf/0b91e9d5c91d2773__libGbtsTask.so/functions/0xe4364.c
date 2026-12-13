// 功能：通过过程链接表转发对 CsrMutexUnlock 的调用。
// 名称：CsrMutexUnlock
// 地址：0xe4364
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMutexUnlock(void)

{
  CsrMutexUnlock();
  return;
}
