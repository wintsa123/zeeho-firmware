// 功能：Parcel：设置 Error。
// 名称：setError
// 地址：0x2a5b6
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::setError(int) */

void __thiscall android::Parcel::setError(Parcel *this,int param_1)

{
  *(int *)this = param_1;
  return;
}
