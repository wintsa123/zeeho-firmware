// 功能：析构 SPAccessoryManagerImpl 对象。
// 名称：~SPAccessoryManagerImpl
// 地址：0x111fc
// 组件：libspaccessory_manager.so.2.20.4
// 反编译器：Ghidra 12.2

/* spaccessorymanager::SPAccessoryManagerImpl::~SPAccessoryManagerImpl() */

SPAccessoryManagerImpl * __thiscall
spaccessorymanager::SPAccessoryManagerImpl::~SPAccessoryManagerImpl(SPAccessoryManagerImpl *this)

{
  int *piVar1;

  *(undefined ***)this = &PTR__SPAccessoryManagerImpl_00021ec0;
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined4 *)(this + 4) = 0;
  android::sp<accessory::AccessoryManagerItf>::~sp((sp<accessory::AccessoryManagerItf> *)(this + 4))
  ;
  return this;
}
