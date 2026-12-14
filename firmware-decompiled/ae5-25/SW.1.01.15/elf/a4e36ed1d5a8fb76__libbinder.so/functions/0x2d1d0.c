// 功能：实现 incWeakHandle：解析输入并执行相应处理流程；调用 android::IPCThreadState::incWeakHandle、Parcel::writeInt32，读写参数对象字段，返回处理结果。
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
