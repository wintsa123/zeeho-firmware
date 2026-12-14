// 功能：实现 transact：处理相关业务逻辑；调用 android::BpBinder::transact、IPCThreadState::self、IPCThreadState::transact，根据条件分支处理，读写参数对象字段，返回处理结果。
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
