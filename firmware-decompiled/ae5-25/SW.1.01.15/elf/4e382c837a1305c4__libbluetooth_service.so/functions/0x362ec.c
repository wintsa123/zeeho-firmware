// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x362ec
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<spbt::BlueToothDataReceiverItf>::~sp(sp<spbt::BlueToothDataReceiverItf> *this)

{
  ~sp(this);
  return;
}
