// 功能：ECSDKAudioManagerImpl：处理 EnablePhoneAppAudio。
// 名称：handleEnablePhoneAppAudio
// 地址：0x52944
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAudioManagerImpl::handleEnablePhoneAppAudio(std::shared_ptr<AEvent> const&)
    */

int __thiscall
ECSDKFrameWork::ECSDKAudioManagerImpl::handleEnablePhoneAppAudio
          (ECSDKAudioManagerImpl *this,shared_ptr *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  pointer_____offset_0x8___ *this_00;
  AEvent *this_01;
  int *local_3c;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  ecLog(0x10,1,"DEBUG","[ECSDKAudioManagerImpl]:handleEnablePhoneAppAudio");
  this_01 = *(AEvent **)param_1;
  local_3c = (int *)0x0;
  local_38[0] = auStack_30;
  FUN_00051820((string *)local_38,"audioType","");
  iVar5 = AEvent::findVariant(this_01,(string *)local_38,(ECVariant *)&local_3c);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (iVar5 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKAudioManagerImpl]:handleEnablePhoneAppAudio_find Variant failed");
    iVar5 = -2;
  }
  else {
    if (local_3c == (int *)0x0) {
      this_00 = &void::typeinfo;
    }
    else if (*(code **)(*local_3c + 8) ==
             ECVariant::Content<ECSDKFrameWork::ECEnabledAppAudio>::type) {
      this_00 = &ECEnabledAppAudio::typeinfo;
    }
    else {
      this_00 = (pointer_____offset_0x8___ *)(**(code **)(*local_3c + 8))();
    }
    iVar5 = std::type_info::operator==
                      ((type_info *)this_00,(type_info *)&ECEnabledAppAudio::typeinfo);
    if ((iVar5 == 0) || (local_3c == (int *)0xfffffffc)) {
      puVar7 = (undefined4 *)__cxa_allocate_exception(4);
      *puVar7 = &PTR__ECBadVarCast_000a1ae0;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar7,&ECBadVarCast::typeinfo,ECBadVarCast::~ECBadVarCast);
    }
    iVar5 = local_3c[1];
    uVar2 = *(undefined1 *)((int)local_3c + 5);
    uVar3 = *(undefined1 *)((int)local_3c + 6);
    uVar1 = *(undefined1 *)((int)local_3c + 7);
    iVar4 = local_3c[2];
    piVar6 = (int *)CarbitECSDK::ECSDK::getInstance();
    iVar5 = (**(code **)(*piVar6 + 0xc4))(piVar6,(char)iVar5,uVar2,uVar3,uVar1,(char)iVar4);
    if (iVar5 == 0) {
      ecLog(0x10,1,"DEBUG",
            "[ECSDKAudioManagerImpl]:handleEnablePhoneAppAudio_enable download app audio successfully"
           );
    }
    else {
      ecLog(0x10,1,"DEBUG",
            "[ECSDKAudioManagerImpl]:handleEnablePhoneAppAudio_failed to enable download app audio, return value: %d"
            ,iVar5);
    }
  }
  if (local_3c != (int *)0x0) {
    (**(code **)(*local_3c + 4))();
  }
  return iVar5;
}
