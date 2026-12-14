// 功能：实现 attemptIncStrongHandle：解析输入并执行相应处理流程；调用 android::IPCThreadState::attemptIncStrongHandle、Parcel::writeInt32、waitForResponse，返回处理结果。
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
