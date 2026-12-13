// 功能：通过过程链接表转发对 android::Parcel::writeStrongBinder 的调用。
// 名称：writeStrongBinder
// 地址：0x27dec
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::Parcel::writeStrongBinder(Parcel *this,sp *param_1)

{
  writeStrongBinder(this,param_1);
  return;
}
