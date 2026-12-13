// 功能：VolumeManager：设置 Notifier。
// 名称：setNotifier
// 地址：0x1335c
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::VolumeManager::setNotifier(android::sp<volume::VolumeManagerNotifierItf>
   const&) */

void __thiscall volume::VolumeManager::setNotifier(VolumeManager *this,sp *param_1)

{
  setNotifier((sp *)(this + *(int *)(*(int *)this + -0x18)));
  return;
}
