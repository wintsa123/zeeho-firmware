// 功能：通过过程链接表转发对 spbt::BtPhoneCallStatus::getInstance 的调用。
// 名称：getInstance
// 地址：0x366ac
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void spbt::BtPhoneCallStatus::getInstance(void)

{
  getInstance();
  return;
}
