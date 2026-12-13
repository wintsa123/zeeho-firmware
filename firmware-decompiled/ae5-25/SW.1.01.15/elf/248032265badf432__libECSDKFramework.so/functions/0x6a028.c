// 功能：ECSDKTouchKeyManagerImpl：处理 SendTouchEvent。
// 名称：handleSendTouchEvent
// 地址：0x6a028
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKTouchKeyManagerImpl::handleSendTouchEvent(std::shared_ptr<AEvent> const&) */

int __thiscall
ECSDKFrameWork::ECSDKTouchKeyManagerImpl::handleSendTouchEvent
          (ECSDKTouchKeyManagerImpl *this,shared_ptr *param_1)

{
  uint *puVar1;
  int iVar2;
  void *__dest;
  int *piVar3;
  undefined4 *puVar4;
  pointer_____offset_0x8___ *this_00;
  uint uVar5;
  size_t sVar6;
  AEvent *pAVar7;
  bool bVar8;
  int *local_90;
  int local_8c;
  undefined4 local_88;
  undefined2 local_84;
  uint *local_80;
  uint local_7c;
  uint local_78 [4];
  uint **local_68;
  undefined2 local_64;
  uint *local_60;
  size_t local_5c;
  uint local_58 [4];
  undefined4 local_48;
  undefined2 local_44;
  undefined1 auStack_42 [2];
  undefined1 auStack_40 [32];

  pAVar7 = *(AEvent **)param_1;
  local_90 = (int *)0x0;
  local_88 = 0;
  local_84 = 0;
  local_7c = 0;
  local_78[0] = local_78[0] & 0xffffff00;
  local_8c = 0;
  local_80 = local_78;
  local_48 = auStack_40;
  FUN_00069f4c((string *)&local_48,"touch","");
  iVar2 = AEvent::findVariant(pAVar7,(string *)&local_48,(ECVariant *)&local_90);
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  if (iVar2 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKTouchKeyManagerImpl]:handleSendTouchEvent_find touch failed");
  }
  else {
    if (local_90 == (int *)0x0) {
      this_00 = &void::typeinfo;
    }
    else if (*(code **)(*local_90 + 8) == ECVariant::Content<ECSDKFrameWork::ECTouchEventData>::type
            ) {
      this_00 = &ECTouchEventData::typeinfo;
    }
    else {
      this_00 = (pointer_____offset_0x8___ *)(**(code **)(*local_90 + 8))();
    }
    iVar2 = std::type_info::operator==
                      ((type_info *)this_00,(type_info *)&ECTouchEventData::typeinfo);
    if ((iVar2 == 0) || (local_90 == (int *)0xfffffffc)) {
      puVar4 = (undefined4 *)__cxa_allocate_exception(4);
      *puVar4 = &PTR__ECBadVarCast_000a1ae0;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar4,&ECBadVarCast::typeinfo,ECBadVarCast::~ECBadVarCast);
    }
    local_68 = (uint **)local_90[1];
    local_64 = (undefined2)local_90[2];
    local_60 = local_58;
    FUN_00069f4c(&local_60,local_90[3],local_90[3] + local_90[4]);
    uVar5 = local_78[0];
    puVar1 = local_80;
    local_84 = local_64;
    local_88 = (int)local_68;
    if (local_60 == local_58) {
      sVar6 = local_5c;
      if (local_5c != 0) {
        if (local_5c == 1) {
          *(undefined1 *)local_80 = (undefined1)local_58[0];
          sVar6 = local_5c;
        }
        else {
          memcpy(local_80,local_58,local_5c);
          sVar6 = local_5c;
        }
      }
      *(undefined1 *)((int)local_80 + sVar6) = 0;
      local_7c = sVar6;
    }
    else {
      bVar8 = local_80 == local_78;
      local_80 = local_60;
      local_7c = local_5c;
      if ((bVar8) || (local_78[0] = local_58[0], puVar1 == (uint *)0x0)) {
        local_78[0] = local_58[0];
        local_60 = local_58;
      }
      else {
        local_60 = puVar1;
        local_58[0] = uVar5;
      }
    }
    local_5c = 0;
    *(undefined1 *)local_60 = 0;
    if (local_60 != local_58) {
      operator_delete(local_60);
    }
    __dest = memset(auStack_42,0,0x20);
    uVar5 = local_7c;
    if (0x1e < local_7c) {
      uVar5 = 0x1f;
    }
    local_48 = (undefined1 *)
               CONCAT22(local_88._2_2_ - (short)*(undefined4 *)(this + 0xa4),
                        (short)local_88 - (short)*(undefined4 *)(this + 0xa0));
    local_44 = local_84;
    memcpy(__dest,local_80,uVar5);
    pAVar7 = *(AEvent **)param_1;
    local_68 = &local_60;
    FUN_00069f4c((string *)&local_68,&DAT_000802c4,&DAT_000802c8);
    iVar2 = AEvent::findInt32(pAVar7,(string *)&local_68,&local_8c);
    if (local_68 != &local_60) {
      operator_delete(local_68);
    }
    if (iVar2 != 0) {
      piVar3 = (int *)CarbitECSDK::ECSDK::getInstance();
      iVar2 = (**(code **)(*piVar3 + 0x54))(piVar3,(string *)&local_48,local_8c);
      if (iVar2 == 0) {
        if (local_8c != 2) {
          ecLog(0x10,1,"DEBUG","[ECSDKTouchKeyManagerImpl]:handleSendTouchEvent successfully");
        }
      }
      else {
        ecLog(0x10,1,"DEBUG",
              "[ECSDKTouchKeyManagerImpl]:handleSendTouchEvent failed, return value: %d",iVar2);
      }
      goto LAB_0006a09a;
    }
    ecLog(0x10,4,"ERROR","[ECSDKTouchKeyManagerImpl]:handleSendTouchEvent_find type failed");
  }
  iVar2 = -2;
LAB_0006a09a:
  if (local_80 != local_78) {
    operator_delete(local_80);
  }
  if (local_90 != (int *)0x0) {
    (**(code **)(*local_90 + 4))();
  }
  return iVar2;
}
