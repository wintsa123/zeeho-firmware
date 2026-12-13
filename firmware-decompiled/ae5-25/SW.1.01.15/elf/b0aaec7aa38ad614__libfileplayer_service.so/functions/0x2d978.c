// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x2d978
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* android::sp<spfileplayer::FileplayerNotifierDeathRecipient>::sp(android::sp<spfileplayer::FileplayerNotifierDeathRecipient>
   const&) */

sp<spfileplayer::FileplayerNotifierDeathRecipient> * __thiscall
android::sp<spfileplayer::FileplayerNotifierDeathRecipient>::sp
          (sp<spfileplayer::FileplayerNotifierDeathRecipient> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
