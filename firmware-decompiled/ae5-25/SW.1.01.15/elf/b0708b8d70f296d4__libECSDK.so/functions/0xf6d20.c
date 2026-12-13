// 功能：Mirror：发送 SystemKeyEvent。
// 名称：sendSystemKeyEvent
// 地址：0xf6d20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Mirror::sendSystemKeyEvent(CarbitECSDK::ECSystemKeyCode) */

undefined4 __thiscall CarbitECSDK::Mirror::sendSystemKeyEvent(Mirror *this,undefined4 param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined2 uStack_1c;

  iVar2 = *(int *)(this + 0xc);
  if (iVar2 == 0) {
    (**(code **)(*(int *)this + 0x24))();
    ecLog(1,4,"ERROR","[%s]sendSystemKeyEvent: mirror not started");
    return 0xfffffffd;
  }
  __mutex = (pthread_mutex_t *)(iVar2 + 0x68);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uStack_2c = 0x120020;
  uStack_28 = 0;
  uStack_24 = 4;
  switch(param_2) {
  case 0:
    uStack_1c = 0x412;
    break;
  case 1:
    uStack_1c = 0x413;
    break;
  case 2:
    uStack_1c = 0x414;
    break;
  case 3:
    uStack_1c = 0x415;
    break;
  case 4:
    uStack_1c = 0x416;
    break;
  case 5:
    uStack_1c = 0x417;
    break;
  case 6:
    uStack_1c = 0x418;
    break;
  case 7:
    uStack_1c = 0x419;
    break;
  case 8:
    uStack_1c = 0x420;
    break;
  case 9:
    uStack_1c = 0x421;
    break;
  case 10:
    uStack_1c = 0x422;
    break;
  case 0xb:
    uStack_1c = 0x423;
    break;
  case 0xc:
    uStack_1c = 0x424;
    break;
  case 0xd:
    uStack_1c = 0x425;
    break;
  case 0xe:
    uStack_1c = 0x426;
    break;
  case 0xf:
    uStack_1c = 0x427;
    break;
  case 0x10:
    uStack_1c = 0x428;
    break;
  case 0x11:
    uStack_1c = 0x429;
    break;
  default:
    ecLog(1,4,"ERROR","[CtrlService]sendSystemKeyEvent: unsupported key=%d",param_2);
    uVar3 = 0xfffffffe;
    goto LAB_000f9e38;
  }
  iVar2 = (**(code **)(**(int **)(iVar2 + 0x20) + 0x1c))(*(int **)(iVar2 + 0x20),&uStack_2c,0x1a,1);
  if (iVar2 == 0x1a) {
    uVar3 = 0;
  }
  else {
    ecLog(1,4,"ERROR","[CtrlService]sendSystemKeyEvent: failed to send ReqScreenEvent");
    uVar3 = 0xfffffffd;
  }
LAB_000f9e38:
  if (__mutex == (pthread_mutex_t *)0x0) {
    return uVar3;
  }
  pthread_mutex_unlock(__mutex);
  return uVar3;
}
