// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x2c8f8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

void __thiscall android::sp<spbt::BpBlueToothImpl>::~sp(sp<spbt::BpBlueToothImpl> *this)

{
  ~sp(this);
  return;
}
