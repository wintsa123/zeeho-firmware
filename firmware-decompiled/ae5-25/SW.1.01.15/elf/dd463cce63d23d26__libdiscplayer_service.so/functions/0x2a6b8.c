// 功能：实现 asInterface：处理相关业务逻辑；调用 spdiscplayer::IDiscPlayerCallback::asInterface、android::RefBase::incStrong、android::RefBase::decStrong、sp、operator_new，根据条件分支处理，返回处理结果。
// 名称：asInterface
// 地址：0x2a6b8
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::IDiscPlayerCallback::asInterface(android::sp<android::IBinder> const&) */

IDiscPlayerCallback * __thiscall
spdiscplayer::IDiscPlayerCallback::asInterface(IDiscPlayerCallback *this,sp *param_1)

{
  BpDiscPlayerCallback *this_00;
  undefined4 *puVar1;
  int *piVar2;
  int *local_1c [2];

  puVar1 = *(undefined4 **)param_1;
  *(undefined4 *)this = 0;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((sp<android::IInterface> *)local_1c,puVar1,&descriptor);
    if (local_1c[0] != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*local_1c[0] + -0xc) + (int)local_1c[0]));
    }
    piVar2 = *(int **)this;
    if (piVar2 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    }
    *(int **)this = local_1c[0];
    android::sp<android::IInterface>::~sp((sp<android::IInterface> *)local_1c);
    if (*(int *)this == 0) {
      this_00 = operator_new(0x1c);
      BpDiscPlayerCallback::BpDiscPlayerCallback(this_00,param_1);
      android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
      piVar2 = *(int **)this;
      if (piVar2 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
      }
      *(BpDiscPlayerCallback **)this = this_00;
    }
  }
  return this;
}
