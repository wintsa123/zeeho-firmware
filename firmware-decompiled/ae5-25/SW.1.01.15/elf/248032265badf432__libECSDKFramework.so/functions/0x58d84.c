// 功能：功能未能确认；可见对 AEvent::getEventType、std::__cxx11::string::_M_create 的调用。
// 名称：callECSDKEvent
// 地址：0x58d84
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005a0c4) */
/* WARNING: Removing unreachable block (ram,0x0005a0d2) */
/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::callECSDKEvent(std::shared_ptr<AEvent> const&) */

int __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::callECSDKEvent
          (ECSDKCarInfoManagerImpl *this,shared_ptr *param_1)

{
  undefined1 uVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var6;
  undefined2 uVar7;
  undefined4 uVar8;
  int *piVar9;
  bool *pbVar10;
  void *pvVar11;
  pointer_____offset_0x8___ *ppuVar12;
  void *pvVar13;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var14;
  void *pvVar15;
  int iVar16;
  uint uVar17;
  size_t sVar18;
  int iVar19;
  int iVar20;
  AEvent *pAVar21;
  int *local_a4;
  void *local_a0;
  void *local_9c;
  void *local_98;
  void *local_94;
  void *local_90;
  void *local_8c;
  undefined4 *local_88;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_84;
  int local_80;
  void **local_7c;
  void *local_78;
  void *local_74;
  void *local_70;
  int local_6c;
  void *local_68;
  void *local_64;
  int local_60;
  void *local_5c;
  void *local_58;
  int local_54;
  void *local_50;
  void *local_4c;
  int iStack_48;
  void *local_44;
  void *local_40;
  int local_3c;

  local_a4 = (int *)0x0;
  uVar8 = AEvent::getEventType(*(AEvent **)param_1);
  uVar7 = local_6c._2_2_;
  switch(uVar8) {
  case 0:
    local_a0 = (void *)0x11;
    pAVar21 = *(AEvent **)param_1;
    local_7c = &local_74;
    local_7c = (void **)std::__cxx11::string::_M_create((uint *)&local_7c,(uint)&local_a0);
    local_74 = local_a0;
    *local_7c = (void *)0x65564345;
    local_7c[1] = (void *)0x6c636968;
    local_7c[2] = (void *)0x636f4c65;
    local_7c[3] = (void *)0x6f697461;
    *(char *)(local_7c + 4) = 'n';
    local_78 = local_a0;
    *(char *)((int)local_7c + (int)local_a0) = '\0';
    iVar16 = AEvent::findVariant(pAVar21,(string *)&local_7c,(ECVariant *)&local_a4);
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    if (iVar16 != 0) {
      if (local_a4 == (int *)0x0) {
        ppuVar12 = &void::typeinfo;
      }
      else {
        ppuVar12 = (pointer_____offset_0x8___ *)(**(code **)(*local_a4 + 8))();
      }
      iVar16 = std::type_info::operator==
                         ((type_info *)ppuVar12,(type_info *)&ECVehicleLocation::typeinfo);
      if ((iVar16 != 0) && (local_a4 != (int *)0xfffffff8)) {
        iVar16 = local_a4[2];
        iVar19 = local_a4[3];
        uVar3 = *(undefined8 *)(local_a4 + 4);
        uVar4 = *(undefined8 *)(local_a4 + 6);
        uVar5 = *(undefined8 *)(local_a4 + 8);
        piVar9 = (int *)CarbitECSDK::ECSDK::getInstance();
        iVar16 = (**(code **)(*piVar9 + 0x70))
                           ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                            (int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                            (int)((ulonglong)uVar5 >> 0x20),piVar9,*(code **)(*piVar9 + 0x70),iVar16
                            ,iVar19);
        if (iVar16 == 0) {
          ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadLocation successfully");
        }
        else {
          ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadLocation failed, return value: %d",
                iVar16);
        }
        goto LAB_00058e74;
      }
LAB_0005a25e:
      FUN_0003e0b4();
LAB_0005a1f4:
      FUN_0003e0b4();
      if (local_84 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_84);
      }
LAB_0005a19a:
      if (local_a4 != (int *)0x0) {
        (**(code **)(*local_a4 + 4))();
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadLocation find ECvariant failed");
    break;
  case 1:
    local_9c = (void *)0x10;
    pAVar21 = *(AEvent **)param_1;
    local_7c = &local_74;
    local_7c = (void **)std::__cxx11::string::_M_create((uint *)&local_7c,(uint)&local_9c);
    local_74 = local_9c;
    *local_7c = (void *)0x6f434345;
    local_7c[1] = (void *)0x7361706d;
    local_7c[2] = (void *)0x61654273;
    local_7c[3] = (void *)0x676e6972;
    local_78 = local_9c;
    *(char *)((int)local_7c + (int)local_9c) = '\0';
    iVar16 = AEvent::findVariant(pAVar21,(string *)&local_7c,(ECVariant *)&local_a4);
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    if (iVar16 != 0) {
      if (local_a4 == (int *)0x0) {
        ppuVar12 = &void::typeinfo;
      }
      else {
        ppuVar12 = (pointer_____offset_0x8___ *)(**(code **)(*local_a4 + 8))();
      }
      iVar16 = std::type_info::operator==
                         ((type_info *)ppuVar12,(type_info *)&ECCompassBearing::typeinfo);
      if ((iVar16 != 0) && (piVar9 = local_a4 + 1, piVar9 != (int *)0x0)) {
        local_88 = (undefined4 *)*piVar9;
        local_84 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_a4[2];
        uVar3 = *(undefined8 *)piVar9;
        iVar16 = local_a4[3];
        local_80 = iVar16;
        piVar9 = (int *)CarbitECSDK::ECSDK::getInstance();
        iVar16 = (**(code **)(*piVar9 + 0x74))((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),iVar16);
        if (iVar16 == 0) {
          ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadCompassBearing successfully");
        }
        else {
          ecLog(0x10,4,"ERROR",
                "[ECSDKCarInfoManagerImpl]:uploadCompassBearing failed, return value: %d",iVar16);
        }
        goto LAB_00058e74;
      }
LAB_0005a25a:
      FUN_0003e0b4();
      goto LAB_0005a25e;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadCompassBearing find ECvariant failed");
    break;
  case 2:
    local_74 = (void *)0x65564345;
    local_70 = (void *)0x6c636968;
    local_6c._0_1_ = 'e';
    local_6c._1_1_ = 'S';
    local_6c._2_1_ = 'p';
    local_6c._3_1_ = 'e';
    local_78 = (void *)0xe;
    local_68 = (void *)CONCAT13(local_68._3_1_,0x6465);
    local_7c = &local_74;
    iVar16 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_7c,(ECVariant *)&local_a4);
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    if (iVar16 != 0) {
      if (local_a4 == (int *)0x0) {
        ppuVar12 = &void::typeinfo;
      }
      else {
        ppuVar12 = (pointer_____offset_0x8___ *)(**(code **)(*local_a4 + 8))();
      }
      iVar16 = std::type_info::operator==
                         ((type_info *)ppuVar12,(type_info *)&ECVehicleSpeed::typeinfo);
      if ((iVar16 != 0) && (local_a4 != (int *)0xfffffffc)) {
        iVar19 = local_a4[1];
        iVar16 = local_a4[2];
        iVar20 = local_a4[3];
        piVar9 = (int *)CarbitECSDK::ECSDK::getInstance();
        iVar16 = (**(code **)(*piVar9 + 0x78))(iVar19,iVar20,piVar9,(char)iVar16);
        if (iVar16 == 0) {
          ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadVehicleSpeed successfully");
        }
        else {
          ecLog(0x10,4,"ERROR",
                "[ECSDKCarInfoManagerImpl]:uploadVehicleSpeed failed, return value: %d",iVar16);
        }
        goto LAB_00058e74;
      }
LAB_0005a21e:
      FUN_0003e0b4();
LAB_0005a222:
      FUN_0003e0b4();
LAB_0005a226:
      FUN_0003e0b4();
LAB_0005a22a:
      FUN_0003e0b4();
LAB_0005a22e:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadVehicleSpeed find ECvariant failed");
    break;
  case 3:
    local_78 = (void *)0x3;
    local_74 = (void *)0x6d7072;
    local_7c = &local_74;
    iVar16 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_7c,(ECVariant *)&local_a4);
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    if (iVar16 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadEngineRpm find ECvariant failed");
    }
    else {
      if (local_a4 == (int *)0x0) {
        ppuVar12 = &void::typeinfo;
      }
      else {
        ppuVar12 = (pointer_____offset_0x8___ *)(**(code **)(*local_a4 + 8))();
      }
      iVar16 = std::type_info::operator==((type_info *)ppuVar12,(type_info *)&float::typeinfo);
      if ((iVar16 == 0) || (local_a4 == (int *)0xfffffffc)) goto LAB_0005a20a;
      iVar16 = local_a4[1];
      piVar9 = (int *)CarbitECSDK::ECSDK::getInstance();
      iVar16 = (**(code **)(*piVar9 + 0x7c))(iVar16);
      if (iVar16 != 0) {
        ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadEngineRpm failed, return value: %d",
              iVar16);
        goto LAB_00058e74;
      }
      ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadEngineRpm successfully");
    }
    break;
  case 4:
    local_74 = (void *)0x644f4345;
    local_70 = (void *)0x74656d6f;
    local_78 = (void *)0xa;
    local_6c = CONCAT13(local_6c._3_1_,0x7265);
    local_7c = &local_74;
    iVar16 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_7c,(ECVariant *)&local_a4);
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    if (iVar16 != 0) {
      if (local_a4 == (int *)0x0) {
        ppuVar12 = &void::typeinfo;
      }
      else {
        ppuVar12 = (pointer_____offset_0x8___ *)(**(code **)(*local_a4 + 8))();
      }
      iVar16 = std::type_info::operator==((type_info *)ppuVar12,(type_info *)&ECOdometer::typeinfo);
      if ((iVar16 != 0) && (local_a4 != (int *)0xfffffffc)) {
        iVar19 = local_a4[1];
        iVar16 = local_a4[2];
        piVar9 = (int *)CarbitECSDK::ECSDK::getInstance();
        iVar16 = (**(code **)(*piVar9 + 0x80))(iVar19,piVar9,iVar16);
        if (iVar16 == 0) {
          ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadOdometer successfully");
        }
        else {
          ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadOdometer failed, return value: %d",
                iVar16);
        }
        goto LAB_00058e74;
      }
