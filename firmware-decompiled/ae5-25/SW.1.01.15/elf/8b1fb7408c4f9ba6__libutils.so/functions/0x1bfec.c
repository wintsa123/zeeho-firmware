// 功能：RefBase：读取 WeakRefs。
// 名称：getWeakRefs
// 地址：0x1bfec
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::RefBase::getWeakRefs() const */

undefined4 __thiscall android::RefBase::getWeakRefs(RefBase *this)

{
  return *(undefined4 *)(this + 4);
}
