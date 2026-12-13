// 功能：功能未能确认；可见对 Parcel::writeInt32 的调用。
// 名称：incStrongHandle
// 地址：0x2d190
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::incStrongHandle(int) */

void android::IPCThreadState::incStrongHandle(int param_1)

{
  Parcel::writeInt32(param_1 + 0x60);
  Parcel::writeInt32(param_1 + 0x60);
  return;
}
