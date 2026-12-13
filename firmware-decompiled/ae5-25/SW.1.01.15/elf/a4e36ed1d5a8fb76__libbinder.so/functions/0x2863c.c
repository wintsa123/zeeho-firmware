// 功能：通过过程链接表转发对 android::Parcel::setError 的调用。
// 名称：setError
// 地址：0x2863c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::Parcel::setError(Parcel *this,int param_1)

{
  setError(this,param_1);
  return;
}
