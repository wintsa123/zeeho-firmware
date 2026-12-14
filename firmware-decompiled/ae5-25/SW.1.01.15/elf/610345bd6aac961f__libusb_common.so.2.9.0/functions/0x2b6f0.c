// 功能：实现 binderDied：处理相关业务逻辑；调用 usb::UsbManagerNotifierDeathRecipient::binderDied、__android_log_print、android::Mutex::lock、FUN_0002af48、sp，使用字符串 "IUsbManager"，根据条件分支处理，包含循环遍历。
// 名称：binderDied
// 地址：0x2b6f0
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManagerNotifierDeathRecipient::binderDied(android::wp<android::IBinder> const&) */

void usb::UsbManagerNotifierDeathRecipient::binderDied(wp *param_1)

{
  int iVar1;
  sp<usb::UsbManagerNotifierWapper> *this;
  int *piVar2;
  code *pcVar3;
  Mutex *local_30;
  sp<usb::UsbManagerNotifierWapper> asStack_2c [4];
  wp<usb::UsbManagerNotifierItf> awStack_28 [12];

  __android_log_print(5,"IUsbManager","Application PID[%d] die",*(undefined4 *)(param_1 + 8));
  local_30 = (Mutex *)(*(int *)(param_1 + 4) + 0x18);
  android::Mutex::lock(local_30);
  this = *(sp<usb::UsbManagerNotifierWapper> **)(param_1 + 4);
  iVar1 = FUN_0002af48(this + 0x30,*(undefined4 *)(param_1 + 8));
  if (-1 < iVar1) {
    android::sp<usb::UsbManagerNotifierWapper>::sp
              (asStack_2c,(sp *)(*(int *)(this + 0x34) + iVar1 * 8 + 4));
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x10);
    pcVar3 = *(code **)(*piVar2 + 0x10);
    android::wp<usb::UsbManagerNotifierItf>::wp<usb::UsbManagerNotifierWapper>
              (awStack_28,(sp *)asStack_2c);
    (*pcVar3)(piVar2,awStack_28);
    android::wp<usb::UsbManagerNotifierItf>::~wp(awStack_28);
    FUN_0002af72(*(int *)(param_1 + 4) + 0x30,*(undefined4 *)(param_1 + 8));
    FUN_0002b6c6(*(int *)(param_1 + 4) + 0x44,*(undefined4 *)(param_1 + 8));
    android::sp<usb::UsbManagerNotifierWapper>::~sp(asStack_2c);
    android::Mutex::Autolock::~Autolock((Autolock *)&local_30);
    return;
  }
  FUN_0002a4d0();
  do {
    android::Mutex::Autolock::~Autolock((Autolock *)&local_30);
    __cxa_end_cleanup();
    android::sp<usb::UsbManagerNotifierWapper>::~sp(this);
  } while( true );
}
