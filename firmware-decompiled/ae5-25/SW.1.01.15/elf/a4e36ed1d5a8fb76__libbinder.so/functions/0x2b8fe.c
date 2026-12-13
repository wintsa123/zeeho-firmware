// 功能：Parcel：写入 InterfaceToken。
// 名称：writeInterfaceToken
// 地址：0x2b8fe
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeInterfaceToken(android::String16 const&) */

void __thiscall android::Parcel::writeInterfaceToken(Parcel *this,String16 *param_1)

{
  IPCThreadState *this_00;

  this_00 = (IPCThreadState *)IPCThreadState::self();
  IPCThreadState::getStrictModePolicy(this_00);
  writeInt32((int)this);
  writeString16(this,param_1);
  return;
}
