// 功能：CallBackEventManager：处理 LicenseAuthSuccess。
// 名称：handleLicenseAuthSuccess
// 地址：0x55cbc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::CallBackEventManager::handleLicenseAuthSuccess(std::shared_ptr<AEvent>&) */

void __thiscall
ECSDKFrameWork::CallBackEventManager::handleLicenseAuthSuccess
          (CallBackEventManager *this,shared_ptr *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  AEvent *pAVar5;
  bool bVar6;
  int local_78;
  int *local_74;
  uint *local_70;
  size_t local_6c;
  uint local_68 [4];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  uint *local_40;
  size_t local_3c;
  uint local_38 [5];

  local_74 = (int *)0x0;
  local_6c = 0;
  local_68[0] = local_68[0] & 0xffffff00;
  pAVar5 = *(AEvent **)param_1;
  local_70 = local_68;
  local_58[0] = auStack_50;
  FUN_00053e68((string *)local_58,"msg","");
  iVar3 = AEvent::findVariant(pAVar5,(string *)local_58,(ECVariant *)&local_74);
  if (iVar3 == 0) {
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
  }
  else {
    pAVar5 = *(AEvent **)param_1;
    local_40 = local_38;
    FUN_00053e68((string *)&local_40,&DAT_0007e624,&DAT_0007e628);
    iVar3 = AEvent::findInt32(pAVar5,(string *)&local_40,&local_78);
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
    if (iVar3 != 0) {
      ecVarCast<std::__cxx11::string>((ECVariant *)&local_40);
      uVar2 = local_68[0];
      puVar1 = local_70;
      if (local_40 == local_38) {
        sVar4 = local_3c;
        if (local_3c != 0) {
          if (local_3c == 1) {
            *(undefined1 *)local_70 = (undefined1)local_38[0];
            sVar4 = local_3c;
          }
          else {
            memcpy(local_70,local_38,local_3c);
            sVar4 = local_3c;
          }
        }
        *(undefined1 *)((int)local_70 + sVar4) = 0;
        local_6c = sVar4;
      }
      else {
        bVar6 = local_70 == local_68;
        local_70 = local_40;
        local_6c = local_3c;
        if ((bVar6) || (local_68[0] = local_38[0], puVar1 == (uint *)0x0)) {
          local_68[0] = local_38[0];
          local_40 = local_38;
        }
        else {
          local_40 = puVar1;
          local_38[0] = uVar2;
        }
      }
      local_3c = 0;
      *(undefined1 *)local_40 = 0;
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                  instance << 0x1f)) &&
         (iVar3 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()
                                       ::instance), iVar3 != 0)) {
        ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                       ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
      }
      ECMutex::shareLock((ECMutex *)
                         (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                         8));
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                  instance << 0x1f)) &&
         (iVar3 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()
                                       ::instance), iVar3 != 0)) {
        ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                       ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
      }
      if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._4_4_ == 0) {
        ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
              "ECSDKFrameContext::getInstance()->mSDKListenerObj","onLicenseAuthSuccess");
        ECMutex::shareUnlock
                  ((ECMutex *)
                   (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 8));
      }
      else {
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                    instance << 0x1f)) &&
           (iVar3 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                         getInstance()::instance), iVar3 != 0)) {
          ECSDKFrameContext::ECSDKFrameContext
                    ((ECSDKFrameContext *)
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
          __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                               instance);
          __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                         ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
        }
        (**(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                             ._4_4_ + 0x10))
                  (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._4_4_,
                   local_78,&local_70);
        ECMutex::shareUnlock
                  ((ECMutex *)
                   (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 8));
      }
      ecLog(0x10,2,&DAT_0007eac4,"[CallBackEventManager]:handleLicenseAuthSuccess");
      goto LAB_00055d1a;
    }
  }
  ecLog(0x10,1,"DEBUG","[CallBackEventManager]:handleLicenseAuthSuccess_findABuffer failed");
LAB_00055d1a:
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  if (local_74 != (int *)0x0) {
    (**(code **)(*local_74 + 4))();
  }
  return;
}
