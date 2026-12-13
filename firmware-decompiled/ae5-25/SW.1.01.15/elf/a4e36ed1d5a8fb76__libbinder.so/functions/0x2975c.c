// 功能：功能未能确认；可见对 IPCThreadState::self、IPCThreadState::transact 的调用。
// 名称：transact
// 地址：0x2975c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::transact(unsigned int, android::Parcel const&, android::Parcel*, unsigned int)
    */

int __thiscall
android::BpBinder::transact
          (BpBinder *this,uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  IPCThreadState *this_00;
  int iVar1;

  if (*(int *)(this + 0x20) == 0) {
    iVar1 = -0x20;
  }
  else {
    this_00 = (IPCThreadState *)IPCThreadState::self();
    iVar1 = IPCThreadState::transact(this_00,*(int *)(this + 4),param_1,param_2,param_3,param_4);
    if (iVar1 == -0x20) {
      *(undefined4 *)(this + 0x20) = 0;
    }
  }
  return iVar1;
}
