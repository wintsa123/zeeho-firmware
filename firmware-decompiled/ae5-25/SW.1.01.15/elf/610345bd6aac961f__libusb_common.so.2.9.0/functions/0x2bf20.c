// 功能：BnUsbManager：移除 HostNotifier。
// 名称：removeHostNotifier
// 地址：0x2bf20
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::removeHostNotifier(android::sp<android::IBinder> const&) */

undefined4 __thiscall usb::BnUsbManager::removeHostNotifier(BnUsbManager *this,sp *param_1)

{
  char *__assertion;
  undefined4 uVar1;
  int iVar2;
  uint __line;
  wp<usb::UsbHostNotifierItf> *unaff_r4;
  sp<usb::UsbHostNotifierWapper> *unaff_r7;
  BnUsbManager *pBVar3;
  int *piVar4;
  code *pcVar5;
  Mutex *local_3c;
  sp<usb::UsbHostNotifierWapper> asStack_38 [4];
  int *local_34;
  int *local_30;
  undefined4 local_2c [2];

  if (*(int *)param_1 == 0) {
    __line = 0x29d;
    __assertion = "notifier.get()";
  }
  else {
    android::IPCThreadState::self();
    pBVar3 = this + 0x58;
    uVar1 = android::IPCThreadState::getCallingPid();
    local_3c = (Mutex *)(this + 0x18);
    android::Mutex::lock(local_3c);
    iVar2 = FUN_0002b252(pBVar3,uVar1);
    if (-1 < iVar2) {
      iVar2 = FUN_0002b252(pBVar3,uVar1);
      if (iVar2 < 0) {
        FUN_0002a4f8();
        do {
          android::Mutex::Autolock::~Autolock((Autolock *)&local_3c);
          __cxa_end_cleanup();
          android::wp<android::IBinder::DeathRecipient>::~wp
                    ((wp<android::IBinder::DeathRecipient> *)unaff_r4);
          android::sp<usb::UsbHostNotifierDeathRecipient>::~sp
                    ((sp<usb::UsbHostNotifierDeathRecipient> *)this);
LAB_0002c05a:
          android::sp<usb::UsbHostNotifierWapper>::~sp(unaff_r7);
        } while( true );
      }
      unaff_r7 = asStack_38;
      android::sp<usb::UsbHostNotifierWapper>::sp
                (unaff_r7,(sp *)(*(int *)(this + 0x5c) + iVar2 * 8 + 4));
      piVar4 = *(int **)(this + 0x14);
      unaff_r4 = (wp<usb::UsbHostNotifierItf> *)&local_30;
      pcVar5 = *(code **)(*piVar4 + 0x18);
      android::wp<usb::UsbHostNotifierItf>::wp<usb::UsbHostNotifierWapper>(unaff_r4,(sp *)unaff_r7);
      (*pcVar5)(piVar4,unaff_r4);
      android::wp<usb::UsbHostNotifierItf>::~wp(unaff_r4);
      FUN_0002b27c(pBVar3,uVar1);
      local_2c[0] = 0;
      local_30 = (int *)uVar1;
      iVar2 = android::SortedVectorImpl::indexOf(this + 0x6c);
      android::sp<usb::UsbHostNotifierDeathRecipient>::~sp
                ((sp<usb::UsbHostNotifierDeathRecipient> *)local_2c);
      if (iVar2 < 0) {
        __android_log_assert
                  (&DAT_00030766,"IUsbManager","%s: key not found",
                   "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = unsigned int; VALUE = android::sp<usb::UsbHostNotifierDeathRecipient>]"
                  );
        goto LAB_0002c05a;
      }
      android::sp<usb::UsbHostNotifierDeathRecipient>::sp
                ((sp<usb::UsbHostNotifierDeathRecipient> *)&local_34,
                 (sp *)(*(int *)(this + 0x70) + iVar2 * 8 + 4));
      FUN_0002bc42(this + 0x6c,uVar1);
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
      android::sp<usb::UsbHostNotifierDeathRecipient>::~sp
                ((sp<usb::UsbHostNotifierDeathRecipient> *)&local_34);
      android::sp<usb::UsbHostNotifierWapper>::~sp(unaff_r7);
      android::Mutex::Autolock::~Autolock((Autolock *)&local_3c);
      return 0;
    }
    __line = 0x2a6;
    __assertion = "index >= 0";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"IUsbManager.cpp",__line,
                "virtual int usb::BnUsbManager::removeHostNotifier(const android::sp<android::IBinder>&)"
               );
}
