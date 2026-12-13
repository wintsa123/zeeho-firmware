// 功能：通过过程链接表转发对 android::wp::wp 的调用。
// 名称：wp
// 地址：0x27e2c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::wp<android::IBinder>::wp(wp<android::IBinder> *this,sp *param_1)

{
  wp(this,param_1);
  return;
}
