// 功能：通过过程链接表转发对 service_utils::NetworkDetector::start 的调用。
// 名称：start
// 地址：0x16f94
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void service_utils::NetworkDetector::start(void)

{
  start();
  return;
}
