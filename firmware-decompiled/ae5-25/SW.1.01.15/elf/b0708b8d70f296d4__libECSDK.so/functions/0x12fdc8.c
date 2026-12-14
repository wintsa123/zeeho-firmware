// 功能：实现 licenseLoop：处理相关业务逻辑；调用 block、CarbitECSDK::LicenseManager::licenseLoop、DataMemoryBarrier、ecLog、Json::Value::Value，使用字符串 "DEBUG"，并访问全局量 DAT_00000010，根据条件分支处理。
// 名称：licenseLoop
// 地址：0x12fdc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001304ea) */
/* WARNING: Removing unreachable block (ram,0x001304f8) */
/* WARNING: Removing unreachable block (ram,0x00130540) */
/* WARNING: Removing unreachable block (ram,0x0013054e) */
/* WARNING: Removing unreachable block (ram,0x0013057c) */
/* WARNING: Removing unreachable block (ram,0x00130508) */
/* WARNING: Removing unreachable block (ram,0x00130514) */
/* WARNING: Removing unreachable block (ram,0x00130522) */
/* WARNING: Removing unreachable block (ram,0x001308f2) */
/* WARNING: Removing unreachable block (ram,0x001308fa) */
/* WARNING: Removing unreachable block (ram,0x00130908) */
/* WARNING: Removing unreachable block (ram,0x00130868) */
/* WARNING: Removing unreachable block (ram,0x00130876) */
/* CarbitECSDK::LicenseManager::licenseLoop(void*) */

void CarbitECSDK::LicenseManager::licenseLoop(void *param_1)

