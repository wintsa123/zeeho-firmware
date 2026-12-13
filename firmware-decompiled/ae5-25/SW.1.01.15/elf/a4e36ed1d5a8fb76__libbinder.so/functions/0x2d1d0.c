// 功能：功能未能确认；可见对 Parcel::writeInt32 的调用。
// 名称：incWeakHandle
// 地址：0x2d1d0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::incWeakHandle(int) */

void android::IPCThreadState::incWeakHandle(int param_1)

{
  Parcel::writeInt32(param_1 + 0x60);
  Parcel::writeInt32(param_1 + 0x60);
  return;
}
