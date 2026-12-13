// 功能：构造 CallStack 对象。
// 名称：CallStack
// 地址：0x1fb4e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::CallStack::CallStack(android::CallStack const&) */

CallStack * __thiscall android::CallStack::CallStack(CallStack *this,CallStack *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    memcpy(this + 4,param_1 + 4,iVar1 * 0xc);
  }
  return this;
}