{
  string *psVar1;
  uint uVar2;
  undefined4 uVar3;
  Value *pVVar4;
  undefined4 *puVar5;
  int iVar6;
  pthread_mutex_t *ppVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  Value *this;
  char *pcVar12;
  AEvent *pAVar13;
  bool bVar14;
  uint local_110;
  int local_10c;
  bool local_101;
  Value aVStack_100 [24];
  undefined1 *local_e8;
  undefined4 local_e4;
  undefined1 local_e0 [16];
  AEvent *local_d0;
  uint local_cc;
  uint local_c8 [4];
  undefined1 *local_b8;
  undefined4 local_b4;
  undefined1 local_b0 [16];
  pthread_mutex_t *local_a0;
  size_t local_9c;
  undefined1 local_98 [24];
  undefined1 local_80 [16];
  timespec local_70;
  undefined1 auStack_68 [16];
  AEvent *local_58;
  int *local_54;
  uint local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  pthread_mutex_t *local_40;
  size_t local_3c;
  undefined1 local_38 [20];

  DataMemoryBarrier(0x1b);
  *(undefined1 *)((int)param_1 + 0xa5) = 1;
  DataMemoryBarrier(0x1b);
  ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: channel = %d begin",
        *(undefined4 *)((int)param_1 + 0xc0));
  local_101 = false;
  local_e4 = 0;
  local_e0[0] = 0;
  local_cc = 0;
  local_c8[0] = local_c8[0] & 0xffffff00;
  local_b4 = 0;
  local_b0[0] = 0;
  local_e8 = local_e0;
  local_d0 = (AEvent *)local_c8;
  local_b8 = local_b0;
  Json::Value::Value(aVStack_100,0);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getLicenseFields
            ((ECContext *)Singleton<CarbitECSDK::ECContext>::sInstance,(string *)&local_e8,
             (string *)&local_b8);
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            ((_func_int_char_ptr_uint_char_ptr___va_list *)&local_58,(uint)vsnprintf,&DAT_00000010,
             "%d",*(undefined4 *)((int)param_1 + 0xc0));
  uVar2 = local_c8[0];
  pAVar13 = local_d0;
  if (local_58 == (AEvent *)&local_50) {
    if (local_54 != (int *)0x0) {
      if (local_54 == (int *)0x1) {
        *local_d0 = local_50._0_1_;
      }
      else {
        memcpy(local_d0,(AEvent *)&local_50,(size_t)local_54);
      }
    }
    local_d0[(int)local_54] = (AEvent)0x0;
    local_cc = (uint)local_54;
  }
  else {
    local_d0 = local_58;
    local_cc = (uint)local_54;
    if ((pAVar13 == (AEvent *)local_c8) || (local_c8[0] = local_50, pAVar13 == (AEvent *)0x0)) {
      local_c8[0] = local_50;
      local_58 = (AEvent *)&local_50;
    }
    else {
      local_58 = pAVar13;
      local_50 = uVar2;
    }
  }
  local_54 = (int *)0x0;
  *local_58 = (AEvent)0x0;
  if (local_58 != (AEvent *)&local_50) {
    operator_delete(local_58);
  }
  pVVar4 = (Value *)Json::Value::operator[](aVStack_100,"id");
  local_70.tv_sec = (__time_t)auStack_68;
  FUN_0012b050(&local_70,".","");
  puVar5 = (undefined4 *)
           std::__cxx11::string::_M_replace((string *)&local_70,0,0,(char *)local_d0,local_cc);
  pAVar13 = (AEvent *)(puVar5 + 2);
  local_58 = (AEvent *)*puVar5;
  if (local_58 == pAVar13) {
    local_50 = *(uint *)pAVar13;
    uStack_4c = puVar5[3];
    uStack_48 = puVar5[4];
    uStack_44 = puVar5[5];
    local_58 = (AEvent *)&local_50;
  }
  else {
    local_50 = puVar5[2];
  }
  local_54 = (int *)puVar5[1];
  *puVar5 = pAVar13;
  puVar5[1] = 0;
  *(undefined1 *)(puVar5 + 2) = 0;
  puVar5 = (undefined4 *)
           std::__cxx11::string::_M_append
                     ((string *)&local_58,*(char **)((int)param_1 + 0xa8),
                      *(uint *)((int)param_1 + 0xac));
  ppVar7 = (pthread_mutex_t *)(puVar5 + 2);
  local_40 = (pthread_mutex_t *)*puVar5;
  this = (Value *)(local_98 + 0x10);
  if (local_40 == ppVar7) {
    local_38._0_4_ = (ppVar7->__data).__lock;
    local_38._4_4_ = puVar5[3];
    local_38._8_4_ = puVar5[4];
    local_38._12_4_ = puVar5[5];
    local_40 = (pthread_mutex_t *)local_38;
  }
  else {
    local_38._0_4_ = puVar5[2];
  }
  local_3c = puVar5[1];
  *puVar5 = &ppVar7->__data;
  puVar5[1] = 0;
  *(undefined1 *)(puVar5 + 2) = 0;
  Json::Value::Value(this,(string *)&local_40);
  Json::Value::operator=(pVVar4,this);
  Json::Value::~Value(this);
  if (local_40 != (pthread_mutex_t *)local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (AEvent *)&local_50) {
    operator_delete(local_58);
  }
  if ((undefined1 *)local_70.tv_sec != auStack_68) {
    operator_delete((void *)local_70.tv_sec);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar1 = Singleton<CarbitECSDK::ECContext>::sInstance;
  local_70.tv_sec = (__time_t)auStack_68;
  FUN_0012b050(&local_70,"carbit_license_","");
  puVar5 = (undefined4 *)
           std::__cxx11::string::_M_append((string *)&local_70,(char *)local_d0,local_cc);
  pAVar13 = (AEvent *)(puVar5 + 2);
  local_58 = (AEvent *)*puVar5;
  if (local_58 == pAVar13) {
    local_50 = *(uint *)pAVar13;
    uStack_4c = puVar5[3];
    uStack_48 = puVar5[4];
    uStack_44 = puVar5[5];
    local_58 = (AEvent *)&local_50;
  }
  else {
    local_50 = puVar5[2];
  }
  local_54 = (int *)puVar5[1];
  *puVar5 = pAVar13;
  puVar5[1] = 0;
  *(undefined1 *)(puVar5 + 2) = 0;
  ECContext::getWorkspace((ECContext *)&local_40,psVar1);
  iVar6 = haveLicense((string *)&local_40);
  if (local_40 != (pthread_mutex_t *)local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (AEvent *)&local_50) {
    operator_delete(local_58);
  }
  if ((undefined1 *)local_70.tv_sec != auStack_68) {
    operator_delete((void *)local_70.tv_sec);
  }
  if (iVar6 == 0) {
    ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: no license file, checkUuid");
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    ECContext::getClientSetInfo_abi_cxx11_();
    iVar6 = checkUuid(param_1,(string *)((int)param_1 + 0xa8),(string *)&local_d0,
                      (string *)&local_e8,(string *)&local_40,&local_101);
    if (local_40 != (pthread_mutex_t *)local_38) {
      operator_delete(local_40);
    }
    if (iVar6 != 0) {
      ecLog(1,4,"ERROR","[LicenseManager]licenseLoop: failed to sendCheckCarUuid");
      goto LAB_00130474;
    }
    if (local_101 == false) {
      ecLog(1,4,"ERROR","[LicenseManager]licenseLoop: sendCheckCarUuid was not supported");
      pVVar4 = (Value *)Json::Value::operator[](aVStack_100,"msg");
      Json::Value::Value((Value *)&local_40,"license not found");
      Json::Value::operator=(pVVar4,(string *)&local_40);
      Json::Value::~Value((Value *)&local_40);
LAB_001307b2:
      Json::Value::toStyledString_abi_cxx11_((Value *)&local_40);
      reportLicenseAuthFail(param_1,-2,(string *)&local_40);
      ppVar7 = local_40;
      if (local_40 == (pthread_mutex_t *)local_38) goto LAB_00130474;
      goto LAB_001307d0;
    }
  }
  else {
    ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: haveLicense");
    local_9c = 0;
    local_98._0_4_ = local_98._0_4_ & 0xffffff00;
    local_98._20_4_ = 0;
    local_80[0] = 0;
    local_a0 = (pthread_mutex_t *)local_98;
    local_98._16_4_ = local_80;
    iVar6 = decryptLicense(param_1,(string *)&local_a0,(string *)this);
    if (iVar6 != 0) {
      ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: failed to decodeLicense");
      local_40 = (pthread_mutex_t *)local_38;
      FUN_0012b050((string *)&local_40,*(int *)((int)param_1 + 0xa8),
                   *(int *)((int)param_1 + 0xac) + *(int *)((int)param_1 + 0xa8));
      if (0x7fffffff - local_3c < 5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_40,"WRONG",5);
      uVar3 = local_98._0_4_;
      ppVar7 = local_a0;
      if (local_40 == (pthread_mutex_t *)local_38) {
        if (local_3c != 0) {
          if (local_3c == 1) {
            local_a0->__size[0] = local_38[0];
          }
          else {
            memcpy(local_a0,(pthread_mutex_t *)local_38,local_3c);
          }
        }
        local_a0->__size[local_3c] = '\0';
        local_9c = local_3c;
      }
      else {
        bVar14 = local_a0 == (pthread_mutex_t *)local_98;
        local_a0 = local_40;
        local_9c = local_3c;
        if ((bVar14) || (local_98._0_4_ = local_38._0_4_, ppVar7 == (pthread_mutex_t *)0x0)) {
          local_98._0_4_ = local_38._0_4_;
          local_40 = (pthread_mutex_t *)local_38;
        }
        else {
          local_40 = (pthread_mutex_t *)ppVar7->__size;
          local_38._0_4_ = uVar3;
        }
      }
      local_3c = 0;
      local_40->__size[0] = '\0';
      if (local_40 != (pthread_mutex_t *)local_38) {
        operator_delete(local_40);
      }
    }
    iVar6 = compareUUID(param_1,(string *)&local_a0,(string *)((int)param_1 + 0xa8));
    if (iVar6 == 0) {
      ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: uuids compare same, checkSN, SN %s",
            local_98._16_4_);
      iVar6 = pthread_mutex_lock((pthread_mutex_t *)mLicenseManagerMutex);
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar6);
      }
      puVar5 = (undefined4 *)
               std::__detail::
               _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
               ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                             *)(mLicenseManagerSnChannel_abi_cxx11_._0_4_ +
                               *(int *)((int)param_1 + 200) * 0x1c),(string *)this);
      *puVar5 = *(undefined4 *)((int)param_1 + 0xc0);
      pthread_mutex_unlock((pthread_mutex_t *)mLicenseManagerMutex);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::getClientSetInfo_abi_cxx11_();
      iVar6 = checkSN(param_1,(string *)this,(string *)&local_40,&local_101);
      if (local_40 != (pthread_mutex_t *)local_38) {
        operator_delete(local_40);
      }
      if (iVar6 != 0) {
        ecLog(1,4,"ERROR","[LicenseManager]licenseLoop: failed to checkSN");
LAB_00130896:
        if ((undefined1 *)local_98._16_4_ != local_80) {
          operator_delete((void *)local_98._16_4_);
        }
        ppVar7 = local_a0;
        if (local_a0 == (pthread_mutex_t *)local_98) goto LAB_00130474;
LAB_001307d0:
        operator_delete(ppVar7);
        goto LAB_00130474;
      }
      if (local_101 == false) {
        ecLog(1,4,"ERROR","[LicenseManager]licenseLoop: checkSN was not supported");
        pVVar4 = (Value *)Json::Value::operator[](aVStack_100,"msg");
        Json::Value::Value((Value *)&local_40,"license not found");
        Json::Value::operator=(pVVar4,(string *)&local_40);
LAB_00130796:
        Json::Value::~Value((Value *)&local_40);
        if ((undefined1 *)local_98._16_4_ != local_80) {
          operator_delete((void *)local_98._16_4_);
        }
        if (local_a0 != (pthread_mutex_t *)local_98) {
          operator_delete(local_a0);
        }
        goto LAB_001307b2;
      }
    }
    else {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      psVar1 = Singleton<CarbitECSDK::ECContext>::sInstance;
      local_70.tv_sec = (__time_t)auStack_68;
      FUN_0012b050(&local_70,"carbit_license_","");
      puVar5 = (undefined4 *)
               std::__cxx11::string::_M_append((string *)&local_70,(char *)local_d0,local_cc);
      pAVar13 = (AEvent *)(puVar5 + 2);
      local_58 = (AEvent *)*puVar5;
      if (local_58 == pAVar13) {
        local_50 = *(uint *)pAVar13;
        uStack_4c = puVar5[3];
        uStack_48 = puVar5[4];
        uStack_44 = puVar5[5];
        local_58 = (AEvent *)&local_50;
      }
      else {
        local_50 = puVar5[2];
      }
      local_54 = (int *)puVar5[1];
      *puVar5 = pAVar13;
      puVar5[1] = 0;
      *(undefined1 *)(puVar5 + 2) = 0;
      ECContext::getWorkspace((ECContext *)&local_40,psVar1);
      deleteLicense((string *)&local_40);
      if (local_40 != (pthread_mutex_t *)local_38) {
        operator_delete(local_40);
      }
      if (local_58 != (AEvent *)&local_50) {
        operator_delete(local_58);
      }
      if ((undefined1 *)local_70.tv_sec != auStack_68) {
        operator_delete((void *)local_70.tv_sec);
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      psVar1 = Singleton<CarbitECSDK::ECContext>::sInstance;
      local_70.tv_sec = (__time_t)auStack_68;
      FUN_0012b050(&local_70,"carbit_clientSet_","");
      puVar5 = (undefined4 *)
               std::__cxx11::string::_M_append((string *)&local_70,(char *)local_d0,local_cc);
      pAVar13 = (AEvent *)(puVar5 + 2);
      local_58 = (AEvent *)*puVar5;
      if (local_58 == pAVar13) {
        local_50 = *(uint *)pAVar13;
        uStack_4c = puVar5[3];
        uStack_48 = puVar5[4];
        uStack_44 = puVar5[5];
        local_58 = (AEvent *)&local_50;
      }
      else {
        local_50 = puVar5[2];
      }
      local_54 = (int *)puVar5[1];
      *puVar5 = pAVar13;
      puVar5[1] = 0;
      *(undefined1 *)(puVar5 + 2) = 0;
      ECContext::getWorkspace((ECContext *)&local_40,psVar1);
      deleteLicense((string *)&local_40);
      if (local_40 != (pthread_mutex_t *)local_38) {
        operator_delete(local_40);
      }
      if (local_58 != (AEvent *)&local_50) {
        operator_delete(local_58);
      }
      if ((undefined1 *)local_70.tv_sec != auStack_68) {
        operator_delete((void *)local_70.tv_sec);
      }
      ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: uuids compare different, sendCheckCarUuid");
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::getClientSetInfo_abi_cxx11_();
      iVar6 = checkUuid(param_1,(string *)((int)param_1 + 0xa8),(string *)&local_d0,
                        (string *)&local_e8,(string *)&local_40,&local_101);
      if (local_40 != (pthread_mutex_t *)local_38) {
        operator_delete(local_40);
      }
      if (iVar6 != 0) {
        ecLog(1,4,"ERROR","[LicenseManager]licenseLoop: failed to checkUuid");
        goto LAB_00130896;
      }
      if (local_101 == false) {
        ecLog(1,4,"ERROR","[LicenseManager]licenseLoop: checkUuid was not supported");
        pVVar4 = (Value *)Json::Value::operator[](aVStack_100,"msg");
        Json::Value::Value((Value *)&local_40,"license not found");
        Json::Value::operator=(pVVar4,(string *)&local_40);
        goto LAB_00130796;
      }
    }
    if ((undefined1 *)local_98._16_4_ != local_80) {
      operator_delete((void *)local_98._16_4_);
    }
    if (local_a0 != (pthread_mutex_t *)local_98) {
      operator_delete(local_a0);
    }
  }
  pcVar12 = (char *)((int)param_1 + 0xa4);
