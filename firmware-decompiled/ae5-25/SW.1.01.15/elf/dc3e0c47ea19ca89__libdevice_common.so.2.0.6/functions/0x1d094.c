// 功能：通过过程链接表转发对 android::KeyedVector::add 的调用。
// 名称：add
// 地址：0x1d094
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

void __thiscall
android::KeyedVector<android::String8,android::String8>::add
          (KeyedVector<android::String8,android::String8> *this,String8 *param_1,String8 *param_2)

{
  add(this,param_1,param_2);
  return;
}
