// 功能：通过过程链接表转发对 android::Parcel::writeAligned 的调用。
// 名称：writeAligned<int>
// 地址：0x27a88
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

int __thiscall android::Parcel::writeAligned<int>(Parcel *this,int param_1)

{
  int iVar1;

  iVar1 = writeAligned<int>(this,param_1);
  return iVar1;
}
