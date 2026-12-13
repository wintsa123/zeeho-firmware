// 功能：通过过程链接表转发对 spbt::BtRemoveBond::getInstance 的调用。
// 名称：getInstance
// 地址：0x361ec
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void spbt::BtRemoveBond::getInstance(void)

{
  getInstance();
  return;
}
