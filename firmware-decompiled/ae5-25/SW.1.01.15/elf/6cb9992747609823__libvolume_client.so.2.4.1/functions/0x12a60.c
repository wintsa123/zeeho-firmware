// 功能：功能未能确认；可见对 __android_log_print、exit 的调用。
// 名称：binderDied
// 地址：0x12a60
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManagerDeathNotifier::binderDied(android::wp<android::IBinder> const&) */

void volume::VolumeManagerDeathNotifier::binderDied(wp *param_1)

{
  __android_log_print(5,"VolumeManager","server died");
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
