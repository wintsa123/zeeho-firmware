// 功能：CtrlService：发送 SystemKeyEvent。
// 名称：sendSystemKeyEvent
// 地址：0xf9dac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::CtrlService::sendSystemKeyEvent(CarbitECSDK::ECSystemKeyCode) */

undefined4 __thiscall
CarbitECSDK::CtrlService::sendSystemKeyEvent(CtrlService *this,undefined4 param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_1c;

  __mutex = (pthread_mutex_t *)(this + 0x68);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_2c = 0x120020;
  local_28 = 0;
  local_24 = 4;
  switch(param_2) {
  case 0:
    local_1c = 0x412;
    break;
  case 1:
    local_1c = 0x413;
    break;
  case 2:
    local_1c = 0x414;
    break;
  case 3:
    local_1c = 0x415;
    break;
  case 4:
    local_1c = 0x416;
    break;
  case 5:
    local_1c = 0x417;
    break;
  case 6:
    local_1c = 0x418;
    break;
  case 7:
    local_1c = 0x419;
    break;
  case 8:
    local_1c = 0x420;
    break;
  case 9:
    local_1c = 0x421;
    break;
  case 10:
    local_1c = 0x422;
    break;
  case 0xb:
    local_1c = 0x423;
    break;
  case 0xc:
    local_1c = 0x424;
    break;
  case 0xd:
    local_1c = 0x425;
    break;
  case 0xe:
    local_1c = 0x426;
    break;
  case 0xf:
    local_1c = 0x427;
    break;
  case 0x10:
    local_1c = 0x428;
    break;
  case 0x11:
    local_1c = 0x429;
    break;
  default:
    ecLog(1,4,"ERROR","[CtrlService]sendSystemKeyEvent: unsupported key=%d",param_2);
    uVar2 = 0xfffffffe;
    goto LAB_000f9e38;
  }
  iVar1 = (**(code **)(**(int **)(this + 0x20) + 0x1c))(*(int **)(this + 0x20),&local_2c,0x1a,1);
  if (iVar1 == 0x1a) {
    uVar2 = 0;
  }
  else {
    ecLog(1,4,"ERROR","[CtrlService]sendSystemKeyEvent: failed to send ReqScreenEvent");
    uVar2 = 0xfffffffd;
  }
LAB_000f9e38:
  if (__mutex == (pthread_mutex_t *)0x0) {
    return uVar2;
  }
  pthread_mutex_unlock(__mutex);
  return uVar2;
}
