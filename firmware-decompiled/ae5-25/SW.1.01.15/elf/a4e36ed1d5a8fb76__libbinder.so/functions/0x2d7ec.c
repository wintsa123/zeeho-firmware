// 功能：功能未能确认；可见对 Parcel::errorCheck、writeTransactionData 的调用。
// 名称：transact
// 地址：0x2d7ec
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::transact(int, unsigned int, android::Parcel const&, android::Parcel*,
   unsigned int) */

int __thiscall
android::IPCThreadState::transact
          (IPCThreadState *this,int param_1,uint param_2,Parcel *param_3,Parcel *param_4,
          uint param_5)

{
  int iVar1;
  Parcel aPStack_50 [48];

  iVar1 = Parcel::errorCheck(param_3);
  if ((iVar1 != 0) ||
     (iVar1 = writeTransactionData
                        (this,0x40286300,param_5 | 0x10,param_1,param_2,param_3,(int *)0x0),
     iVar1 != 0)) {
    if (param_4 != (Parcel *)0x0) {
      Parcel::setError(param_4,iVar1);
    }
    *(int *)(this + 0x90) = iVar1;
    return iVar1;
  }
  if ((param_5 & 1) == 0) {
    if (param_4 == (Parcel *)0x0) {
      Parcel::Parcel(aPStack_50);
      iVar1 = waitForResponse(this,aPStack_50,(int *)0x0);
      Parcel::~Parcel(aPStack_50);
      return iVar1;
    }
  }
  else {
    param_4 = (Parcel *)0x0;
  }
  iVar1 = waitForResponse(this,param_4,(int *)0x0);
  return iVar1;
}
