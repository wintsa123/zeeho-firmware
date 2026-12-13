// 功能：功能未能确认；可见对 Parcel::writeInt32 的调用。
// 名称：decWeakHandle
// 地址：0x2d1f0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::decWeakHandle(int) */

void android::IPCThreadState::decWeakHandle(int param_1)

{
  Parcel::writeInt32(param_1 + 0x60);
  Parcel::writeInt32(param_1 + 0x60);
  return;
}
