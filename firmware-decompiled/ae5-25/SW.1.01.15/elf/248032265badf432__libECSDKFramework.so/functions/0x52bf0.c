// 功能：功能未能确认；可见对 AEvent::getEventType、CarbitECSDK::ECSDK::getInstance 的调用。
// 名称：callECSDKEvent
// 地址：0x52bf0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAudioManagerImpl::callECSDKEvent(std::shared_ptr<AEvent> const&) */

int __thiscall
ECSDKFrameWork::ECSDKAudioManagerImpl::callECSDKEvent
          (ECSDKAudioManagerImpl *this,shared_ptr *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  pointer_____offset_0x8___ *this_00;
  AEvent *pAVar8;
  int *piStack_3c;
  undefined1 *apuStack_38 [2];
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined1 *apuStack_28 [2];
  undefined1 auStack_20 [8];
  undefined4 local_18;

  iVar7 = AEvent::getEventType(*(AEvent **)param_1);
  if (iVar7 == 0x300) {
    piVar6 = (int *)CarbitECSDK::ECSDK::getInstance();
    iVar7 = (**(code **)(*piVar6 + 0xcc))();
    if (iVar7 == 0) {
      ecLog(0x10,1,"DEBUG",
            "[ECSDKAudioManagerImpl]:handleEnableSystemAudio_enable download system audio successfully"
           );
      return 0;
    }
    ecLog(0x10,1,"DEBUG",
          "[ECSDKAudioManagerImpl]:handleEnableSystemAudio_failed to enable download system audio, return value: %d"
         );
    return iVar7;
  }
  if (iVar7 < 0x301) {
    if (iVar7 == 0x100) {
      ecLog(0x10,1,"DEBUG","[ECSDKAudioManagerImpl]:handleEnablePhoneAppAudio");
      pAVar8 = *(AEvent **)param_1;
      piStack_3c = (int *)0x0;
      apuStack_38[0] = auStack_30;
      FUN_00051820((string *)apuStack_38,"audioType","");
      iVar7 = AEvent::findVariant(pAVar8,(string *)apuStack_38,(ECVariant *)&piStack_3c);
      if (apuStack_38[0] != auStack_30) {
        operator_delete(apuStack_38[0]);
      }
      if (iVar7 == 0) {
        ecLog(0x10,4,"ERROR","[ECSDKAudioManagerImpl]:handleEnablePhoneAppAudio_find Variant failed"
             );
        iVar7 = -2;
      }
      else {
        if (piStack_3c == (int *)0x0) {
          this_00 = &void::typeinfo;
        }
        else if (*(code **)(*piStack_3c + 8) ==
                 ECVariant::Content<ECSDKFrameWork::ECEnabledAppAudio>::type) {
          this_00 = &ECEnabledAppAudio::typeinfo;
        }
        else {
          this_00 = (pointer_____offset_0x8___ *)(**(code **)(*piStack_3c + 8))();
        }
        iVar7 = std::type_info::operator==
                          ((type_info *)this_00,(type_info *)&ECEnabledAppAudio::typeinfo);
        if ((iVar7 == 0) || (piStack_3c == (int *)0xfffffffc)) {
          puVar5 = (undefined4 *)__cxa_allocate_exception(4);
          *puVar5 = &PTR__ECBadVarCast_000a1ae0;
                    /* WARNING: Subroutine does not return */
          __cxa_throw(puVar5,&ECBadVarCast::typeinfo,ECBadVarCast::~ECBadVarCast);
        }
        iVar7 = piStack_3c[1];
        uVar2 = *(undefined1 *)((int)piStack_3c + 5);
        uVar3 = *(undefined1 *)((int)piStack_3c + 6);
        uVar1 = *(undefined1 *)((int)piStack_3c + 7);
        iVar4 = piStack_3c[2];
        piVar6 = (int *)CarbitECSDK::ECSDK::getInstance();
        iVar7 = (**(code **)(*piVar6 + 0xc4))(piVar6,(char)iVar7,uVar2,uVar3,uVar1,(char)iVar4);
        if (iVar7 == 0) {
          ecLog(0x10,1,"DEBUG",
                "[ECSDKAudioManagerImpl]:handleEnablePhoneAppAudio_enable download app audio successfully"
               );
        }
        else {
          ecLog(0x10,1,"DEBUG",
                "[ECSDKAudioManagerImpl]:handleEnablePhoneAppAudio_failed to enable download app audio, return value: %d"
                ,iVar7);
        }
      }
      if (piStack_3c != (int *)0x0) {
        (**(code **)(*piStack_3c + 4))();
      }
      return iVar7;
    }
    if (iVar7 == 0x200) {
      piVar6 = (int *)CarbitECSDK::ECSDK::getInstance();
      (**(code **)(*piVar6 + 200))();
      ecLog(0x10,1,"DEBUG",
            "[ECSDKAudioManagerImpl]:handleDisablePhoneAppAudio download app audio successfully");
      return 0;
    }
  }
  else {
    if (iVar7 == 0x400) {
      piVar6 = (int *)CarbitECSDK::ECSDK::getInstance();
      (**(code **)(*piVar6 + 0xd0))();
      ecLog(0x10,1,"DEBUG",
            "[ECSDKAudioManagerImpl]:handleDisableSystemAudio download system audio successfully");
      return 0;
    }
    if (iVar7 == 0x500) {
      ecLog(0x10,1,"DEBUG","[ECSDKAudioManagerImpl]:handleSendPlayEnd");
      pAVar8 = *(AEvent **)param_1;
      apuStack_28[0] = auStack_20;
      FUN_00051820((string *)apuStack_28,"audioType","");
      iVar7 = AEvent::findInt32(pAVar8,(string *)apuStack_28,&iStack_2c);
      if (apuStack_28[0] != auStack_20) {
        operator_delete(apuStack_28[0]);
      }
      if (iVar7 == 0) {
        ecLog(0x10,4,"ERROR","[ECSDKAudioManagerImpl]:handleSendPlayEnd int32_t failed");
        iVar7 = -2;
      }
      else {
        piVar6 = (int *)CarbitECSDK::ECSDK::getInstance();
        iVar7 = (**(code **)(*piVar6 + 0xfc))(piVar6,iStack_2c);
      }
      return iVar7;
    }
  }
  local_18 = AEvent::getEventType(*(AEvent **)param_1);
  ecLog(0x10,1,"DEBUG","[ECSDKAudioManagerImpl]:callSdkFun:invalid Event:%d");
  return 0;
}
