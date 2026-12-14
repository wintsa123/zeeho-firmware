// 功能：实现 expungeHandle：解析输入并执行相应处理流程；调用 android::ProcessState::expungeHandle、Mutex::lock、lookupHandleLocked、Mutex::Autolock::~Autolock，根据条件分支处理，返回处理结果。
// 名称：expungeHandle
// 地址：0x2c4d8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::ProcessState::expungeHandle(int, android::IBinder*) */

void __thiscall
android::ProcessState::expungeHandle(ProcessState *this,int param_1,IBinder *param_2)

{
  undefined4 *puVar1;
  Mutex *local_1c;
  IBinder *pIStack_18;

  local_1c = (Mutex *)(this + 0xc);
  pIStack_18 = param_2;
  Mutex::lock(local_1c);
  puVar1 = (undefined4 *)lookupHandleLocked(this,param_1);
  if ((puVar1 != (undefined4 *)0x0) && ((IBinder *)*puVar1 == param_2)) {
    *puVar1 = 0;
  }
  Mutex::Autolock::~Autolock((Autolock *)&local_1c);
  return;
}
