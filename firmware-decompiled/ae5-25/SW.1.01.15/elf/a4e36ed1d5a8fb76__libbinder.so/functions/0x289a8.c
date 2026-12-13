// 功能：通过过程链接表转发对 android::Parcel::readAligned 的调用。
// 名称：readAligned<int>
// 地址：0x289a8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

int android::Parcel::readAligned<int>(void)

{
  int iVar1;

  iVar1 = readAligned<int>();
  return iVar1;
}
