// 功能：功能未能确认；可见对 Parcel::writeInt32、waitForResponse 的调用。
// 名称：attemptIncStrongHandle
// 地址：0x2d880
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::attemptIncStrongHandle(int) */

int __thiscall android::IPCThreadState::attemptIncStrongHandle(IPCThreadState *this,int param_1)

{
  IPCThreadState *pIVar1;
  int local_14;

  pIVar1 = this + 0x60;
  local_14 = param_1;
  Parcel::writeInt32((int)pIVar1);
  Parcel::writeInt32((int)pIVar1);
  Parcel::writeInt32((int)pIVar1);
  local_14 = -0x80000000;
  waitForResponse(this,(Parcel *)0x0,&local_14);
  return local_14;
}