LAB_0005a21a:
      FUN_0003e0b4();
      goto LAB_0005a21e;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadOdometer find ECvariant failed");
    break;
  case 5:
    local_74 = (void *)0x644f4345;
    local_70 = (void *)0x74656d6f;
    local_78 = (void *)0xa;
    local_6c = CONCAT13(local_6c._3_1_,0x7265);
    local_7c = &local_74;
    iVar16 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_7c,(ECVariant *)&local_a4);
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    if (iVar16 != 0) {
      if (local_a4 == (int *)0x0) {
        ppuVar12 = &void::typeinfo;
      }
      else {
        ppuVar12 = (pointer_____offset_0x8___ *)(**(code **)(*local_a4 + 8))();
      }
      iVar16 = std::type_info::operator==
                         ((type_info *)ppuVar12,(type_info *)&ECFuelStatus::typeinfo);
      if ((iVar16 != 0) && (local_a4 != (int *)0xfffffffc)) {
        iVar20 = local_a4[1];
        iVar19 = local_a4[2];
        iVar16 = local_a4[3];
        piVar9 = (int *)CarbitECSDK::ECSDK::getInstance();
        iVar16 = (**(code **)(*piVar9 + 0x84))(iVar20,piVar9,iVar19,(char)iVar16);
        if (iVar16 == 0) {
          ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadFuelStatus successfully");
        }
        else {
          ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadFuelStatus failed, return value: %d"
                ,iVar16);
        }
        goto LAB_00058e74;
      }
