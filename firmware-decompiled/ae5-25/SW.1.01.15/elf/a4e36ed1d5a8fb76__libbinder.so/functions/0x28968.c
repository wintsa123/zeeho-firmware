// 功能：通过过程链接表转发对 android::Parcel::readInplace 的调用。
// 名称：readInplace
// 地址：0x28968
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::Parcel::readInplace(Parcel *this,uint param_1)

{
  readInplace(this,param_1);
  return;
}
