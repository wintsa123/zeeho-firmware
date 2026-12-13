// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x4ad76
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::sp<spbt::BTApplicationDeathRecipient>::sp(android::sp<spbt::BTApplicationDeathRecipient>
   const&) */

sp<spbt::BTApplicationDeathRecipient> * __thiscall
android::sp<spbt::BTApplicationDeathRecipient>::sp
          (sp<spbt::BTApplicationDeathRecipient> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
