// 功能：析构 BTApplicationDeathRecipient 对象。
// 名称：~BTApplicationDeathRecipient
// 地址：0x4ab24
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BTApplicationDeathRecipient::~BTApplicationDeathRecipient() */

void __thiscall
spbt::BTApplicationDeathRecipient::~BTApplicationDeathRecipient(BTApplicationDeathRecipient *this)

{
  ~BTApplicationDeathRecipient(this + *(int *)(*(int *)this + -0xc));
  return;
}
