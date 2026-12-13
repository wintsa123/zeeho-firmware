// 功能：通过过程链接表转发对 android::Parcel::writeInterfaceToken 的调用。
// 名称：writeInterfaceToken
// 地址：0x279ac
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::Parcel::writeInterfaceToken(Parcel *this,String16 *param_1)

{
  writeInterfaceToken(this,param_1);
  return;
}
