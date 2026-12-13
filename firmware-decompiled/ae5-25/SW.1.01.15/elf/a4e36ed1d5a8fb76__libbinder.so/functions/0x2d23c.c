// 功能：IPCThreadState：清除 DeathNotification。
// 名称：clearDeathNotification
// 地址：0x2d23c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::clearDeathNotification(int, android::BpBinder*) */

undefined4 android::IPCThreadState::clearDeathNotification(int param_1,BpBinder *param_2)

{
  uint uVar1;

  uVar1 = param_1 + 0x60;
  Parcel::writeInt32(uVar1);
  Parcel::writeInt32(uVar1);
  Parcel::writePointer(uVar1);
  return 0;
}
