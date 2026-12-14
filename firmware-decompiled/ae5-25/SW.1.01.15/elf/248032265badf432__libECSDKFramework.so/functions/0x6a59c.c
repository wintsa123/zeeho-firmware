// 功能：ECSDKTouchKeyManagerImpl::callECSDKEvent，分发按键与触摸事件到底层 SDK。
// 名称：callECSDKEvent
// 地址：0x6a59c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKTouchKeyManagerImpl::callECSDKEvent(std::shared_ptr<AEvent> const&) */

int __thiscall
ECSDKFrameWork::ECSDKTouchKeyManagerImpl::callECSDKEvent
          (ECSDKTouchKeyManagerImpl *this,shared_ptr *param_1)

{
  uint *puVar1;
  void *__dest;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  pointer_____offset_0x8___ *this_00;
  uint uVar5;
  size_t sVar6;
  AEvent *pAVar7;
  bool bVar8;
  int *piStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined2 uStack_84;
  uint *puStack_80;
  uint uStack_7c;
  uint auStack_78 [4];
  uint **ppuStack_68;
  undefined2 uStack_64;
  uint *puStack_60;
  size_t sStack_5c;
  uint auStack_58 [4];
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined1 auStack_42 [2];
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined1 *apuStack_30 [2];
  undefined1 auStack_28 [16];

  iVar4 = AEvent::getEventType(*(AEvent **)param_1);
  if (iVar4 == 0x300) {
    ecLog(0x10,1,"DEBUG","[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent");
    pAVar7 = *(AEvent **)param_1;
    uStack_38 = 0;
    iStack_34 = 0;
    apuStack_30[0] = auStack_28;
    FUN_00069f4c((string *)apuStack_30,"btnCode","");
    iVar4 = AEvent::findInt32(pAVar7,(string *)apuStack_30,(int *)&uStack_38);
    if (apuStack_30[0] != auStack_28) {
      operator_delete(apuStack_30[0]);
    }
    if (iVar4 == 0) {
      iVar4 = -2;
      ecLog(0x10,4,"ERROR","[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent_find carStatus failed");
    }
    else {
      pAVar7 = *(AEvent **)param_1;
      apuStack_30[0] = auStack_28;
      FUN_00069f4c((string *)apuStack_30,&DAT_000802c4,&DAT_000802c8);
      iVar4 = AEvent::findInt32(pAVar7,(string *)apuStack_30,&iStack_34);
      if (apuStack_30[0] != auStack_28) {
        operator_delete(apuStack_30[0]);
      }
      if (iVar4 == 0) {
        iVar4 = -2;
        ecLog(0x10,4,"ERROR","[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent_find value failed");
      }
      else {
        if ((uStack_38 & 0xfffffffd) == 0x2010) {
          piVar2 = (int *)CarbitECSDK::ECSDK::getInstance();
          iVar4 = (**(code **)(*piVar2 + 0x50))(piVar2,uStack_38 - 0x2010);
        }
        else {
          piVar2 = (int *)CarbitECSDK::ECSDK::getInstance();
          iVar4 = (**(code **)(*piVar2 + 0x5c))(piVar2,uStack_38,iStack_34);
        }
        if (iVar4 == 0) {
          ecLog(0x10,1,"DEBUG","[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent successfully");
          return 0;
        }
        iStack_40 = iVar4;
        ecLog(0x10,1,"DEBUG",
              "[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent failed, return value: %d");
      }
    }
    return iVar4;
  }
  if (iVar4 == 0x400) {
    ecLog(0x10,1,"DEBUG","[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent");
    pAVar7 = *(AEvent **)param_1;
    iStack_3c = 0;
    uStack_38 = 0;
    iStack_34 = 0;
    apuStack_30[0] = auStack_28;
    FUN_00069f4c((string *)apuStack_30,"btnCode","");
    iVar4 = AEvent::findInt32(pAVar7,(string *)apuStack_30,&iStack_3c);
    if (apuStack_30[0] != auStack_28) {
      operator_delete(apuStack_30[0]);
    }
    if (iVar4 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent_find carStatus failed");
    }
    else {
      pAVar7 = *(AEvent **)param_1;
      apuStack_30[0] = auStack_28;
      FUN_00069f4c((string *)apuStack_30,&DAT_000802c4,&DAT_000802c8);
      iVar4 = AEvent::findInt32(pAVar7,(string *)apuStack_30,(int *)&uStack_38);
      if (apuStack_30[0] != auStack_28) {
        operator_delete(apuStack_30[0]);
      }
      if (iVar4 != 0) {
        pAVar7 = *(AEvent **)param_1;
        apuStack_30[0] = auStack_28;
        FUN_00069f4c((string *)apuStack_30,"channel","");
        iVar4 = AEvent::findInt32(pAVar7,(string *)apuStack_30,&iStack_34);
        if (apuStack_30[0] != auStack_28) {
          operator_delete(apuStack_30[0]);
        }
        if (iVar4 != 0) {
          piVar2 = (int *)CarbitECSDK::ECSDK::getInstance();
          iVar4 = (**(code **)(*piVar2 + 0x60))(piVar2,iStack_3c,uStack_38,iStack_34);
          if (iVar4 == 0) {
            ecLog(0x10,1,"DEBUG","[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent successfully");
            return 0;
          }
          uStack_48 = (int *)iVar4;
          ecLog(0x10,1,"DEBUG",
                "[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent failed, return value: %d");
          return iVar4;
        }
      }
      ecLog(0x10,4,"ERROR","[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent_find value failed");
    }
    return -2;
  }
  if (iVar4 != 0x200) {
    return 0;
  }
  pAVar7 = *(AEvent **)param_1;
  piStack_90 = (int *)0x0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_7c = 0;
  auStack_78[0] = auStack_78[0] & 0xffffff00;
  iStack_8c = 0;
  puStack_80 = auStack_78;
  uStack_48 = &iStack_40;
  FUN_00069f4c((string *)&uStack_48,"touch","");
  iVar4 = AEvent::findVariant(pAVar7,(string *)&uStack_48,(ECVariant *)&piStack_90);
  if (uStack_48 != &iStack_40) {
    operator_delete(uStack_48);
  }
  if (iVar4 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKTouchKeyManagerImpl]:handleSendTouchEvent_find touch failed");
  }
  else {
    if (piStack_90 == (int *)0x0) {
      this_00 = &void::typeinfo;
    }
    else if (*(code **)(*piStack_90 + 8) ==
             ECVariant::Content<ECSDKFrameWork::ECTouchEventData>::type) {
      this_00 = &ECTouchEventData::typeinfo;
    }
    else {
      this_00 = (pointer_____offset_0x8___ *)(**(code **)(*piStack_90 + 8))();
    }
    iVar4 = std::type_info::operator==
                      ((type_info *)this_00,(type_info *)&ECTouchEventData::typeinfo);
    if ((iVar4 == 0) || (piStack_90 == (int *)0xfffffffc)) {
      puVar3 = (undefined4 *)__cxa_allocate_exception(4);
      *puVar3 = &PTR__ECBadVarCast_000a1ae0;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar3,&ECBadVarCast::typeinfo,ECBadVarCast::~ECBadVarCast);
    }
    ppuStack_68 = (uint **)piStack_90[1];
    uStack_64 = (undefined2)piStack_90[2];
    puStack_60 = auStack_58;
    FUN_00069f4c(&puStack_60,piStack_90[3],piStack_90[3] + piStack_90[4]);
    uVar5 = auStack_78[0];
    puVar1 = puStack_80;
    uStack_84 = uStack_64;
    uStack_88 = (int)ppuStack_68;
    if (puStack_60 == auStack_58) {
      sVar6 = sStack_5c;
      if (sStack_5c != 0) {
        if (sStack_5c == 1) {
          *(undefined1 *)puStack_80 = (undefined1)auStack_58[0];
          sVar6 = sStack_5c;
        }
        else {
          memcpy(puStack_80,auStack_58,sStack_5c);
          sVar6 = sStack_5c;
        }
      }
      *(undefined1 *)((int)puStack_80 + sVar6) = 0;
      uStack_7c = sVar6;
    }
    else {
      bVar8 = puStack_80 == auStack_78;
      puStack_80 = puStack_60;
      uStack_7c = sStack_5c;
      if ((bVar8) || (auStack_78[0] = auStack_58[0], puVar1 == (uint *)0x0)) {
        auStack_78[0] = auStack_58[0];
        puStack_60 = auStack_58;
      }
      else {
        puStack_60 = puVar1;
        auStack_58[0] = uVar5;
      }
    }
    sStack_5c = 0;
    *(undefined1 *)puStack_60 = 0;
    if (puStack_60 != auStack_58) {
      operator_delete(puStack_60);
    }
    __dest = memset(auStack_42,0,0x20);
    uVar5 = uStack_7c;
    if (0x1e < uStack_7c) {
      uVar5 = 0x1f;
    }
    uStack_48 = (int *)CONCAT22(uStack_88._2_2_ - (short)*(undefined4 *)(this + 0xa4),
                                (short)uStack_88 - (short)*(undefined4 *)(this + 0xa0));
    uStack_44 = uStack_84;
    memcpy(__dest,puStack_80,uVar5);
    pAVar7 = *(AEvent **)param_1;
    ppuStack_68 = &puStack_60;
    FUN_00069f4c((string *)&ppuStack_68,&DAT_000802c4,&DAT_000802c8);
    iVar4 = AEvent::findInt32(pAVar7,(string *)&ppuStack_68,&iStack_8c);
    if (ppuStack_68 != &puStack_60) {
      operator_delete(ppuStack_68);
    }
    if (iVar4 != 0) {
      piVar2 = (int *)CarbitECSDK::ECSDK::getInstance();
      iVar4 = (**(code **)(*piVar2 + 0x54))(piVar2,(string *)&uStack_48,iStack_8c);
      if (iVar4 == 0) {
        if (iStack_8c != 2) {
          ecLog(0x10,1,"DEBUG","[ECSDKTouchKeyManagerImpl]:handleSendTouchEvent successfully");
        }
      }
      else {
        ecLog(0x10,1,"DEBUG",
              "[ECSDKTouchKeyManagerImpl]:handleSendTouchEvent failed, return value: %d",iVar4);
      }
      goto LAB_0006a09a;
    }
    ecLog(0x10,4,"ERROR","[ECSDKTouchKeyManagerImpl]:handleSendTouchEvent_find type failed");
  }
  iVar4 = -2;
LAB_0006a09a:
  if (puStack_80 != auStack_78) {
    operator_delete(puStack_80);
  }
  if (piStack_90 != (int *)0x0) {
    (**(code **)(*piStack_90 + 4))();
  }
  return iVar4;
}
