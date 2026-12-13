// 功能：Parcel：写入 NoException。
// 名称：writeNoException
// 地址：0x2bb62
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeNoException() */

void __thiscall android::Parcel::writeNoException(Parcel *this)

{
  writeInt32((int)this);
  return;
}
