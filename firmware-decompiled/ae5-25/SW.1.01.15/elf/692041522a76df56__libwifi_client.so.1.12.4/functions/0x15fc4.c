// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x15fc4
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<network::WifiEventListenerItf>::~sp(sp<network::WifiEventListenerItf> *this)

{
  ~sp(this);
  return;
}
