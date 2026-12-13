// 功能：BnUsbManager：添加 Notifier。
// 名称：addNotifier
// 地址：0x2b8a8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::addNotifier(android::sp<android::IBinder> const&) */

undefined4 __thiscall usb::BnUsbManager::addNotifier(BnUsbManager *this,sp *param_1)

{
  char *__assertion;
  int iVar1;
  int iVar2;
  UsbManagerNotifierWapper *this_00;
  UsbManagerNotifierDeathRecipient *this_01;
  uint __line;
  code *pcVar3;
  int *piVar4;
  Mutex *local_3c;
  UsbManagerNotifierWapper *local_38;
  UsbManagerNotifierDeathRecipient *local_34;
  BnUsbManager *local_30;
  sp<usb::UsbManagerNotifierWapper> asStack_2c [8];

  if (*(int *)param_1 == 0) {
    __line = 0x246;
    __assertion = "notifier.get()";
  }
  else {
    android::IPCThreadState::self();
    iVar1 = android::IPCThreadState::getCallingPid();
    local_3c = (Mutex *)(this + 0x18);
    android::Mutex::lock(local_3c);
    iVar2 = FUN_0002af48(this + 0x30,iVar1);
    if (iVar2 < 0) {
      this_00 = operator_new(0x28);
      UsbManagerNotifierWapper::UsbManagerNotifierWapper(this_00,param_1);
      local_38 = this_00;
      android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
      local_30 = (BnUsbManager *)iVar1;
      android::sp<usb::UsbManagerNotifierWapper>::sp(asStack_2c,(sp *)&local_38);
      android::SortedVectorImpl::add(this + 0x30);
      android::sp<usb::UsbManagerNotifierWapper>::~sp(asStack_2c);
      piVar4 = *(int **)(this + 0x10);
      pcVar3 = *(code **)(*piVar4 + 0xc);
      android::wp<usb::UsbManagerNotifierItf>::wp<usb::UsbManagerNotifierWapper>
                ((wp<usb::UsbManagerNotifierItf> *)&local_30,(sp *)&local_38);
      (*pcVar3)(piVar4,(wp<usb::UsbManagerNotifierItf> *)&local_30);
      android::wp<usb::UsbManagerNotifierItf>::~wp((wp<usb::UsbManagerNotifierItf> *)&local_30);
      local_30 = this;
      android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
      this_01 = operator_new(0x14);
      UsbManagerNotifierDeathRecipient::UsbManagerNotifierDeathRecipient
                (this_01,(sp *)&local_30,iVar1);
      local_34 = this_01;
      android::RefBase::incStrong(this_01 + *(int *)(*(int *)this_01 + -0xc));
      android::sp<usb::BnUsbManager>::~sp((sp<usb::BnUsbManager> *)&local_30);
      local_30 = (BnUsbManager *)iVar1;
      android::sp<usb::UsbManagerNotifierDeathRecipient>::sp
                ((sp<usb::UsbManagerNotifierDeathRecipient> *)asStack_2c,(sp *)&local_34);
      android::SortedVectorImpl::add(this + 0x44);
      android::sp<usb::UsbManagerNotifierDeathRecipient>::~sp
                ((sp<usb::UsbManagerNotifierDeathRecipient> *)asStack_2c);
      piVar4 = *(int **)param_1;
      pcVar3 = *(code **)(*piVar4 + 0x18);
      local_30 = (BnUsbManager *)local_34;
      if (local_34 != (UsbManagerNotifierDeathRecipient *)0x0) {
        android::RefBase::incStrong(local_34 + *(int *)(*(int *)local_34 + -0xc));
      }
      (*pcVar3)(piVar4,(wp<usb::UsbManagerNotifierItf> *)&local_30,0);
      android::sp<android::IBinder::DeathRecipient>::~sp
                ((sp<android::IBinder::DeathRecipient> *)&local_30);
      android::sp<usb::UsbManagerNotifierDeathRecipient>::~sp
                ((sp<usb::UsbManagerNotifierDeathRecipient> *)&local_34);
      android::sp<usb::UsbManagerNotifierWapper>::~sp
                ((sp<usb::UsbManagerNotifierWapper> *)&local_38);
      android::Mutex::Autolock::~Autolock((Autolock *)&local_3c);
      return 0;
    }
    __line = 0x24f;
    __assertion = "index < 0";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"IUsbManager.cpp",__line,
                "virtual int usb::BnUsbManager::addNotifier(const android::sp<android::IBinder>&)");
}
