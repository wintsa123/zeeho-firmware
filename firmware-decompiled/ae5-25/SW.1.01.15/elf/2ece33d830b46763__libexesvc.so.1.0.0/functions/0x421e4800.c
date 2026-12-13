// 功能：通过过程链接表转发对 QTime::currentTime 的调用。
// 名称：currentTime
// 地址：0x421e4800
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTime::currentTime(void)

{
  currentTime();
  return;
}
