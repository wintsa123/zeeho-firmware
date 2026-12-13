// 功能：构造 ThreadInfo 对象。
// 名称：ThreadInfo
// 地址：0x20284
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::ProcessCallStack::ThreadInfo::ThreadInfo(android::ProcessCallStack::ThreadInfo const&)
    */

ThreadInfo * __thiscall
android::ProcessCallStack::ThreadInfo::ThreadInfo(ThreadInfo *this,ThreadInfo *param_1)

{
  CallStack::CallStack((CallStack *)this,(CallStack *)param_1);
  String8::String8((String8 *)(this + 0x178),(String8 *)(param_1 + 0x178));
  return this;
}
