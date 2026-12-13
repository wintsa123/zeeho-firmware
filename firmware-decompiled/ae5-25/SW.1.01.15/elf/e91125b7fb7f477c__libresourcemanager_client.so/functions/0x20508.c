// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x20508
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<resourcemanager::BnTransportChannelSToC>::~sp
          (sp<resourcemanager::BnTransportChannelSToC> *this)

{
  ~sp(this);
  return;
}
