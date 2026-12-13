// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x1d93a
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::sp<volume::VolumeManagerNotifierDeathRecipient>::sp(android::sp<volume::VolumeManagerNotifierDeathRecipient>
   const&) */

sp<volume::VolumeManagerNotifierDeathRecipient> * __thiscall
android::sp<volume::VolumeManagerNotifierDeathRecipient>::sp
          (sp<volume::VolumeManagerNotifierDeathRecipient> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
