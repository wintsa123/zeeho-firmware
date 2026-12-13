// 功能：返回表达式 *(int *)this + 0x18 的值。
// 名称：deref
// 地址：0x7356c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::ValueIteratorBase::deref() const */

int __thiscall Json::ValueIteratorBase::deref(ValueIteratorBase *this)

{
  return *(int *)this + 0x18;
}
