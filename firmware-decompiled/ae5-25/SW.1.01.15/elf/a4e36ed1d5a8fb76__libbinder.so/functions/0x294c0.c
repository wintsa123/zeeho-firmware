// 功能：构造 BpRefBase 对象。
// 名称：BpRefBase
// 地址：0x294c0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpRefBase::BpRefBase(android::sp<android::IBinder> const&) */

BpRefBase * __thiscall android::BpRefBase::BpRefBase(BpRefBase *this,sp *param_1)

{
  undefined4 uVar1;
  int *piVar2;

  android::RefBase::RefBase((RefBase *)(this + 0x10));
  *(undefined4 *)(this + 0x10) = 0x44db4;
  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)this = 0x44d84;
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  android::RefBase::extendObjectLifetime((int)(this + 0x10));
  piVar2 = *(int **)(this + 4);
  if (piVar2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    uVar1 = android::RefBase::createWeak
                      ((void *)(*(int *)(**(int **)(this + 4) + -0xc) + (int)*(int **)(this + 4)));
    *(undefined4 *)(this + 8) = uVar1;
  }
  return this;
}
