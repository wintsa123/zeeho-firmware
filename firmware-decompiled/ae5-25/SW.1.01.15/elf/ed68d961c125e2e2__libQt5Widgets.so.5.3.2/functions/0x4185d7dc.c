// 功能：通过过程链接表转发对 QElapsedTimer::elapsed 的调用。
// 名称：elapsed
// 地址：0x4185d7dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QElapsedTimer::elapsed(void)

{
  elapsed();
  return;
}
