// 功能：实现 incStrongHandle：解析输入并执行相应处理流程；调用 android::IPCThreadState::incStrongHandle、Parcel::writeInt32，读写参数对象字段，返回处理结果。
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
