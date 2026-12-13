// 功能：构造 ProcessCallStack 对象。
// 名称：ProcessCallStack
// 地址：0x1ff2c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::ProcessCallStack::ProcessCallStack() */

ProcessCallStack * __thiscall android::ProcessCallStack::ProcessCallStack(ProcessCallStack *this)

{
  SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)this,0x180,0);
  *(undefined ***)this = &PTR__SortedVector_00032eb4;
  return this;
}
