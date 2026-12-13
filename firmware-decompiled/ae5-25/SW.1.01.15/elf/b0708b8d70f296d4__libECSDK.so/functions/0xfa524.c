// 功能：CtrlService：发送 Config。
// 名称：sendConfig
// 地址：0xfa524
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::CtrlService::sendConfig(CarbitECSDK::ECMirrorConfig const&, unsigned int&, unsigned
   int&) */

undefined4 __thiscall
CarbitECSDK::CtrlService::sendConfig
          (CtrlService *this,ECMirrorConfig *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  size_t sVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int *local_68;
  pthread_mutex_t *local_64;
  char local_60;
  ushort local_5c;
  ushort local_5a;
  ABuffer aAStack_54 [8];
  undefined2 *local_4c;
  ABuffer aAStack_48 [8];
  void *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;

  local_64 = (pthread_mutex_t *)(this + 0x68);
  local_60 = 0;
  iVar1 = pthread_mutex_lock(local_64);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_60 = '\x01';
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  puVar2 = (undefined4 *)
           ECContext::getEncryptedHUID_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
  uVar8 = puVar2[1] + 0x28;
  ABuffer::ABuffer(aAStack_54,uVar8);
  if (local_4c != (undefined2 *)0x0) {
    memset(local_4c,0,uVar8);
    iVar1 = *(int *)param_1;
    if (iVar1 == 1) {
      uVar4 = 4;
      *(undefined4 *)(local_4c + 0xe) = *(undefined4 *)(param_1 + 0xc);
    }
    else if (iVar1 == 0) {
      uVar4 = 2;
      *(undefined4 *)(local_4c + 0xe) = *(undefined4 *)(param_1 + 0xc);
    }
    else {
      if (iVar1 != 2) {
        ecLog(1,4,"ERROR","configMirror: unsupported type=%d",iVar1);
        uVar4 = 0xfffffffe;
        goto LAB_000fa656;
      }
      uVar4 = 1;
      local_4c[0xc] = (short)*(undefined4 *)(param_1 + 0xc);
      local_4c[0xd] = (short)*(undefined4 *)(param_1 + 0xc);
    }
    local_4c[1] = (short)uVar8 + -8;
    *local_4c = 0x10;
    *(undefined4 *)(local_4c + 2) = 0;
    local_4c[4] = (short)*(undefined4 *)(param_1 + 4);
    uVar6 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(local_4c + 6) = 0;
    *(undefined4 *)(local_4c + 8) = uVar4;
    *(undefined4 *)(local_4c + 10) = uVar4;
    local_4c[5] = (short)uVar6;
    *(char *)(local_4c + 0x10) = (char)*(undefined4 *)(param_1 + 0x14);
    *(char *)((int)local_4c + 0x21) = (char)*(undefined4 *)(param_1 + 0x10);
    if ((((0 < *(short *)(param_1 + 0x1e)) || (0 < *(int *)(param_1 + 0x38))) ||
        ((0.0 < *(double *)(param_1 + 0x28) && (0.0 < *(double *)(param_1 + 0x30))))) ||
       (*(int *)(param_1 + 0x40) != 0)) {
      uVar7 = 1;
      *(undefined1 *)((int)local_4c + 0x25) = 1;
      if (*(int *)(param_1 + 0x40) << 0x1f < 0) {
        *(uint *)(local_4c + 6) = (uint)(byte)param_1[0x3c];
      }
    }
    else {
      uVar7 = (uint)*(byte *)((int)local_4c + 0x25);
    }
    ecLog(1,2,"INFO","[CtrlService]configMirror: supportExtendProtocol=%d",uVar7);
    switch(*(undefined4 *)(param_1 + 0x18)) {
    case 1:
      *(undefined1 *)(local_4c + 0x11) = 1;
      break;
    case 2:
      *(undefined1 *)(local_4c + 0x11) = 2;
      break;
    case 3:
      *(undefined1 *)(local_4c + 0x11) = 3;
      sVar5 = puVar2[1];
      goto joined_r0x000fa6e4;
    case 4:
      *(undefined1 *)(local_4c + 0x11) = 4;
      break;
    default:
      *(undefined1 *)(local_4c + 0x11) = 0;
    }
    sVar5 = puVar2[1];
joined_r0x000fa6e4:
    if (sVar5 != 0) {
      memcpy(local_4c + 0x14,(void *)*puVar2,sVar5);
    }
    uVar4 = *(undefined4 *)(*(int *)(this + 0x20) + 0x20);
    *(undefined4 *)(*(int *)(this + 0x20) + 0x20) = 0;
    uVar3 = (**(code **)(**(int **)(this + 0x20) + 0x1c))(*(int **)(this + 0x20),local_4c,uVar8,1);
    if (uVar8 == uVar3) {
      iVar1 = (**(code **)(**(int **)(this + 0x20) + 0x18))(*(int **)(this + 0x20),&local_5c,8,1);
      if (iVar1 == 8) {
        sVar5 = (size_t)local_5a;
        *(undefined4 *)(*(int *)(this + 0x20) + 0x20) = uVar4;
        ABuffer::ABuffer(aAStack_48,sVar5);
        if (sVar5 == 0) {
          uVar8 = (uint)local_5c;
          if (uVar8 == 0x11) {
            ecLog(1,4,"ERROR","[CtrlService]configMirror: no data of RlyConfigCapturer");
            goto LAB_000fa81c;
          }
LAB_000fa83c:
          uVar7 = uVar8;
          ecLog(1,4,"ERROR","[CtrlService]configMirror: rlyCmdType of RlyConfigCapturer 0x%X",uVar8)
          ;
          if (uVar8 != 0x7f03) goto LAB_000fa81c;
          ecLog(1,4,"ERROR","[CtrlService]configMirror: authroization failed",uVar7);
          uVar4 = 0xfffffffa;
        }
        else {
          if (local_40 == (void *)0x0) {
            ecLog(1,4,"ERROR","[CtrlService]configMirror: failed to construct ABuffer of size %d",
                  sVar5);
          }
          else {
            uVar8 = (**(code **)(**(int **)(this + 0x20) + 0x18))
                              (*(int **)(this + 0x20),local_40,sVar5,1);
            if (sVar5 == uVar8) {
              uVar8 = (uint)local_5c;
              if (uVar8 != 0x11) goto LAB_000fa83c;
              if (0xb < sVar5) {
                sVar5 = 0xc;
              }
              local_38 = 0;
              local_3c = 0;
              local_34 = 0;
              local_30 = 0;
              local_2c = 0;
              memcpy(&local_34,local_40,sVar5);
              *param_2 = local_30 & 0xffff;
              *param_3 = local_30 >> 0x10;
              if (((char)local_2c == '\0') || (iVar1 = sendConfigExtend(this,param_1), iVar1 == 0))
              {
                DataMemoryBarrier(0x1b);
                this[0x30] = (CtrlService)0x1;
                DataMemoryBarrier(0x1b);
                puVar2 = operator_new(4);
                *puVar2 = 0;
                local_68 = operator_new(0xc);
                local_68[1] = (int)this;
                *local_68 = (int)&PTR___State_impl_00322234;
                local_68[2] = (int)heartLoop;
                std::thread::_M_start_thread(puVar2,&local_68,pthread_create);
                if (local_68 != (int *)0x0) {
                  (**(code **)(*local_68 + 4))();
                }
                *(undefined4 **)(this + 0x2c) = puVar2;
                uVar4 = 0;
                goto LAB_000fa804;
              }
              ecLog(1,4,"ERROR","[CtrlService]configMirror: ExtendProtocol parse error");
            }
            else {
              ecLog(1,4,"ERROR","[CtrlService]configMirror: failed to recv RlyConfigCapturer");
            }
          }
LAB_000fa81c:
          uVar4 = 0xfffffffd;
        }
LAB_000fa804:
        ABuffer::~ABuffer(aAStack_48);
        goto LAB_000fa656;
      }
      ecLog(1,4,"ERROR","[CtrlService]configMirror: failed to recv ReqBase",uVar7);
    }
    else {
      ecLog(1,4,"ERROR","[CtrlService]configMirror: failed to send ReqConfigCapturer",uVar7);
    }
  }
  uVar4 = 0xfffffffd;
LAB_000fa656:
  ABuffer::~ABuffer(aAStack_54);
  if ((local_60 == '\0') || (local_64 == (pthread_mutex_t *)0x0)) {
    return uVar4;
  }
  pthread_mutex_unlock(local_64);
  return uVar4;
}
