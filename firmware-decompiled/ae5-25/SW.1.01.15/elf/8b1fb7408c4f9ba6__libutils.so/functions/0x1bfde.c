// 功能：RefBase：创建 Weak。
// 名称：createWeak
// 地址：0x1bfde
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::RefBase::createWeak(void const*) const */

undefined4 android::RefBase::createWeak(void *param_1)

{
  weakref_type::incWeak(*(void **)((int)param_1 + 4));
  return *(undefined4 *)((int)param_1 + 4);
}
