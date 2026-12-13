// 功能：DeviceManager：处理 PhoneEvent 事件。
// 名称：onPhoneEvent
// 地址：0x11860c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00118c48) */
/* WARNING: Removing unreachable block (ram,0x00118c54) */
/* WARNING: Removing unreachable block (ram,0x001189ba) */
/* WARNING: Removing unreachable block (ram,0x001189c8) */
/* WARNING: Removing unreachable block (ram,0x001189de) */
/* WARNING: Removing unreachable block (ram,0x001189ec) */
/* CarbitECSDK::DeviceManager::onPhoneEvent(SdkCoreEvent&) */

undefined4 CarbitECSDK::DeviceManager::onPhoneEvent(SdkCoreEvent *param_1)

{
  bool bVar1;
  AEvent *pAVar2;
  AEvent *pAVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  char *__s1;
  int iVar7;
  AEvent *local_40;
  int *local_3c;
  AEvent *local_38;
  int *local_34;
  AEvent *local_30;
  int *local_2c;
  AEvent aAStack_28 [16];

  iVar7 = 0xe;
  if (*(int *)param_1 == 0) {
    ecLog(1,1,"DEBUG","[DeviceManager]onPhoneEvent:Android Device PhoneIn %s",
          *(undefined4 *)(param_1 + 8));
    __s1 = *(char **)(param_1 + 8);
    iVar7 = strcmp(__s1,"EC_TRANSPORT_ANDROID_USB_ADB");
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = strcmp(__s1,"EC_TRANSPORT_ANDORID_USB_AOA");
      if (iVar7 == 0) {
        iVar7 = 1;
      }
      else {
        iVar7 = strcmp(__s1,"EC_TRANSPORT_IOS_USB_EAP");
        if (iVar7 == 0) {
          iVar7 = 3;
        }
        else {
          iVar7 = strcmp(__s1,"EC_TRANSPORT_IOS_USB_MUX");
          if (iVar7 == 0) {
            iVar7 = 4;
          }
          else {
            iVar7 = 5;
            iVar6 = strcmp(__s1,"EC_TRANSPORT_IOS_USB_AIRPLAY");
            if (iVar6 != 0) {
              return 0;
            }
          }
        }
      }
    }
  }
  iVar6 = *(int *)(param_1 + 4);
  if (iVar6 == 1) {
    ecLog(1,2,"INFO","[DeviceManager]onPhoneEvent:iOS Device PhoneInQt");
    pAVar3 = operator_new(0x88);
    AEvent::AEvent(pAVar3,1,(AEventListner *)0x0,0);
    local_34 = (int *)0x0;
    local_38 = pAVar3;
    local_34 = operator_new(0x10);
    local_34[1] = 1;
    local_34[2] = 1;
    local_34[3] = (int)pAVar3;
    *local_34 = (int)&PTR___Sp_counted_ptr_00322108;
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
               Singleton<CarbitECSDK::DeviceManager>::createInstance);
    pAVar3 = local_38;
    *(undefined1 *)(Singleton<CarbitECSDK::DeviceManager>::sInstance + 0xd) = 1;
    local_30 = aAStack_28;
    FUN_00117ea4((string *)&local_30,"transport","");
    AEvent::setInt32(pAVar3,(string *)&local_30,8);
    if (local_30 != aAStack_28) {
      operator_delete(local_30);
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_38)
    ;
    piVar5 = local_34;
    if (local_34 == (int *)0x0) {
      return 0;
    }
    piVar4 = local_34 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar7 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 != 1) {
      return 0;
    }
    (**(code **)(*local_34 + 8))(local_34);
    DataMemoryBarrier(0x1b);
    piVar4 = piVar5 + 2;
    do {
      ExclusiveAccess(piVar4);
      iVar7 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar7 + -1;
LAB_001189a6:
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      (**(code **)(*piVar5 + 0xc))(piVar5);
    }
    return 0;
  }
  if (iVar6 != 0) {
    if (iVar6 != 2) {
      return 0;
    }
    ecLog(1,2,"INFO","[DeviceManager]onPhoneEvent: PhoneDisconnect");
    if (*(int *)param_1 == 0) {
      pAVar3 = operator_new(0x88);
      AEvent::AEvent(pAVar3,2,(AEventListner *)0x0,0);
      local_2c = (int *)0x0;
      local_30 = pAVar3;
      local_2c = operator_new(0x10);
      local_2c[1] = 1;
      local_2c[2] = 1;
      local_2c[3] = (int)pAVar3;
      *local_2c = (int)&PTR___Sp_counted_ptr_00322108;
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 Singleton<CarbitECSDK::EventManager>::createInstance);
      EventManager::postEvent
                (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_30);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                 Singleton<CarbitECSDK::DeviceManager>::createInstance);
      piVar5 = local_2c;
      *(undefined1 *)(Singleton<CarbitECSDK::DeviceManager>::sInstance + 0xd) = 0;
      if (local_2c == (int *)0x0) {
        return 0;
      }
      piVar4 = local_2c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar7 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 != 1) {
        return 0;
      }
      (**(code **)(*local_2c + 8))(local_2c);
      DataMemoryBarrier(0x1b);
      piVar4 = piVar5 + 2;
      do {
        ExclusiveAccess(piVar4);
        iVar7 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar7 + -1;
    }
    else {
      if (*(int *)param_1 != 1) {
        return 0;
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      iVar7 = ECContext::isIPhoneNotifyed(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (iVar7 == 0) {
        ecLog(1,2,"INFO",
              "[DeviceManager]onPhoneEvent: LIGHTNING cann\'t be supported, no need to notify PhoneDisconnect"
             );
        return 0;
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                 Singleton<CarbitECSDK::DeviceManager>::createInstance);
      *(undefined1 *)(Singleton<CarbitECSDK::DeviceManager>::sInstance + 0xd) = 0;
      pAVar3 = operator_new(0x88);
      AEvent::AEvent(pAVar3,2,(AEventListner *)0x0,0);
      local_2c = (int *)0x0;
      local_30 = pAVar3;
      local_2c = operator_new(0x10);
      local_2c[1] = 1;
      local_2c[2] = 1;
      local_2c[3] = (int)pAVar3;
      *local_2c = (int)&PTR___Sp_counted_ptr_00322108;
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 Singleton<CarbitECSDK::EventManager>::createInstance);
      EventManager::postEvent
                (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_30);
      piVar5 = local_2c;
      if (local_2c == (int *)0x0) {
        return 0;
      }
      piVar4 = local_2c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar7 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 != 1) {
        return 0;
      }
      (**(code **)(*local_2c + 8))(local_2c);
      DataMemoryBarrier(0x1b);
      piVar4 = piVar5 + 2;
      do {
        ExclusiveAccess(piVar4);
        iVar7 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar7 + -1;
    }
    goto LAB_001189a6;
  }
  pAVar2 = operator_new(0x88);
  AEvent::AEvent(pAVar2,1,(AEventListner *)0x0,0);
  local_3c = (int *)0x0;
  local_40 = pAVar2;
  local_3c = operator_new(0x10);
  pAVar3 = local_40;
  local_3c[1] = 1;
  local_3c[2] = 1;
  iVar6 = *(int *)param_1;
  local_3c[3] = (int)pAVar2;
  *local_3c = (int)&PTR___Sp_counted_ptr_00322108;
  if (iVar6 == 0) {
    local_30 = aAStack_28;
    FUN_00117ea4((string *)&local_30,"transport","");
    AEvent::setInt32(pAVar3,(string *)&local_30,iVar7);
    if (local_30 != aAStack_28) {
      operator_delete(local_30);
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_40)
    ;
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
               Singleton<CarbitECSDK::DeviceManager>::createInstance);
    *(undefined1 *)(Singleton<CarbitECSDK::DeviceManager>::sInstance + 0xd) = 0;
  }
  else {
    if (iVar6 != 1) goto LAB_001186a2;
    ecLog(1,1,"DEBUG","[DeviceManager]onPhoneEvent:iOS Device PhoneIn");
    iVar7 = strncmp(*(char **)(param_1 + 8),"error",5);
    if (iVar7 == 0) {
      pAVar2 = operator_new(0x88);
      AEvent::AEvent(pAVar2,3,(AEventListner *)0x0,0);
      local_34 = (int *)0x0;
      local_38 = pAVar2;
      local_34 = operator_new(0x10);
      pAVar3 = local_38;
      local_34[3] = (int)pAVar2;
      *local_34 = (int)&PTR___Sp_counted_ptr_00322108;
      local_34[1] = 1;
      local_34[2] = 1;
      local_30 = aAStack_28;
      FUN_00117ea4((string *)&local_30,"status","");
      AEvent::setInt32(pAVar3,(string *)&local_30,0x2a);
      if (local_30 != aAStack_28) {
        operator_delete(local_30);
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 Singleton<CarbitECSDK::EventManager>::createInstance);
      EventManager::postEvent
                (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_38);
      ecLog(1,4,"ERROR","[DeviceManager]onPhoneEvent: ios phoneIn error = %s",
            *(undefined4 *)(param_1 + 8));
      piVar5 = local_34;
      if (local_34 != (int *)0x0) {
        piVar4 = local_34 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar7 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 == 1) {
          (**(code **)(*local_34 + 8))(local_34);
          DataMemoryBarrier(0x1b);
          piVar4 = piVar5 + 2;
          do {
            ExclusiveAccess(piVar4);
            iVar7 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar7 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar7 == 1) {
            (**(code **)(*piVar5 + 0xc))(piVar5);
          }
        }
      }
    }
    else {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      iVar7 = ECContext::isIPhoneNotifyed(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (iVar7 == 0) {
        ecLog(1,2,"INFO",
              "[DeviceManager]onPhoneEvent: LIGHTNING cann\'t be supported, no need to notify PhoneIn"
             );
      }
      else {
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                   Singleton<CarbitECSDK::DeviceManager>::createInstance);
        pAVar3 = local_40;
        *(undefined1 *)(Singleton<CarbitECSDK::DeviceManager>::sInstance + 0xd) = 1;
        local_30 = aAStack_28;
        FUN_00117ea4((string *)&local_30,"transport","");
        AEvent::setInt32(pAVar3,(string *)&local_30,4);
        if (local_30 != aAStack_28) {
          operator_delete(local_30);
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                   Singleton<CarbitECSDK::EventManager>::createInstance);
        EventManager::postEvent
                  (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_40);
      }
    }
  }
  if (local_3c == (int *)0x0) {
    return 0;
  }
LAB_001186a2:
  piVar5 = local_3c;
  piVar4 = local_3c + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar4);
    iVar7 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar7 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar7 != 1) {
    return 0;
  }
  (**(code **)(*local_3c + 8))(local_3c);
  DataMemoryBarrier(0x1b);
  piVar4 = piVar5 + 2;
  do {
    ExclusiveAccess(piVar4);
    iVar7 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar7 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar7 == 1) {
    (**(code **)(*piVar5 + 0xc))(piVar5);
    return 0;
  }
  return 0;
}
