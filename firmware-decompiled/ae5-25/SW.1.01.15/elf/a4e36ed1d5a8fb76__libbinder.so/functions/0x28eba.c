// 功能：实现 do_construct：处理相关业务逻辑；调用 android::String16::String16，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_construct
// 地址：0x28eba
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::String16>::do_construct(void*, unsigned int) const */

void __thiscall
android::Vector<android::String16>::do_construct
          (Vector<android::String16> *this,void *param_1,uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    android::String16::String16(param_1);
    param_1 = (String16 *)((int)param_1 + 4);
  }
  return;
}
