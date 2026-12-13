// 功能：VolumeManagerNotifierProxy：处理 Event 事件。
// 名称：onEvent
// 地址：0x1ee42
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManagerNotifierProxy::onEvent(unsigned int, int) */

undefined4 __thiscall
volume::VolumeManagerNotifierProxy::onEvent
          (VolumeManagerNotifierProxy *this,uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  Mutex *local_28;
  int *local_24;

  local_28 = (Mutex *)(this + 4);
  local_24 = (int *)param_1;
  android::Mutex::lock(local_28);
  iVar3 = *(int *)(this + 0x24);
  uVar2 = 0;
  for (iVar1 = 0; iVar1 != iVar3; iVar1 = iVar1 + 1) {
    android::wp<volume::VolumeManagerNotifierItf>::promote();
    if (local_24 != (int *)0x0) {
      uVar2 = (**(code **)(*local_24 + 8))(local_24,param_1,param_2);
    }
    android::sp<volume::VolumeManagerNotifierItf>::~sp
              ((sp<volume::VolumeManagerNotifierItf> *)&local_24);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_28);
  return uVar2;
}
