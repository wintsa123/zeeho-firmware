// 功能：功能未能确认；可见对 makeBinderThreadName、androidSetThreadName 的调用。
// 名称：giveThreadPoolName
// 地址：0x2c5e0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::ProcessState::giveThreadPoolName() */

void android::ProcessState::giveThreadPoolName(void)

{
  undefined4 in_r1;
  undefined4 local_c;

  local_c = in_r1;
  makeBinderThreadName();
  androidSetThreadName(local_c);
  android::String8::~String8((String8 *)&local_c);
  return;
}
