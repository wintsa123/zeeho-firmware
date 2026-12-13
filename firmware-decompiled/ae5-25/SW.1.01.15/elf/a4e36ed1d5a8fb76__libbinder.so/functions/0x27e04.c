// 功能：通过过程链接表转发对 android::Parcel::read 的调用。
// 名称：read
// 地址：0x27e04
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::Parcel::read(Parcel *this,void *param_1,uint param_2)

{
  read(this,param_1,param_2);
  return;
}
