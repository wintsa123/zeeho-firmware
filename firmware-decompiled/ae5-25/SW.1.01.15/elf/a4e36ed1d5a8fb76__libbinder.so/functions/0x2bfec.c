// 功能：Parcel：读取 IntPtr。
// 名称：readIntPtr
// 地址：0x2bfec
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readIntPtr() const */

void android::Parcel::readIntPtr(void)

{
  readAligned<int>();
  return;
}
