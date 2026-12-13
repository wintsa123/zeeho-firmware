// 功能：IPCThreadState：读取 CallingUid。
// 名称：getCallingUid
// 地址：0x2d0ac
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::getCallingUid() const */

undefined4 __thiscall android::IPCThreadState::getCallingUid(IPCThreadState *this)

{
  return *(undefined4 *)(this + 0x98);
}
