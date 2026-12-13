// 功能：通过过程链接表转发对 android::BnInterface::~BnInterface 的调用。
// 名称：~BnInterface
// 地址：0x231b0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

void __thiscall
android::BnInterface<spfileplayer::IFilePlayer>::~BnInterface
          (BnInterface<spfileplayer::IFilePlayer> *this)

{
  ~BnInterface(this);
  return;
}