LAB_0005a206:
      FUN_0003e0b4();
LAB_0005a20a:
      FUN_0003e0b4();
LAB_0005a20e:
      FUN_0003e0b4();
LAB_0005a212:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadFuelStatus find ECvariant failed");
    break;
  case 6:
    local_74 = (void *)0x72427369;
    local_70 = (void *)0x4f656b61;
    local_78 = (void *)0x9;
    local_6c = CONCAT22(uVar7,0x6e);
    local_7c = &local_74;
    iVar16 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_7c,(ECVariant *)&local_a4);
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    if (iVar16 == 0) {
      ecLog(0x10,4,"ERROR",
            "[ECSDKCarInfoManagerImpl]:uploadParkingBrakeStatus find ECvariant failed");
    }
    else {
      pbVar10 = ecVarCast<bool>((ECVariant *)&local_a4);
      if (pbVar10 == (bool *)0x0) goto LAB_0005a1f4;
      bVar2 = *pbVar10;
      piVar9 = (int *)CarbitECSDK::ECSDK::getInstance();
      iVar16 = (**(code **)(*piVar9 + 0x88))(piVar9,bVar2);
      if (iVar16 != 0) {
        ecLog(0x10,1,"DEBUG",
              "[ECSDKCarInfoManagerImpl]:uploadParkingBrakeStatus failed, return value: %d",iVar16);
        goto LAB_00058e74;
      }
      ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadParkingBrakeStatus successfully");
    }
    break;
  case 7:
    local_74 = (void *)0x65474345;
    local_70 = (void *)0x79547261;
    local_78 = (void *)0xa;
    local_6c = CONCAT13(local_6c._3_1_,0x6570);
    local_7c = &local_74;
    iVar16 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_7c,(ECVariant *)&local_a4);
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    if (iVar16 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadGearStatus find ECvariant failed");
    }
    else {
      if (local_a4 == (int *)0x0) {
        ppuVar12 = &void::typeinfo;
      }
      else {
        ppuVar12 = (pointer_____offset_0x8___ *)(**(code **)(*local_a4 + 8))();
      }
      iVar16 = std::type_info::operator==((type_info *)ppuVar12,(type_info *)&ECGearType::typeinfo);
      if ((iVar16 == 0) || (local_a4 == (int *)0xfffffffc)) goto LAB_0005a222;
      iVar16 = local_a4[1];
      piVar9 = (int *)CarbitECSDK::ECSDK::getInstance();
      iVar16 = (**(code **)(*piVar9 + 0x8c))(piVar9,iVar16);
      if (iVar16 != 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadGearStatus failed, return value: %d",
              iVar16);
        goto LAB_00058e74;
      }
      ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadGearStatus successfully");
    }
    break;
  case 8:
    local_98 = (void *)0x13;
    pAVar21 = *(AEvent **)param_1;
    local_7c = &local_74;
    local_7c = (void **)std::__cxx11::string::_M_create((uint *)&local_7c,(uint)&local_98);
    local_74 = local_98;
    *local_7c = (void *)0x6e454345;
    local_7c[1] = (void *)0x6f726976;
    local_7c[2] = (void *)0x6e656d6e;
    local_7c[3] = (void *)0x61745374;
    *(undefined2 *)(local_7c + 4) = 0x7574;
    *(char *)((int)local_7c + 0x12) = 's';
    local_78 = local_98;
    *(char *)((int)local_7c + (int)local_98) = '\0';
    pvVar11 = (void *)AEvent::findVariant(pAVar21,(string *)&local_7c,(ECVariant *)&local_a4);
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    if (pvVar11 != (void *)0x0) {
      if (local_a4 == (int *)0x0) {
        ppuVar12 = &void::typeinfo;
      }
      else {
        ppuVar12 = (pointer_____offset_0x8___ *)(**(code **)(*local_a4 + 8))();
      }
      iVar16 = std::type_info::operator==
                         ((type_info *)ppuVar12,(type_info *)&ECEnvironmentStatus::typeinfo);
      if ((iVar16 != 0) && (local_a4 != (int *)0xfffffffc)) {
        uVar3 = *(undefined8 *)(local_a4 + 1);
        iVar16 = local_a4[3];
        piVar9 = (int *)CarbitECSDK::ECSDK::getInstance();
        iVar16 = (**(code **)(*piVar9 + 0x94))
                           ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),piVar9,iVar16);
        if (iVar16 == 0) {
          ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadEnvironmentStatus successfully");
        }
        else {
          ecLog(0x10,1,"DEBUG",
                "[ECSDKCarInfoManagerImpl]:uploadEnvironmentStatus failed, return value: %d",iVar16)
          ;
        }
        goto LAB_00058e74;
      }
      FUN_0003e0b4();
