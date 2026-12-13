// 功能：IPCThreadState：清除 Caller。
// 名称：clearCaller
// 地址：0x2d0d0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::clearCaller() */

void __thiscall android::IPCThreadState::clearCaller(IPCThreadState *this)

{
  __pid_t _Var1;
  __uid_t _Var2;

  _Var1 = getpid();
  *(__pid_t *)(this + 0x94) = _Var1;
  _Var2 = getuid();
  *(__uid_t *)(this + 0x98) = _Var2;
  return;
}
