// 功能：通过过程链接表转发对 android::Parcel::setDataPosition 的调用。
// 名称：setDataPosition
// 地址：0x27880
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::Parcel::setDataPosition(Parcel *this,uint param_1)

{
  setDataPosition(this,param_1);
  return;
}
