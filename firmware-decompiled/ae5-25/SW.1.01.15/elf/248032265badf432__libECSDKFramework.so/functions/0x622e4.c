// 功能：功能未能确认；可见对 AEvent::getEventType、ECSDKInitialize 的调用。
// 名称：callECSDKEvent
// 地址：0x622e4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::callECSDKEvent(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::callECSDKEvent(ECSDKFrameworkImpl *this,shared_ptr *param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  pointer_____offset_0x8___ *this_00;
  size_t sVar5;
  AEvent *this_01;
  bool bVar6;
  int *local_6c;
  int *local_68;
  int iStack_64;
  int local_60;
  uint *local_5c;
  size_t local_58;
  uint local_54 [4];
  int *local_44;
  int iStack_40;
  int local_3c;
  uint *local_38;
  size_t local_34;
  uint local_30 [5];

  uVar3 = AEvent::getEventType(*(AEvent **)param_1);
  switch(uVar3) {
  case 0:
    ECSDKInitialize(this);
    break;
  case 1:
    ECSDKRelease();
    break;
  case 2:
    bindTransportDevice((shared_ptr *)this);
    break;
  case 3:
    unBindTransportDevice(this,param_1);
    break;
  case 4:
    openWiFiService(this);
    break;
  case 5:
    closeWiFiService();
    break;
  case 6:
    openTransport(this,param_1);
    break;
  case 7:
    closeTransport(this);
    break;
  case 8:
    openMirrorConnection(this);
    break;
  case 9:
    closeMirrorConnection(this);
    break;
  case 10:
    startMirror(this,param_1);
    break;
  case 0xb:
    stopMirror(this);
    break;
  case 0xc:
    pauseMirror();
    break;
  case 0xd:
    resumeMirror();
    break;
  case 0xe:
    this_01 = *(AEvent **)param_1;
    local_6c = (int *)0x0;
    local_58 = 0;
    local_54[0] = local_54[0] & 0xffffff00;
    local_5c = local_54;
    local_44 = &local_3c;
    FUN_0005de18((string *)&local_44,"config","");
    iVar4 = AEvent::findVariant(this_01,(string *)&local_44,(ECVariant *)&local_6c);
    if (local_44 != &local_3c) {
      operator_delete(local_44);
    }
    if (iVar4 != 0) {
      if (local_6c == (int *)0x0) {
        this_00 = &void::typeinfo;
      }
      else {
        this_00 = (pointer_____offset_0x8___ *)(**(code **)(*local_6c + 8))();
      }
      iVar4 = std::type_info::operator==((type_info *)this_00,(type_info *)&ECLogConfig::typeinfo);
      if ((iVar4 == 0) || (local_6c == (int *)0xfffffffc)) {
        FUN_0003e0e8();
        if (local_44 != &local_3c) {
          operator_delete(local_44);
        }
        if (local_5c != local_54) {
          operator_delete(local_5c);
        }
        if (local_6c != (int *)0x0) {
          (**(code **)(*local_6c + 4))();
        }
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      iStack_40 = local_6c[2];
      local_44 = (int *)local_6c[1];
      local_3c = local_6c[3];
      local_38 = local_30;
      FUN_0005de18(&local_38,local_6c[4],local_6c[4] + local_6c[5]);
      uVar2 = local_54[0];
      puVar1 = local_5c;
      local_60 = local_3c;
      local_68 = local_44;
      iStack_64 = iStack_40;
      if (local_38 == local_30) {
        sVar5 = local_34;
        if (local_34 != 0) {
          if (local_34 == 1) {
            *(undefined1 *)local_5c = (undefined1)local_30[0];
            sVar5 = local_34;
          }
          else {
            memcpy(local_5c,local_30,local_34);
            sVar5 = local_34;
          }
        }
        *(undefined1 *)((int)local_5c + sVar5) = 0;
        local_58 = sVar5;
      }
      else {
        bVar6 = local_5c == local_54;
        local_5c = local_38;
        local_58 = local_34;
        if ((bVar6) || (local_54[0] = local_30[0], puVar1 == (uint *)0x0)) {
          local_54[0] = local_30[0];
          local_38 = local_30;
        }
        else {
          local_38 = puVar1;
          local_30[0] = uVar2;
        }
      }
      local_34 = 0;
      *(undefined1 *)local_38 = 0;
      if (local_38 != local_30) {
        operator_delete(local_38);
      }
      setLogInfo(this,(ECLogConfig *)&local_68);
    }
    if (local_5c != local_54) {
      operator_delete(local_5c);
    }
    if (local_6c != (int *)0x0) {
      (**(code **)(*local_6c + 4))();
    }
    break;
  case 0xf:
    initializeAirplay();
    break;
  case 0x10:
    startAirplay();
    break;
  case 0x11:
    stopAirplay();
    break;
  case 0x12:
    initializeIRecorder();
    break;
  case 0x13:
    startIRecorderMirror();
    break;
  case 0x14:
    stopIRecorderMirror();
    break;
  case 0x15:
    releaseIRecorder();
    break;
  case 0x16:
    startConnect();
    break;
  case 0x17:
    stopConnect();
    break;
  case 0x18:
    interruptConnect(this);
    break;
  case 0x19:
    startMUService();
    break;
  case 0x1a:
    stopMUService();
    break;
  case 0x1b:
    handleBindTransportWifiDevice(this,param_1);
    break;
  case 0x1c:
    handleResetECConfig(this,param_1);
  }
  return 0;
}
