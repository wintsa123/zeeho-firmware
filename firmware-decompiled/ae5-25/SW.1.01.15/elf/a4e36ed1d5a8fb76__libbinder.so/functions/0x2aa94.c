// 功能：实现 unflatten_binder：处理相关业务逻辑；调用 android::unflatten_binder、Parcel::readObject、android::RefBase::incStrong、android::RefBase::decStrong、ProcessState::getStrongProxyForHandle，操作全局量 LAB_0002aab4，根据条件分支处理，返回处理结果。
// 名称：unflatten_binder
// 地址：0x2aa94
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::unflatten_binder(android::sp<android::ProcessState> const&, android::Parcel const&,
   android::sp<android::IBinder>*) */

undefined4 android::unflatten_binder(sp *param_1,Parcel *param_2,sp *param_3)

{
  Parcel *pPVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  Parcel *local_14;

  local_14 = param_2;
  piVar2 = (int *)Parcel::readObject(param_2,false);
  if (piVar2 == (int *)0x0) {
LAB_0002aab4:
    uVar3 = 0x80000001;
  }
  else {
    if (*piVar2 == 0x73622a85) {
      piVar2 = (int *)piVar2[3];
      if (piVar2 != (int *)0x0) {
        android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
      }
      piVar4 = *(int **)param_3;
      if (piVar4 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
      }
      *(int **)param_3 = piVar2;
    }
    else {
      if (*piVar2 != 0x73682a85) goto LAB_0002aab4;
      ProcessState::getStrongProxyForHandle((int)&local_14);
      pPVar1 = local_14;
      if (local_14 != (Parcel *)0x0) {
        android::RefBase::incStrong(local_14 + *(int *)(*(int *)local_14 + -0xc));
      }
      piVar2 = *(int **)param_3;
      if (piVar2 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
      }
      *(Parcel **)param_3 = pPVar1;
      sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_14);
    }
    uVar3 = 0;
  }
  return uVar3;
}
