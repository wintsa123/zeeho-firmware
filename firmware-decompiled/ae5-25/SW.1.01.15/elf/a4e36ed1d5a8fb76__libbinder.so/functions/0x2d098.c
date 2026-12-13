// 功能：IPCThreadState：清除 LastError。
// 名称：clearLastError
// 地址：0x2d098
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::clearLastError() */

undefined4 __thiscall android::IPCThreadState::clearLastError(IPCThreadState *this)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(this + 0x90);
  *(undefined4 *)(this + 0x90) = 0;
  return uVar1;
}
