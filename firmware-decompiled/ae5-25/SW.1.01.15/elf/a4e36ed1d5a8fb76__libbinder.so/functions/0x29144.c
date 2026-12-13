// 功能：BpRefBase：处理 LastStrongRef 事件。
// 名称：onLastStrongRef
// 地址：0x29144
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpRefBase::onLastStrongRef(void const*) */

void __thiscall android::BpRefBase::onLastStrongRef(BpRefBase *this,void *param_1)

{
  onLastStrongRef(this + *(int *)(*(int *)this + -0x14));
  return;
}
