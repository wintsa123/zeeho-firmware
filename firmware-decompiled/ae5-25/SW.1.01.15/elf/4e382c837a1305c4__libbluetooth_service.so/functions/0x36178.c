// 功能：通过过程链接表转发对 spbt::BlueToothServerToApplicationEventHandler::getInstance 的调用。
// 名称：getInstance
// 地址：0x36178
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
spbt::BlueToothServerToApplicationEventHandler::getInstance
          (BlueToothServerToApplicationEventHandler *this)

{
  getInstance(this);
  return;
}
