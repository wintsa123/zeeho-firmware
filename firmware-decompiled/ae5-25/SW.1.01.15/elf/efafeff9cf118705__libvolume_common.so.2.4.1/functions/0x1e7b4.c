// 功能：构造 BnVolumeManagerNotifier 对象。
// 名称：BnVolumeManagerNotifier
// 地址：0x1e7b4
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BnVolumeManagerNotifier::BnVolumeManagerNotifier(android::sp<volume::VolumeManagerNotifierItf>
   const&) */

BnVolumeManagerNotifier * __thiscall
volume::BnVolumeManagerNotifier::BnVolumeManagerNotifier(BnVolumeManagerNotifier *this,sp *param_1)

{
  int iVar1;

  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BnInterface<volume::IVolumeManagerNotifier>::BnInterface();
  *(undefined4 *)this = 0x33a30;
  *(undefined4 *)(this + 4) = 0x33a60;
  *(undefined4 *)(this + 0x10) = 0;
  iVar1 = *(int *)param_1;
  *(undefined4 *)(this + 0x14) = 0x33ac0;
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl.get()","IVolumeManagerNotifier.cpp",0x50,
                  "volume::BnVolumeManagerNotifier::BnVolumeManagerNotifier(const android::sp<volume::VolumeManagerNotifierItf>&)"
                 );
  }
  FUN_0001e262(this + 0x10);
  return this;
}
