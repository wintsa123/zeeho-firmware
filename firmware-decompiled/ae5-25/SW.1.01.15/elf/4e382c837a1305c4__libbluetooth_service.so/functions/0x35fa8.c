// 功能：通过过程链接表转发对 android::BpInterface::BpInterface 的调用。
// 名称：BpInterface
// 地址：0x35fa8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
android::BpInterface<spbt::IBlueToothDataReceiver>::BpInterface
          (BpInterface<spbt::IBlueToothDataReceiver> *this,sp *param_1)

{
  BpInterface(this,param_1);
  return;
}
