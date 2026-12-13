// 功能：通过过程链接表转发对 spbt::BtScanTimeout::getInstance 的调用。
// 名称：getInstance
// 地址：0x36870
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void spbt::BtScanTimeout::getInstance(void)

{
  getInstance();
  return;
}
