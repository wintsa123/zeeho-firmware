// 功能：通过过程链接表转发对 android::wp::~wp 的调用。
// 名称：~wp
// 地址：0x22bcc
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

void __thiscall
android::wp<android::IBinder::DeathRecipient>::~wp(wp<android::IBinder::DeathRecipient> *this)

{
  ~wp(this);
  return;
}
