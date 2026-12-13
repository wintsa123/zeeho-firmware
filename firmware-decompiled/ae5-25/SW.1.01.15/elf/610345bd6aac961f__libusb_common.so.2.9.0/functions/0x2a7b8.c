// 功能：析构 DeathRecipient 对象。
// 名称：~DeathRecipient
// 地址：0x2a7b8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::IBinder::DeathRecipient::~DeathRecipient() */

void __thiscall android::IBinder::DeathRecipient::~DeathRecipient(DeathRecipient *this)

{
  *(undefined4 *)this = 0x44380;
  *(undefined4 *)(this + 4) = 0x443a8;
  return;
}
