// 功能：RefBase：读取 StrongCount。
// 名称：getStrongCount
// 地址：0x1be30
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::RefBase::getStrongCount() const */

undefined4 __thiscall android::RefBase::getStrongCount(RefBase *this)

{
  return **(undefined4 **)(this + 4);
}
