// 功能：构造 BpRefBase 对象。
// 名称：BpRefBase
// 地址：0x29470
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpRefBase::BpRefBase(android::sp<android::IBinder> const&) */

BpRefBase * __thiscall android::BpRefBase::BpRefBase(BpRefBase *this,sp *param_1)

{
  undefined4 *in_r2;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)param_1;
  uVar1 = *in_r2;
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 0xc) = 0;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(undefined4 *)(this + 8) = 0;
  android::RefBase::extendObjectLifetime((int)(this + iVar2));
  piVar3 = *(int **)(this + 4);
  if (piVar3 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
    uVar1 = android::RefBase::createWeak
                      ((void *)(*(int *)(**(int **)(this + 4) + -0xc) + (int)*(int **)(this + 4)));
    *(undefined4 *)(this + 8) = uVar1;
  }
  return this;
}
