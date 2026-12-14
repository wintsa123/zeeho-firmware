// 功能：实现 decWeakHandle：解析输入并执行相应处理流程；调用 android::IPCThreadState::decWeakHandle、Parcel::writeInt32，读写参数对象字段，返回处理结果。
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
