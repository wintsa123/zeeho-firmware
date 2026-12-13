// 功能：将调用转交给 android_atomic_inc。
// 名称：incWeak
// 地址：0x1be3a
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::RefBase::weakref_type::incWeak(void const*) */

void android::RefBase::weakref_type::incWeak(void *param_1)

{
  android_atomic_inc((int)param_1 + 4);
  return;
}