LAB_0005a246:
      FUN_0003e0b4();
      if (pvVar11 != (void *)0x0) {
        operator_delete(pvVar11);
      }
      goto LAB_0005a19a;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadEnvironmentStatus find ECvariant failed");
    break;
  case 9:
    local_74 = (void *)0x72444345;
    local_70 = (void *)0x6e697669;
    local_6c._0_1_ = 'g';
    local_6c._1_1_ = 'S';
    local_6c._2_1_ = 't';
    local_6c._3_1_ = 'a';
    local_78 = (void *)0xf;
    local_68 = (void *)0x737574;
    local_7c = &local_74;
    iVar16 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_7c,(ECVariant *)&local_a4);
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    if (iVar16 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadDrivingStatus find ECvariant failed");
    }
    else {
      if (local_a4 == (int *)0x0) {
        ppuVar12 = &void::typeinfo;
      }
      else {
        ppuVar12 = (pointer_____offset_0x8___ *)(**(code **)(*local_a4 + 8))();
      }
      iVar16 = std::type_info::operator==
                         ((type_info *)ppuVar12,(type_info *)&ECDrivingStatus::typeinfo);
      if ((iVar16 == 0) || (local_a4 == (int *)0xfffffffc)) {
        FUN_0003e0b4();
        goto LAB_0005a21a;
      }
      iVar16 = local_a4[1];
      piVar9 = (int *)CarbitECSDK::ECSDK::getInstance();
      iVar16 = (**(code **)(*piVar9 + 0x98))(piVar9,iVar16);
      if (iVar16 != 0) {
        ecLog(0x10,1,"DEBUG",
              "[ECSDKCarInfoManagerImpl]:uploadDrivingStatus failed, return value: %d",iVar16);
        goto LAB_00058e74;
      }
      ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadDrivingStatus successfully");
    }
    break;
  case 10:
    local_78 = (void *)0x7;
    local_74 = (void *)0x73657270;
    local_70 = (void *)0x746e65;
    local_7c = &local_74;
    iVar16 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_7c,(ECVariant *)&local_a4);
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    if (iVar16 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadPassengerStatus find ECvariant failed");
    }
    else {
      pbVar10 = ecVarCast<bool>((ECVariant *)&local_a4);
      if (pbVar10 == (bool *)0x0) {
        FUN_0003e0b4();
        goto LAB_0005a25a;
      }
      bVar2 = *pbVar10;
      piVar9 = (int *)CarbitECSDK::ECSDK::getInstance();
      iVar16 = (**(code **)(*piVar9 + 0x9c))(piVar9,bVar2);
      if (iVar16 != 0) {
        ecLog(0x10,1,"DEBUG",
              "[ECSDKCarInfoManagerImpl]:uploadPassengerStatus failed, return value: %d",iVar16);
        goto LAB_00058e74;
      }
      ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadPassengerStatus successfully");
    }
    break;
  case 0xb:
    local_74 = (void *)0x6f444345;
    local_70 = (void *)0x7453726f;
    local_6c._0_1_ = 'a';
    local_6c._1_1_ = 't';
    local_6c._2_1_ = 'u';
    local_6c._3_1_ = 's';
    local_78 = (void *)0xc;
    local_68 = (void *)((uint)local_68 & 0xffffff00);
    local_7c = &local_74;
    iVar16 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_7c,(ECVariant *)&local_a4);
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    if (iVar16 != 0) {
      if (local_a4 == (int *)0x0) {
        ppuVar12 = &void::typeinfo;
      }
      else {
        ppuVar12 = (pointer_____offset_0x8___ *)(**(code **)(*local_a4 + 8))();
      }
      iVar16 = std::type_info::operator==
                         ((type_info *)ppuVar12,(type_info *)&ECDoorStatus::typeinfo);
      piVar9 = local_a4;
      if ((iVar16 != 0) && (local_a4 != (int *)0xfffffffc)) {
        iVar16 = local_a4[1];
        uVar1 = *(undefined1 *)((int)local_a4 + 5);
        if (local_a4[3] - local_a4[2] == 0) {
          sVar18 = 0;
          pvVar11 = (void *)0x0;
        }
        else {
          pvVar11 = operator_new(local_a4[3] - local_a4[2]);
          pvVar13 = (void *)piVar9[2];
          sVar18 = piVar9[3] - (int)pvVar13;
          if (sVar18 != 0) {
            memmove(pvVar11,pvVar13,sVar18);
          }
        }
        piVar9 = (int *)CarbitECSDK::ECSDK::getInstance();
        iVar16 = (**(code **)(*piVar9 + 0xa0))(piVar9,(char)iVar16,uVar1,pvVar11,sVar18);
        if (iVar16 == 0) {
          ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadDoorStatus successfully");
        }
        else {
          ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadDoorStatus failed, return value: %d"
                ,iVar16);
        }
        if (pvVar11 != (void *)0x0) {
          operator_delete(pvVar11);
        }
        goto LAB_00058e74;
      }
      FUN_0003e0b4();
      goto LAB_0005a206;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadDoorStatus find ECvariant failed");
    break;
  case 0xc:
    local_74 = (void *)0x694c4345;
    local_70 = (void *)0x53746867;
    local_6c._0_1_ = 't';
    local_6c._1_1_ = 'a';
    local_6c._2_1_ = 't';
    local_6c._3_1_ = 'u';
    local_78 = (void *)0xd;
    local_68 = (void *)CONCAT22(local_68._2_2_,0x73);
    local_7c = &local_74;
    iVar16 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_7c,(ECVariant *)&local_a4);
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    if (iVar16 != 0) {
      if (local_a4 == (int *)0x0) {
        ppuVar12 = &void::typeinfo;
      }
      else {
        ppuVar12 = (pointer_____offset_0x8___ *)(**(code **)(*local_a4 + 8))();
      }
      iVar16 = std::type_info::operator==
                         ((type_info *)ppuVar12,(type_info *)&ECLightStatus::typeinfo);
      if ((iVar16 != 0) && (local_a4 != (int *)0xfffffffc)) {
        iVar19 = local_a4[1];
        iVar20 = local_a4[2];
        iVar16 = local_a4[3];
        piVar9 = (int *)CarbitECSDK::ECSDK::getInstance();
        iVar16 = (**(code **)(*piVar9 + 0xa4))(piVar9,iVar19,iVar20,(char)iVar16);
        if (iVar16 == 0) {
          ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadLightStatus successfully");
        }
        else {
          ecLog(0x10,1,"DEBUG",
                "[ECSDKCarInfoManagerImpl]:uploadLightStatus failed, return value: %d",iVar16);
        }
        goto LAB_00058e74;
      }
      FUN_0003e0b4();
LAB_0005a186:
      FUN_0003e0b4();
      if (local_68 != (void *)0x0) {
        operator_delete(local_68);
      }
      if (local_74 != (void *)0x0) {
        operator_delete(local_74);
      }
      goto LAB_0005a19a;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadLightStatus find ECvariant failed");
    break;
  case 0xd:
    local_74 = (void *)0x65726974;
    local_70 = (void *)0x73657250;
    local_6c._0_1_ = 's';
    local_6c._1_1_ = 'u';
    local_6c._2_1_ = 'r';
    local_6c._3_1_ = 'e';
    local_78 = (void *)0xd;
    local_68 = (void *)CONCAT22(local_68._2_2_,0x73);
    local_7c = &local_74;
    iVar16 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_7c,(ECVariant *)&local_a4);
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    if (iVar16 != 0) {
      if (local_a4 == (int *)0x0) {
        ppuVar12 = &void::typeinfo;
      }
      else {
        ppuVar12 = (pointer_____offset_0x8___ *)(**(code **)(*local_a4 + 8))();
      }
      iVar16 = std::type_info::operator==
                         ((type_info *)ppuVar12,
                          (type_info *)&std::vector<float,std::allocator<float>>::typeinfo);
      piVar9 = local_a4;
      if ((iVar16 != 0) && (local_a4 != (int *)0xfffffffc)) {
        pvVar13 = (void *)local_a4[1];
        pvVar15 = (void *)local_a4[2];
        sVar18 = (int)pvVar15 - (int)pvVar13;
        pvVar11 = (void *)0x0;
        if ((int)sVar18 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)sVar18 >> 2)) goto LAB_0005a212;
          pvVar11 = operator_new(sVar18);
          pvVar13 = (void *)piVar9[1];
          pvVar15 = (void *)piVar9[2];
          sVar18 = (int)pvVar15 - (int)pvVar13;
        }
        if (pvVar13 != pvVar15) {
          memmove(pvVar11,pvVar13,sVar18);
        }
        piVar9 = (int *)CarbitECSDK::ECSDK::getInstance();
        iVar16 = (**(code **)(*piVar9 + 0xa8))(piVar9,pvVar11,(int)sVar18 >> 2);
        if (iVar16 == 0) {
          ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadTirePressure successfully");
        }
        else {
          ecLog(0x10,1,"DEBUG",
                "[ECSDKCarInfoManagerImpl]:uploadTirePressure failed, return value: %d",iVar16);
        }
        if (pvVar11 != (void *)0x0) {
          operator_delete(pvVar11);
        }
        goto LAB_00058e74;
      }
      goto LAB_0005a22a;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadTirePressure find ECvariant failed");
    break;
  case 0xe:
    local_94 = (void *)0x15;
    pAVar21 = *(AEvent **)param_1;
    local_7c = &local_74;
    local_7c = (void **)std::__cxx11::string::_M_create((uint *)&local_7c,(uint)&local_94);
    local_74 = local_94;
    *local_7c = (void *)0x63414345;
    local_7c[1] = (void *)0x656c6563;
    local_7c[2] = (void *)0x656d6f72;
    local_7c[3] = (void *)0x53726574;
    local_7c[4] = (void *)0x75746174;
    *(char *)(local_7c + 5) = 's';
    local_78 = local_94;
    *(char *)((int)local_7c + (int)local_94) = '\0';
    pvVar11 = (void *)AEvent::findVariant(pAVar21,(string *)&local_7c,(ECVariant *)&local_a4);
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    if (pvVar11 != (void *)0x0) {
      if (local_a4 == (int *)0x0) {
        ppuVar12 = &void::typeinfo;
      }
      else {
        ppuVar12 = (pointer_____offset_0x8___ *)(**(code **)(*local_a4 + 8))();
      }
      iVar16 = std::type_info::operator==
                         ((type_info *)ppuVar12,(type_info *)&ECAccelerometerStatus::typeinfo);
      if ((iVar16 != 0) && (local_a4 != (int *)0xfffffffc)) {
        iVar16 = local_a4[1];
        iVar19 = local_a4[2];
        iVar20 = local_a4[3];
        piVar9 = (int *)CarbitECSDK::ECSDK::getInstance();
        iVar16 = (**(code **)(*piVar9 + 0xac))(piVar9,iVar16,iVar19,iVar20);
        if (iVar16 == 0) {
          ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadAccelerometerStatus successfully");
        }
        else {
          ecLog(0x10,1,"DEBUG",
                "[ECSDKCarInfoManagerImpl]:uploadAccelerometerStatus failed, return value: %d",
                iVar16);
        }
        goto LAB_00058e74;
      }
      goto LAB_0005a246;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadAccelerometerStatus find ECvariant failed"
         );
    break;
  case 0xf:
    local_90 = (void *)0x11;
    pAVar21 = *(AEvent **)param_1;
    local_7c = &local_74;
    local_7c = (void **)std::__cxx11::string::_M_create((uint *)&local_7c,(uint)&local_90);
    local_74 = local_90;
    *local_7c = (void *)0x79474345;
    local_7c[1] = (void *)0x63736f72;
    local_7c[2] = (void *)0x5365706f;
    local_7c[3] = (void *)0x75746174;
    *(char *)(local_7c + 4) = 's';
    local_78 = local_90;
    *(char *)((int)local_7c + (int)local_90) = '\0';
    iVar16 = AEvent::findVariant(pAVar21,(string *)&local_7c,(ECVariant *)&local_a4);
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    if (iVar16 != 0) {
      if (local_a4 == (int *)0x0) {
        ppuVar12 = &void::typeinfo;
      }
      else {
        ppuVar12 = (pointer_____offset_0x8___ *)(**(code **)(*local_a4 + 8))();
      }
      iVar16 = std::type_info::operator==
                         ((type_info *)ppuVar12,(type_info *)&ECGyroscopeStatus::typeinfo);
      if ((iVar16 != 0) && (piVar9 = local_a4 + 1, piVar9 != (int *)0x0)) {
        local_7c = (void **)*piVar9;
        local_78 = (void *)local_a4[2];
        uVar3 = *(undefined8 *)piVar9;
        pvVar11 = (void *)local_a4[3];
        local_74 = pvVar11;
        piVar9 = (int *)CarbitECSDK::ECSDK::getInstance();
        iVar16 = (**(code **)(*piVar9 + 0xb0))((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),pvVar11);
        if (iVar16 == 0) {
          ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadGyroscopeStatus successfully");
        }
        else {
          ecLog(0x10,1,"DEBUG",
                "[ECSDKCarInfoManagerImpl]:uploadGyroscopeStatus failed, return value: %d",iVar16);
        }
        goto LAB_00058e74;
      }
      goto LAB_0005a20e;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadGyroscopeStatus find ECvariant failed");
    break;
  case 0x10:
    local_8c = (void *)0x14;
    pAVar21 = *(AEvent **)param_1;
    local_7c = &local_74;
    local_7c = (void **)std::__cxx11::string::_M_create((uint *)&local_7c,(uint)&local_8c);
    local_74 = local_8c;
    *local_7c = (void *)0x70474345;
    local_7c[1] = (void *)0x74615373;
    local_7c[2] = (void *)0x696c6c65;
    local_7c[4] = (void *)0x73757461;
    local_7c[3] = (void *)0x74536574;
    local_78 = local_8c;
    *(char *)((int)local_7c + (int)local_8c) = '\0';
    iVar16 = AEvent::findVariant(pAVar21,(string *)&local_7c,(ECVariant *)&local_a4);
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    if (iVar16 != 0) {
      if (local_a4 == (int *)0x0) {
        ppuVar12 = &void::typeinfo;
      }
      else {
        ppuVar12 = (pointer_____offset_0x8___ *)(**(code **)(*local_a4 + 8))();
      }
      iVar16 = std::type_info::operator==
                         ((type_info *)ppuVar12,(type_info *)&ECGpsSatelliteStatus::typeinfo);
      piVar9 = local_a4;
      if ((iVar16 != 0) && (local_a4 != (int *)0xfffffffc)) {
        local_7c = (void **)local_a4[1];
        local_78 = (void *)local_a4[2];
        local_74 = (void *)0x0;
        uVar17 = local_a4[4] - local_a4[3];
        local_70 = (void *)0x0;
        local_6c = 0;
        pvVar11 = (void *)0x0;
        if ((int)uVar17 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar17 >> 2)) goto LAB_0005a22e;
          pvVar11 = operator_new(uVar17);
        }
        local_6c = uVar17 + (int)pvVar11;
        pvVar13 = (void *)piVar9[3];
        sVar18 = piVar9[4] - (int)pvVar13;
        local_74 = pvVar11;
        if ((void *)piVar9[4] != pvVar13) {
          local_70 = pvVar11;
          pvVar11 = memmove(pvVar11,pvVar13,sVar18);
        }
        local_70 = (void *)((int)pvVar11 + sVar18);
        local_68 = (void *)0x0;
        local_64 = (void *)0x0;
        local_60 = 0;
        uVar17 = piVar9[7] - piVar9[6];
        pvVar11 = (void *)0x0;
        if ((int)uVar17 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar11 = operator_new(uVar17);
        }
        local_60 = uVar17 + (int)pvVar11;
        pvVar13 = (void *)piVar9[6];
        sVar18 = piVar9[7] - (int)pvVar13;
        local_68 = pvVar11;
        if ((void *)piVar9[7] != pvVar13) {
          local_64 = pvVar11;
          pvVar11 = memmove(pvVar11,pvVar13,sVar18);
        }
        local_64 = (void *)((int)pvVar11 + sVar18);
        local_5c = (void *)0x0;
        local_58 = (void *)0x0;
        uVar17 = piVar9[10] - piVar9[9];
        local_54 = 0;
        if (uVar17 == 0) {
          local_58 = (void *)0x0;
        }
        else {
          local_58 = operator_new(uVar17);
        }
        local_54 = uVar17 + (int)local_58;
        sVar18 = piVar9[10] - piVar9[9];
        local_5c = local_58;
        if (sVar18 != 0) {
          local_58 = memmove(local_58,(void *)piVar9[9],sVar18);
        }
        local_58 = (void *)((int)local_58 + sVar18);
        local_50 = (void *)0x0;
        uVar17 = piVar9[0xd] - piVar9[0xc];
        local_4c = (void *)0x0;
        iStack_48 = 0;
        pvVar11 = (void *)0x0;
        if ((int)uVar17 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar11 = operator_new(uVar17);
        }
        iStack_48 = uVar17 + (int)pvVar11;
        pvVar13 = (void *)piVar9[0xc];
        sVar18 = piVar9[0xd] - (int)pvVar13;
        local_50 = pvVar11;
        if ((void *)piVar9[0xd] != pvVar13) {
          local_4c = pvVar11;
          pvVar11 = memmove(pvVar11,pvVar13,sVar18);
        }
        local_4c = (void *)((int)pvVar11 + sVar18);
        local_44 = (void *)0x0;
        local_40 = (void *)0x0;
        local_3c = 0;
        uVar17 = piVar9[0x10] - piVar9[0xf];
        pvVar11 = (void *)0x0;
        if ((int)uVar17 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar11 = operator_new(uVar17);
        }
        local_3c = uVar17 + (int)pvVar11;
        pvVar13 = (void *)piVar9[0xf];
        sVar18 = piVar9[0x10] - (int)pvVar13;
        local_44 = pvVar11;
        if ((void *)piVar9[0x10] != pvVar13) {
          local_40 = pvVar11;
          pvVar11 = memmove(pvVar11,pvVar13,sVar18);
        }
        local_40 = (void *)((int)pvVar11 + sVar18);
        piVar9 = (int *)CarbitECSDK::ECSDK::getInstance();
        iVar16 = (**(code **)(*piVar9 + 0xb4))
                           (piVar9,local_7c,local_78,local_74,(int)local_70 - (int)local_74 >> 2,
                            local_68,(int)local_64 - (int)local_68 >> 2,local_5c,
                            (int)local_58 - (int)local_5c,local_50,
                            (int)local_4c - (int)local_50 >> 2,local_44,
                            (int)local_40 - (int)local_44 >> 2);
        if (iVar16 == 0) {
          ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadGpsSatelliteStatus successfully");
        }
        else {
          ecLog(0x10,1,"DEBUG",
                "[ECSDKCarInfoManagerImpl]:uploadGpsSatelliteStatus failed, return value: %d",iVar16
               );
        }
        if (local_44 != (void *)0x0) {
          operator_delete(local_44);
        }
        if (local_50 != (void *)0x0) {
          operator_delete(local_50);
        }
        if (local_5c != (void *)0x0) {
          operator_delete(local_5c);
        }
        if (local_68 != (void *)0x0) {
          operator_delete(local_68);
        }
        if (local_74 != (void *)0x0) {
          operator_delete(local_74);
        }
        goto LAB_00058e74;
      }
      goto LAB_0005a226;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadGpsSatelliteStatus find ECvariant failed")
    ;
    break;
  case 0x11:
    local_74 = (void *)0x65534345;
    local_70 = (void *)0x726f736e;
    local_6c._0_1_ = 'E';
    local_6c._1_1_ = 'r';
    local_6c._2_1_ = 'r';
    local_6c._3_1_ = 'o';
    local_78 = (void *)0xd;
    local_68 = (void *)CONCAT22(local_68._2_2_,0x72);
    local_7c = &local_74;
    iVar16 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_7c,(ECVariant *)&local_a4);
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    if (iVar16 != 0) {
      if (local_a4 == (int *)0x0) {
        ppuVar12 = &void::typeinfo;
      }
      else {
        ppuVar12 = (pointer_____offset_0x8___ *)(**(code **)(*local_a4 + 8))();
      }
      iVar16 = std::type_info::operator==
                         ((type_info *)ppuVar12,(type_info *)&ECSensorError::typeinfo);
      if ((iVar16 != 0) && (local_a4 != (int *)0xfffffffc)) {
        iVar16 = local_a4[1];
        iVar19 = local_a4[2];
        piVar9 = (int *)CarbitECSDK::ECSDK::getInstance();
        iVar16 = (**(code **)(*piVar9 + 0xb8))(piVar9,iVar16,iVar19);
        if (iVar16 == 0) {
          ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadSensorError successfully");
        }
        else {
          ecLog(0x10,1,"DEBUG",
                "[ECSDKCarInfoManagerImpl]:uploadSensorError failed, return value: %d",iVar16);
        }
        goto LAB_00058e74;
      }
      goto LAB_0005a186;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadSensorError find ECvariant failed");
    break;
  case 0x12:
    local_74 = (void *)0x61746164;
    local_88 = (undefined4 *)0x0;
    local_84 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    local_70 = (void *)((uint)local_70 & 0xffffff00);
    local_78 = (void *)0x4;
    local_7c = &local_74;
    iVar16 = AEvent::findABuffer(*(AEvent **)param_1,(string *)&local_7c,(shared_ptr *)&local_88);
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    if (iVar16 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadVehicleInfo find ECvariant failed");
    }
    else {
      piVar9 = (int *)CarbitECSDK::ECSDK::getInstance();
      (**(code **)(*piVar9 + 0xbc))(piVar9,local_88[1],*local_88);
    }
    p_Var6 = local_84;
    if (local_84 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var14 = local_84 + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(p_Var14);
        iVar16 = *(int *)p_Var14;
        bVar2 = (bool)hasExclusiveAccess(p_Var14);
      } while (!bVar2);
      *(int *)p_Var14 = iVar16 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar16 == 1) {
        (**(code **)(*(int *)local_84 + 8))(local_84);
        DataMemoryBarrier(0x1b);
        p_Var14 = p_Var6 + 8;
        do {
          ExclusiveAccess(p_Var14);
          iVar16 = *(int *)p_Var14;
          bVar2 = (bool)hasExclusiveAccess(p_Var14);
        } while (!bVar2);
        *(int *)p_Var14 = iVar16 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar16 == 1) {
          (**(code **)(*(int *)p_Var6 + 0xc))(p_Var6);
        }
      }
    }
  }
  iVar16 = 0;
LAB_00058e74:
  if (local_a4 != (int *)0x0) {
    (**(code **)(*local_a4 + 4))();
  }
  return iVar16;
}
