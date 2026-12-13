// 功能：BpRefBase：处理 FirstRef 事件。
// 名称：onFirstRef
// 地址：0x29156
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpRefBase::onFirstRef() */

void __thiscall android::BpRefBase::onFirstRef(BpRefBase *this)

{
  android_atomic_or(1,this + 0xc);
  return;
}
