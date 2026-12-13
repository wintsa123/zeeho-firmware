// 功能：CtrlService：发送 TouchEvent。
// 名称：sendTouchEvent
// 地址：0xf9f48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::CtrlService::sendTouchEvent(CarbitECSDK::ECTouchEventData,
   CarbitECSDK::ECTouchEventType) */

undefined4 __thiscall
CarbitECSDK::CtrlService::sendTouchEvent(CtrlService *this,undefined4 param_2,undefined2 param_3)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined4 uVar2;
  int in_stack_0000001c;
  undefined4 local_44;
  undefined4 local_40;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined8 local_32;
  undefined2 local_c;
  undefined2 uStack_a;

  __mutex = (pthread_mutex_t *)(this + 0x68);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_c = (undefined2)param_2;
  uStack_a = (undefined2)((uint)param_2 >> 0x10);
  local_44 = 0x120020;
  local_3a = local_c;
  local_38 = uStack_a;
  local_40 = 0;
  local_36 = param_3;
  local_32 = Util::getTimestamp();
  if (in_stack_0000001c == 1) {
    local_3c = 2;
  }
  else if (in_stack_0000001c == 0) {
    local_3c = 1;
  }
  else {
    if (in_stack_0000001c != 2) {
      ecLog(1,4,"ERROR","[CtrlService]sendTouchEvent: unsupported type=%d",in_stack_0000001c);
      uVar2 = 0xfffffffe;
      goto LAB_000f9fe6;
    }
    local_3c = 3;
  }
  iVar1 = (**(code **)(**(int **)(this + 0x20) + 0x1c))(*(int **)(this + 0x20),&local_44,0x1a,1);
  if (iVar1 == 0x1a) {
    uVar2 = 0;
  }
  else {
    ecLog(1,4,"ERROR","[CtrlService]sendTouchEvent: failed to send screen event");
    uVar2 = 0xfffffffd;
  }
LAB_000f9fe6:
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  return uVar2;
}
