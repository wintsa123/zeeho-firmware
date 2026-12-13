// 功能：通过过程链接表转发对 android::Parcel::finishWrite 的调用。
// 名称：finishWrite
// 地址：0x27e70
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::Parcel::finishWrite(Parcel *this,uint param_1)

{
  finishWrite(this,param_1);
  return;
}
