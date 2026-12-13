// 功能：通过过程链接表转发对 android::Parcel::writeInplace 的调用。
// 名称：writeInplace
// 地址：0x27f18
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::Parcel::writeInplace(Parcel *this,uint param_1)

{
  writeInplace(this,param_1);
  return;
}
