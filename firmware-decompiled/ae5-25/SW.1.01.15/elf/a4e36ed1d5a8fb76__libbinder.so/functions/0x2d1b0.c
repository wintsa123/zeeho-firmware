// 功能：功能未能确认；可见对 Parcel::writeInt32 的调用。
// 名称：decStrongHandle
// 地址：0x2d1b0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::decStrongHandle(int) */

void android::IPCThreadState::decStrongHandle(int param_1)

{
  Parcel::writeInt32(param_1 + 0x60);
  Parcel::writeInt32(param_1 + 0x60);
  return;
}
