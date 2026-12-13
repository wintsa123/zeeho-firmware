// 功能：通过过程链接表转发对 android::Parcel::writeAligned 的调用。
// 名称：writeAligned<unsigned_int>
// 地址：0x2887c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

int __thiscall android::Parcel::writeAligned<unsigned_int>(Parcel *this,uint param_1)

{
  int iVar1;

  iVar1 = writeAligned<unsigned_int>(this,param_1);
  return iVar1;
}
