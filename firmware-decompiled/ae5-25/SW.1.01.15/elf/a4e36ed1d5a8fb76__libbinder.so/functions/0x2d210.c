// 功能：实现 requestDeathNotification：处理相关业务逻辑；调用 android::IPCThreadState::requestDeathNotification、Parcel::writeInt32、Parcel::writePointer，读写参数对象字段，返回处理结果。
// 名称：requestDeathNotification
// 地址：0x2d210
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::requestDeathNotification(int, android::BpBinder*) */

undefined4 android::IPCThreadState::requestDeathNotification(int param_1,BpBinder *param_2)

{
  uint uVar1;

  uVar1 = param_1 + 0x60;
  Parcel::writeInt32(uVar1);
  Parcel::writeInt32(uVar1);
  Parcel::writePointer(uVar1);
  return 0;
}
