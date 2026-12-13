// 功能：BpBinder：处理 LastStrongRef 事件。
// 名称：onLastStrongRef
// 地址：0x2980e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpBinder::onLastStrongRef(void const*) */

void __thiscall android::BpBinder::onLastStrongRef(BpBinder *this,void *param_1)

{
  onLastStrongRef(this + *(int *)(*(int *)this + -0x14));
  return;
}
