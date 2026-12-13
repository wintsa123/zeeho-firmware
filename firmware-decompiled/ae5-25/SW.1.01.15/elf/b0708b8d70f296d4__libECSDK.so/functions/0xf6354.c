// 功能：ECSDKImp：检查 License。
// 名称：checkLicense
// 地址：0xf6354
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f66bc) */
/* CarbitECSDK::ECSDKImp::checkLicense(CarbitECSDK::ECCarAuthType const&,
   CarbitECSDK::ECCarAuthQueryType const&, CarbitECSDK::ECTransportType) */

int __thiscall
CarbitECSDK::ECSDKImp::checkLicense(ECSDKImp *this,int *param_1,int *param_2,undefined4 param_4)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  uint uVar2;
  uint __n;
  void **ppvVar3;
  int local_1ac;
  void *local_1a8;
  undefined4 *local_1a4;
  undefined4 *local_1a0;
  StatisticsTool aSStack_19c [28];
  void **local_180;
  void *local_17c;
  void *local_178 [3];
  undefined1 *local_16c;
  undefined1 auStack_164 [16];
  undefined1 *local_154;
  undefined1 auStack_14c [16];
  undefined1 *local_13c;
  undefined1 auStack_134 [16];
  undefined1 *local_124;
  undefined1 auStack_11c [16];
  undefined1 *local_10c;
  undefined1 auStack_104 [16];
  undefined1 *local_f4;
  undefined1 auStack_ec [16];
  undefined1 *local_dc;
  undefined1 auStack_d4 [16];
  undefined1 *local_c4;
  undefined1 auStack_bc [16];
  undefined1 *local_ac;
  undefined1 auStack_a4 [16];
  undefined1 *local_94;
  undefined1 auStack_8c [16];
  undefined1 *local_7c;
  undefined1 auStack_74 [16];
  undefined1 *local_64;
  undefined1 auStack_5c [20];
  undefined1 *local_48;
  undefined1 auStack_40 [28];

  local_1ac = 0;
  local_180 = local_178;
  FUN_000ec05c((string *)&local_180,"checkLicense","");
  StatisticsTool::StatisticsTool(aSStack_19c,(string *)&local_180,&local_1ac);
  if (local_180 != local_178) {
    operator_delete(local_180);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)&local_180);
  ppvVar3 = local_180;
  ecLog(1,2,"INFO","[ECSDKImp]startLicenseCheck begin|%s",local_180);
  if (local_180 != local_178) {
    operator_delete(local_180);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0x5c] == (ECSDKImp)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]startLicenseCheck: please first initialize, then call this method",
          ppvVar3);
    iVar1 = -1;
    local_1ac = -1;
    goto LAB_000f6614;
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  local_1a8 = (void *)0x0;
  local_1a4 = (undefined4 *)0x0;
  local_1a0 = (undefined4 *)0x0;
  uVar2 = (int)local_178[0] - (int)local_17c;
  if ((int)uVar2 >> 2 == 0) {
    local_1a4 = (void *)0x0;
    __n = uVar2;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar2 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_1a4 = operator_new(uVar2);
    __n = (int)local_178[0] - (int)local_17c;
  }
  local_1a0 = (undefined4 *)(uVar2 + (int)local_1a4);
  local_1a8 = local_1a4;
  if (local_17c != local_178[0]) {
    local_1a4 = memmove(local_1a4,local_17c,__n);
  }
  local_1a4 = (undefined4 *)((int)local_1a4 + __n);
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  if (local_64 != auStack_5c) {
    operator_delete(local_64);
  }
  if (local_7c != auStack_74) {
    operator_delete(local_7c);
  }
  if (local_94 != auStack_8c) {
    operator_delete(local_94);
  }
  if (local_ac != auStack_a4) {
    operator_delete(local_ac);
  }
  if (local_c4 != auStack_bc) {
    operator_delete(local_c4);
  }
  if (local_dc != auStack_d4) {
    operator_delete(local_dc);
  }
  if (local_f4 != auStack_ec) {
    operator_delete(local_f4);
  }
  if (local_10c != auStack_104) {
    operator_delete(local_10c);
  }
  if (local_124 != auStack_11c) {
    operator_delete(local_124);
  }
  if (local_13c != auStack_134) {
    operator_delete(local_13c);
  }
  if (local_154 != auStack_14c) {
    operator_delete(local_154);
  }
  if (local_16c != auStack_164) {
    operator_delete(local_16c);
  }
  if (local_17c != (void *)0x0) {
    operator_delete(local_17c);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  if (local_1a4 == local_1a0) {
    std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>
              ((vector<int,std::allocator<int>> *)&local_1a8,local_1a4,(string *)&local_180);
  }
  else {
    if (local_1a4 != (undefined4 *)0x0) {
      *local_1a4 = local_180;
    }
    local_1a4 = local_1a4 + 1;
  }
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  if (local_64 != auStack_5c) {
    operator_delete(local_64);
  }
  if (local_7c != auStack_74) {
    operator_delete(local_7c);
  }
  if (local_94 != auStack_8c) {
    operator_delete(local_94);
  }
  if (local_ac != auStack_a4) {
    operator_delete(local_ac);
  }
  if (local_c4 != auStack_bc) {
    operator_delete(local_c4);
  }
  if (local_dc != auStack_d4) {
    operator_delete(local_dc);
  }
  if (local_f4 != auStack_ec) {
    operator_delete(local_f4);
  }
  if (local_10c != auStack_104) {
    operator_delete(local_10c);
  }
  if (local_124 != auStack_11c) {
    operator_delete(local_124);
  }
  if (local_13c != auStack_134) {
    operator_delete(local_13c);
  }
  if (local_154 != auStack_14c) {
    operator_delete(local_154);
  }
  if (local_16c != auStack_164) {
    operator_delete(local_16c);
  }
  if (local_17c != (void *)0x0) {
    operator_delete(local_17c);
  }
  if (*param_1 == 1) {
    LicenseManager::startLicenseCheck
              (0,*(undefined4 *)(this + 0x50),(vector<int,std::allocator<int>> *)&local_1a8,param_1,
               *param_2,param_4);
LAB_000f65f8:
    ecLog(1,2,"INFO","[ECSDKImp]startLicenseCheck end");
    iVar1 = local_1ac;
  }
  else {
    if (*param_1 != 0) goto LAB_000f65f8;
    __mutex = (pthread_mutex_t *)(this + 0x1c);
    iVar1 = pthread_mutex_lock(__mutex);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    if (*(int *)(this + 0x58) == 0) {
      ecLog(1,4,"ERROR","[ECSDKImp]startLicenseCheck: pxc not initialized yet");
    }
    else {
      if (*param_2 != 1) {
        LicenseManager::startLicenseCheck
                  (this + 0x58,*(undefined4 *)(this + 0x50),
                   (vector<int,std::allocator<int>> *)&local_1a8,param_1,*param_2,param_4);
        pthread_mutex_unlock(__mutex);
        goto LAB_000f65f8;
      }
      ecLog(1,3,&DAT_0029ecec,"[ECSDKImp]startLicenseCheck: pxc not support quick query auth");
    }
    local_1ac = -3;
    iVar1 = -3;
    pthread_mutex_unlock(__mutex);
  }
  if (local_1a8 != (void *)0x0) {
    operator_delete(local_1a8);
  }
LAB_000f6614:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  StatisticsTool::~StatisticsTool(aSStack_19c);
  return iVar1;
}
