// 功能：实现 binderDied：处理相关业务逻辑；调用 usb::UsbHostNotifierDeathRecipient::binderDied、__android_log_print、android::Mutex::lock、FUN_0002b252、sp，使用字符串 "IUsbManager"，根据条件分支处理，包含循环遍历。
// 名称：binderDied
// 地址：0x2bc6c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbHostNotifierDeathRecipient::binderDied(android::wp<android::IBinder> const&) */

void usb::UsbHostNotifierDeathRecipient::binderDied(wp *param_1)

{
  int iVar1;
  sp<usb::UsbHostNotifierWapper> *this;
  int *piVar2;
  code *pcVar3;
  Mutex *local_30;
  sp<usb::UsbHostNotifierWapper> asStack_2c [4];
  wp<usb::UsbHostNotifierItf> awStack_28 [12];

  __android_log_print(5,"IUsbManager","Application PID[%d] die",*(undefined4 *)(param_1 + 8));
  local_30 = (Mutex *)(*(int *)(param_1 + 4) + 0x18);
  android::Mutex::lock(local_30);
  this = *(sp<usb::UsbHostNotifierWapper> **)(param_1 + 4);
  iVar1 = FUN_0002b252(this + 0x58,*(undefined4 *)(param_1 + 8));
  if (-1 < iVar1) {
    android::sp<usb::UsbHostNotifierWapper>::sp
              (asStack_2c,(sp *)(*(int *)(this + 0x5c) + iVar1 * 8 + 4));
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x14);
    pcVar3 = *(code **)(*piVar2 + 0x18);
    android::wp<usb::UsbHostNotifierItf>::wp<usb::UsbHostNotifierWapper>
              (awStack_28,(sp *)asStack_2c);
    (*pcVar3)(piVar2,awStack_28);
    android::wp<usb::UsbHostNotifierItf>::~wp(awStack_28);
    FUN_0002b27c(*(int *)(param_1 + 4) + 0x58,*(undefined4 *)(param_1 + 8));
    FUN_0002bc42(*(int *)(param_1 + 4) + 0x6c,*(undefined4 *)(param_1 + 8));
    android::sp<usb::UsbHostNotifierWapper>::~sp(asStack_2c);
    android::Mutex::Autolock::~Autolock((Autolock *)&local_30);
    return;
  }
  FUN_0002a4f8();
  do {
    android::Mutex::Autolock::~Autolock((Autolock *)&local_30);
    __cxa_end_cleanup();
    android::sp<usb::UsbHostNotifierWapper>::~sp(this);
  } while( true );
}
