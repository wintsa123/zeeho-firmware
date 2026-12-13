// 功能：Parcel：读取 IntPtr。
// 名称：readIntPtr
// 地址：0x2bd14
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readIntPtr(int*) const */

void android::Parcel::readIntPtr(int *param_1)

{
  int *in_r1;

  readAligned<int>((Parcel *)param_1,in_r1);
  return;
}
