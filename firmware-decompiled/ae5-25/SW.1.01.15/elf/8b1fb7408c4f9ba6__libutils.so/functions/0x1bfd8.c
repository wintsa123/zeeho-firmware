// 功能：weakref_type：读取 WeakCount。
// 名称：getWeakCount
// 地址：0x1bfd8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::RefBase::weakref_type::getWeakCount() const */

undefined4 __thiscall android::RefBase::weakref_type::getWeakCount(weakref_type *this)

{
  return *(undefined4 *)(this + 4);
}
