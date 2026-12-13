// 功能：通过过程链接表转发对 android::wp::operator= 的调用。
// 名称：operator=
// 地址：0x2878c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::wp<android::IBinder>::operator=(wp<android::IBinder> *this,IBinder *param_1)

{
  operator=(this,param_1);
  return;
}
