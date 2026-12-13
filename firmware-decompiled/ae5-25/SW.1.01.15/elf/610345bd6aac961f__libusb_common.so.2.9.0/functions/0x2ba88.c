// 功能：BnUsbManager：移除 Notifier。
// 名称：removeNotifier
// 地址：0x2ba88
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::removeNotifier(android::sp<android::IBinder> const&) */

undefined4 __thiscall usb::BnUsbManager::removeNotifier(BnUsbManager *this,sp *param_1)

{
  char *__assertion;
  undefined4 uVar1;
  int iVar2;
  uint __line;
  wp<usb::UsbManagerNotifierItf> *unaff_r4;
  sp<usb::UsbManagerNotifierWapper> *unaff_r7;
  BnUsbManager *pBVar3;
  int *piVar4;
  code *pcVar5;
  Mutex *local_3c;
  sp<usb::UsbManagerNotifierWapper> asStack_38 [4];
  int *local_34;
  int *local_30;
  undefined4 local_2c [2];

  if (*(int *)param_1 == 0) {
    __line = 0x260;
    __assertion = "notifier.get()";
  }
  else {
    android::IPCThreadState::self();
    pBVar3 = this + 0x30;
    uVar1 = android::IPCThreadState::getCallingPid();
    local_3c = (Mutex *)(this + 0x18);
    android::Mutex::lock(local_3c);
    iVar2 = FUN_0002af48(pBVar3,uVar1);
    if (-1 < iVar2) {
      iVar2 = FUN_0002af48(pBVar3,uVar1);
      if (iVar2 < 0) {
        FUN_0002a4d0();
        do {
          android::Mutex::Autolock::~Autolock((Autolock *)&local_3c);
          __cxa_end_cleanup();
          android::wp<android::IBinder::DeathRecipient>::~wp
                    ((wp<android::IBinder::DeathRecipient> *)unaff_r4);
          android::sp<usb::UsbManagerNotifierDeathRecipient>::~sp
                    ((sp<usb::UsbManagerNotifierDeathRecipient> *)this);
LAB_0002bbc2:
          android::sp<usb::UsbManagerNotifierWapper>::~sp(unaff_r7);
        } while( true );
      }
      unaff_r7 = asStack_38;
      android::sp<usb::UsbManagerNotifierWapper>::sp
                (unaff_r7,(sp *)(*(int *)(this + 0x34) + iVar2 * 8 + 4));
      piVar4 = *(int **)(this + 0x10);
      unaff_r4 = (wp<usb::UsbManagerNotifierItf> *)&local_30;
      pcVar5 = *(code **)(*piVar4 + 0x10);
      android::wp<usb::UsbManagerNotifierItf>::wp<usb::UsbManagerNotifierWapper>
                (unaff_r4,(sp *)unaff_r7);
      (*pcVar5)(piVar4,unaff_r4);
      android::wp<usb::UsbManagerNotifierItf>::~wp(unaff_r4);
      FUN_0002af72(pBVar3,uVar1);
      local_2c[0] = 0;
      local_30 = (int *)uVar1;
      iVar2 = android::SortedVectorImpl::indexOf(this + 0x44);
      android::sp<usb::UsbManagerNotifierDeathRecipient>::~sp
                ((sp<usb::UsbManagerNotifierDeathRecipient> *)local_2c);
      if (iVar2 < 0) {
        __android_log_assert
                  (&DAT_00030766,"IUsbManager","%s: key not found",
                   "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = unsigned int; VALUE = android::sp<usb::UsbManagerNotifierDeathRecipient>]"
                  );
        goto LAB_0002bbc2;
      }
      android::sp<usb::UsbManagerNotifierDeathRecipient>::sp
                ((sp<usb::UsbManagerNotifierDeathRecipient> *)&local_34,
                 (sp *)(*(int *)(this + 0x48) + iVar2 * 8 + 4));
      FUN_0002b6c6(this + 0x44,uVar1);
      piVar4 = *(int **)param_1;
      pcVar5 = *(code **)(*piVar4 + 0x1c);
      local_2c[0] = 0;
      local_30 = local_34;
      if (local_34 != (int *)0x0) {
        local_2c[0] = android::RefBase::createWeak
                                ((void *)(*(int *)(*local_34 + -0xc) + (int)local_34));
      }
      (*pcVar5)(piVar4,unaff_r4,0,0,0);
      android::wp<android::IBinder::DeathRecipient>::~wp
                ((wp<android::IBinder::DeathRecipient> *)unaff_r4);
      android::sp<usb::UsbManagerNotifierDeathRecipient>::~sp
                ((sp<usb::UsbManagerNotifierDeathRecipient> *)&local_34);
      android::sp<usb::UsbManagerNotifierWapper>::~sp(unaff_r7);
      android::Mutex::Autolock::~Autolock((Autolock *)&local_3c);
      return 0;
    }
    __line = 0x269;
    __assertion = "index >= 0";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"IUsbManager.cpp",__line,
                "virtual int usb::BnUsbManager::removeNotifier(const android::sp<android::IBinder>&)"
               );
}
