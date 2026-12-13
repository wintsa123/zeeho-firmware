// 功能：复制指定字节数的内存（memcpy）。
// 名称：do_copy
// 地址：0x2cfc8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::RefBase::weakref_type*>::do_copy(void*, void const*, unsigned int) const
    */

void __thiscall
android::Vector<android::RefBase::weakref_type*>::do_copy
          (Vector<android::RefBase::weakref_type*> *this,void *param_1,void *param_2,uint param_3)

{
  memcpy(param_1,param_2,param_3 << 2);
  return;
}
