// 功能：功能未能确认；可见对 __android_log_print、exit 的调用。
// 名称：binderDied
// 地址：0x12ab0
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManagerDeathNotifier::binderDied(android::wp<android::IBinder> const&) */

void device::DeviceManagerDeathNotifier::binderDied(wp *param_1)

{
  __android_log_print(5,"DeviceManager","server died");
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
