// 功能：通过过程链接表转发对 android::BnInterface::~BnInterface 的调用。
// 名称：~BnInterface
// 地址：0x2c5e4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

void __thiscall
android::BnInterface<spbt::IBlueToothCallback>::~BnInterface
          (BnInterface<spbt::IBlueToothCallback> *this)

{
  ~BnInterface(this);
  return;
}
