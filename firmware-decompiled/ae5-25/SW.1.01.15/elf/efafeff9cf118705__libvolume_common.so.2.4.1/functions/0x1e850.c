// 功能：构造 BnVolumeManagerNotifier 对象。
// 名称：BnVolumeManagerNotifier
// 地址：0x1e850
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BnVolumeManagerNotifier::BnVolumeManagerNotifier(android::sp<volume::VolumeManagerNotifierItf>
   const&) */

BnVolumeManagerNotifier * __thiscall
volume::BnVolumeManagerNotifier::BnVolumeManagerNotifier(BnVolumeManagerNotifier *this,sp *param_1)

{
  int *in_r2;
  undefined4 uVar1;
  int iVar2;

  android::BnInterface<volume::IVolumeManagerNotifier>::BnInterface();
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x10) = 0;
  if (*in_r2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl.get()","IVolumeManagerNotifier.cpp",0x50,
                  "volume::BnVolumeManagerNotifier::BnVolumeManagerNotifier(const android::sp<volume::VolumeManagerNotifierItf>&)"
                 );
  }
  FUN_0001e262(this + 0x10);
  return this;
}
