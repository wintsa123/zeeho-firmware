// 功能：实现 binderDied：处理相关业务逻辑；调用 usb::UsbManagerDeathNotifier::binderDied、__android_log_print、exit，使用字符串 "UsbManager"，返回处理结果。
// 名称：binderDied
// 地址：0x14654
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManagerDeathNotifier::binderDied(android::wp<android::IBinder> const&) */

void usb::UsbManagerDeathNotifier::binderDied(wp *param_1)

{
  __android_log_print(5,"UsbManager","server died");
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
