// 功能：Parcel：读取 Int32。
// 名称：readInt32
// 地址：0x2bc10
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readInt32(int*) const */

void android::Parcel::readInt32(int *param_1)

{
  int *in_r1;

  readAligned<int>((Parcel *)param_1,in_r1);
  return;
}
