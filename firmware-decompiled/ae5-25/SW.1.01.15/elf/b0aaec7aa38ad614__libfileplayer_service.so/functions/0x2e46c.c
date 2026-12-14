// 功能：实现 binderDied：处理相关业务逻辑；调用 spfileplayer::FileplayerNotifierDeathRecipient::binderDied、__android_log_print、FilePlayer::onClientDied，使用字符串 "FilePlayerServer"，读写参数对象字段，返回处理结果。
// 名称：binderDied
// 地址：0x2e46c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FileplayerNotifierDeathRecipient::binderDied(android::wp<android::IBinder> const&)
    */

void spfileplayer::FileplayerNotifierDeathRecipient::binderDied(wp *param_1)

{
  __android_log_print(4,"FilePlayerServer","%s enter","binderDied");
  __android_log_print(5,"FilePlayerServer","Application PID[%d] die",*(undefined4 *)(param_1 + 8));
  FilePlayer::onClientDied(*(FilePlayer **)(param_1 + 4),*(int *)(param_1 + 8));
  __android_log_print(4,"FilePlayerServer","%s out","binderDied");
  return;
}
