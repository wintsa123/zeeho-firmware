// 功能：构造 SPSoftwareResetCallback 对象。
// 名称：SPSoftwareResetCallback
// 地址：0x165e0
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPSoftwareResetCallback::SPSoftwareResetCallback() */

SPSoftwareResetCallback * __thiscall
spplfctrl::SPSoftwareResetCallback::SPSoftwareResetCallback(SPSoftwareResetCallback *this)

{
  __pid_t _Var1;
  int iVar2;

  *(undefined **)this = &DAT_00028738;
  *(undefined4 *)(this + 4) = 1;
  iVar2 = mGlobalIdPool + 1;
  mGlobalIdPool = iVar2;
  _Var1 = getpid();
  *(int *)(this + 8) = iVar2 + _Var1 * 0x400;
  return this;
}
