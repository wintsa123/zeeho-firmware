// 功能：Parcel：写入 Int32。
// 名称：writeInt32
// 地址：0x2b868
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeInt32(int) */

void android::Parcel::writeInt32(int param_1)

{
  int in_r1;

  writeAligned<int>((Parcel *)param_1,in_r1);
  return;
}
