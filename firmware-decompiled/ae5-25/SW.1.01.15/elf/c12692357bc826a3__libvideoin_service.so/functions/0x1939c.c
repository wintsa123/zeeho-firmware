// 功能：通过过程链接表转发对 android::BpInterface::~BpInterface 的调用。
// 名称：~BpInterface
// 地址：0x1939c
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

void __thiscall
android::BpInterface<videoin::IVideoInCallback>::~BpInterface
          (BpInterface<videoin::IVideoInCallback> *this)

{
  ~BpInterface(this);
  return;
}
