// 功能：ICustomDataReceiverImpl：处理 Receive 事件。
// 名称：onReceive
// 地址：0x6abe4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ICustomDataReceiverImpl::onReceive(CarbitECSDK::ECCustomProtocol::ECCustomData
   const&) */

void __thiscall
ECSDKFrameWork::ICustomDataReceiverImpl::onReceive
          (ICustomDataReceiverImpl *this,ECCustomData *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_2c = *(undefined4 *)param_1;
  local_28 = *(undefined4 *)(param_1 + 4);
  puVar2 = *(undefined4 **)(this + 4);
  uStack_24 = *(undefined4 *)(param_1 + 8);
  local_20 = *(undefined4 *)(param_1 + 0xc);
  uStack_1c = *(undefined4 *)(param_1 + 0x10);
  if ((puVar2 != (undefined4 *)0x0) &&
     (*(code **)*puVar2 != ECCustomProtocol::ICustomDataReceiver::onReceive)) {
    (**(code **)*puVar2)(puVar2,&local_2c);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  return;
}
