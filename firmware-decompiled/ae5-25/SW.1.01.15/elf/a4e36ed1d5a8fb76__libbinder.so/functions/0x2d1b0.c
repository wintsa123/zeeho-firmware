// 功能：实现 decStrongHandle：解析输入并执行相应处理流程；调用 android::IPCThreadState::decStrongHandle、Parcel::writeInt32，读写参数对象字段，返回处理结果。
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
