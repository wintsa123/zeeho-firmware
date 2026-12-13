// 功能：ProcessState：设置 ContextObject。
// 名称：setContextObject
// 地址：0x2c934
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::ProcessState::setContextObject(android::sp<android::IBinder> const&) */

void __thiscall android::ProcessState::setContextObject(ProcessState *this,sp *param_1)

{
  sp *psStack_14;

  psStack_14 = param_1;
  android::String16::String16((String16 *)&psStack_14,"default");
  setContextObject((sp *)this,(String16 *)param_1);
  android::String16::~String16((String16 *)&psStack_14);
  return;
}