LAB_00130254:
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (*pcVar12 != '\0') {
    do {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      iVar6 = ECContext::getGlobalLoop((ECContext *)Singleton<CarbitECSDK::ECContext>::sInstance);
      if (iVar6 == 0) break;
      local_58 = (AEvent *)0x0;
      local_54 = (int *)0x0;
      local_40 = (pthread_mutex_t *)((int)param_1 + 0x54);
      local_3c = local_3c & 0xffffff00;
      iVar6 = pthread_mutex_lock(local_40);
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar6);
      }
      local_3c = CONCAT31(local_3c._1_3_,1);
      while( true ) {
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if (*pcVar12 == '\0') break;
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        iVar6 = ECContext::getGlobalLoop((ECContext *)Singleton<CarbitECSDK::ECContext>::sInstance);
        if ((iVar6 == 0) || (*(int *)((int)param_1 + 0x44) != *(int *)((int)param_1 + 0x34))) break;
        std::chrono::_V2::system_clock::now((system_clock *)&local_110);
        iVar6 = local_110 + 1000000000;
        iVar10 = local_10c + (uint)(0xc46535ff < local_110);
        local_70.tv_sec = __aeabi_ldivmod(iVar6,iVar10,1000000000,0);
        __aeabi_ldivmod(iVar6,iVar10,1000000000,0);
        pthread_cond_timedwait((pthread_cond_t *)((int)param_1 + 0x70),local_40,&local_70);
        std::chrono::_V2::system_clock::now((system_clock *)&local_110);
      }
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*pcVar12 == '\0') {
LAB_001307d6:
        piVar9 = local_54;
        if (((char)local_3c != '\0') && (local_40 != (pthread_mutex_t *)0x0)) {
          pthread_mutex_unlock(local_40);
          piVar9 = local_54;
        }
        local_54 = piVar9;
        if (piVar9 != (int *)0x0) {
          piVar11 = piVar9 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar11);
            iVar6 = *piVar11;
            bVar14 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar14);
          *piVar11 = iVar6 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar6 == 1) {
            (**(code **)(*piVar9 + 8))(piVar9);
            DataMemoryBarrier(0x1b);
            piVar11 = piVar9 + 2;
            do {
              ExclusiveAccess(piVar11);
              iVar6 = *piVar11;
              bVar14 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar14);
            *piVar11 = iVar6 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar6 == 1) {
              (**(code **)(*piVar9 + 0xc))(piVar9);
            }
          }
        }
        break;
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      iVar6 = ECContext::getGlobalLoop((ECContext *)Singleton<CarbitECSDK::ECContext>::sInstance);
      piVar9 = local_54;
      if (iVar6 == 0) goto LAB_001307d6;
      puVar5 = *(undefined4 **)((int)param_1 + 0x34);
      local_58 = (AEvent *)*puVar5;
      piVar11 = (int *)puVar5[1];
      if (piVar11 != local_54) {
        if (piVar11 == (int *)0x0) {
          if (local_54 != (int *)0x0) goto LAB_0013037a;
        }
        else {
          piVar8 = piVar11 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar8);
            bVar14 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar14);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0x1b);
          if (local_54 != (int *)0x0) {
LAB_0013037a:
            piVar8 = local_54 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar8);
              iVar6 = *piVar8;
              bVar14 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar14);
            *piVar8 = iVar6 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar6 == 1) {
              (**(code **)(*local_54 + 8))(local_54);
              DataMemoryBarrier(0x1b);
              piVar8 = piVar9 + 2;
              do {
                ExclusiveAccess(piVar8);
                iVar6 = *piVar8;
                bVar14 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar14);
              *piVar8 = iVar6 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar6 == 1) {
                (**(code **)(*piVar9 + 0xc))(piVar9);
              }
            }
          }
          puVar5 = *(undefined4 **)((int)param_1 + 0x34);
        }
        piVar9 = (int *)puVar5[1];
        local_54 = piVar11;
      }
      if (puVar5 == (undefined4 *)(*(int *)((int)param_1 + 0x3c) + -8)) {
        if (piVar9 != (int *)0x0) {
          piVar11 = piVar9 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar11);
            iVar6 = *piVar11;
            bVar14 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar14);
          *piVar11 = iVar6 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar6 == 1) {
            (**(code **)(*piVar9 + 8))(piVar9);
            DataMemoryBarrier(0x1b);
            piVar11 = piVar9 + 2;
            do {
              ExclusiveAccess(piVar11);
              iVar6 = *piVar11;
              bVar14 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar14);
            *piVar11 = iVar6 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar6 == 1) {
              (**(code **)(*piVar9 + 0xc))(piVar9);
            }
          }
        }
        operator_delete(*(void **)((int)param_1 + 0x38));
        iVar6 = *(int *)(*(int *)((int)param_1 + 0x40) + 4);
        *(int *)((int)param_1 + 0x40) = *(int *)((int)param_1 + 0x40) + 4;
        *(int *)((int)param_1 + 0x34) = iVar6;
        *(int *)((int)param_1 + 0x38) = iVar6;
        *(int *)((int)param_1 + 0x3c) = iVar6 + 0x200;
      }
      else {
        if (piVar9 != (int *)0x0) {
          piVar11 = piVar9 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar11);
            iVar6 = *piVar11;
            bVar14 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar14);
          *piVar11 = iVar6 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar6 == 1) {
            (**(code **)(*piVar9 + 8))(piVar9);
            DataMemoryBarrier(0x1b);
            piVar11 = piVar9 + 2;
            do {
              ExclusiveAccess(piVar11);
              iVar6 = *piVar11;
              bVar14 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar14);
            *piVar11 = iVar6 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar6 == 1) {
              (**(code **)(*piVar9 + 0xc))(piVar9);
            }
          }
          puVar5 = *(undefined4 **)((int)param_1 + 0x34);
        }
        *(undefined4 **)((int)param_1 + 0x34) = puVar5 + 2;
      }
      if (((char)local_3c != '\0') && (local_40 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(local_40);
      }
      iVar6 = AEvent::getEventType(local_58);
      if ((((iVar6 == 0xd) || (iVar6 = AEvent::getEventType(local_58), iVar6 == 0xf)) ||
          (iVar6 = AEvent::getEventType(local_58), iVar6 == 0x10)) ||
         (iVar6 = AEvent::getEventType(local_58), iVar6 == 0xe)) {
        handleLicenseResult(param_1,(shared_ptr *)&local_58);
      }
      piVar9 = local_54;
      if (local_54 == (int *)0x0) goto LAB_00130254;
      piVar11 = local_54 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar11);
        iVar6 = *piVar11;
        bVar14 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar14);
      *piVar11 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 != 1) goto LAB_00130254;
      (**(code **)(*local_54 + 8))(local_54);
      DataMemoryBarrier(0x1b);
      piVar11 = piVar9 + 2;
      do {
        ExclusiveAccess(piVar11);
        iVar6 = *piVar11;
        bVar14 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar14);
      *piVar11 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 != 1) goto LAB_00130254;
      (**(code **)(*piVar9 + 0xc))(piVar9);
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*pcVar12 == '\0') break;
    } while( true );
  }
LAB_00130474:
  DataMemoryBarrier(0x1b);
  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  DataMemoryBarrier(0x1b);
  ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: channel = %d end",
        *(undefined4 *)((int)param_1 + 0xc0));
  Json::Value::~Value(aVStack_100);
  if (local_b8 != local_b0) {
    operator_delete(local_b8);
  }
  if (local_d0 != (AEvent *)local_c8) {
    operator_delete(local_d0);
  }
  if (local_e8 != local_e0) {
    operator_delete(local_e8);
  }
  return;
}
