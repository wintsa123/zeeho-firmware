// 功能：实现 setupPolling：处理相关业务逻辑；调用 android::IPCThreadState::setupPolling、Parcel::writeInt32，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：setupPolling
// 地址：0x2d166
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::setupPolling(int*) */

undefined4 __thiscall android::IPCThreadState::setupPolling(IPCThreadState *this,int *param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)this + 4) < 1) {
    uVar1 = 0xfffffff7;
  }
  else {
    Parcel::writeInt32((int)(this + 0x60));
    uVar1 = 0;
    *param_1 = *(int *)(*(int *)this + 4);
  }
  return uVar1;
}
