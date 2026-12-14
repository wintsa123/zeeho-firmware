// 功能：实现 hudLoop：处理相关业务逻辑；调用 block、CarbitECSDK::P2CService::hudLoop、ecLog、Json::Value::Value、Json::Reader::Reader，使用字符串 "DEBUG"，并访问全局量 LAB_00111830，根据条件分支处理。
// 名称：hudLoop
// 地址：0x1117dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00111cb2) */
/* CarbitECSDK::P2CService::hudLoop(void*) */

void CarbitECSDK::P2CService::hudLoop(void *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  Value *pVVar4;
  char *extraout_r2;
  undefined4 *puVar5;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  int iVar7;
  int *piVar8;
  uint uVar9;
  char *pcVar10;
  uint local_130;
  int local_12c;
  pthread_mutex_t *local_128;
  char local_124;
  Value aVStack_120 [24];
  timespec local_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  char *local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined8 local_d8;
  char *local_d0;
  char *local_cc;
  Reader aRStack_c4 [160];

  ecLog(1,1,"DEBUG","[P2CService]hudLoop: begin");
  Json::Value::Value(aVStack_120,0);
  Json::Reader::Reader(aRStack_c4);
  pcVar10 = (char *)((int)param_1 + 0x5c);
LAB_00111830:
  DataMemoryBarrier(0x1b);
  cVar1 = *pcVar10;
  DataMemoryBarrier(0x1b);
  do {
    if (cVar1 == '\0') goto LAB_001119f4;
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar3 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (iVar3 == 0) goto LAB_001119f4;
    local_128 = (pthread_mutex_t *)((int)param_1 + 0x260);
    local_124 = 0;
    if (local_128 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar3 = pthread_mutex_lock(local_128);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar3);
    }
    local_124 = '\x01';
    while( true ) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*pcVar10 == '\0') break;
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      iVar3 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
      if ((iVar3 == 0) || (*(int *)((int)param_1 + 0xf0) != *(int *)((int)param_1 + 0xe0))) break;
      std::chrono::_V2::system_clock::now((system_clock *)&local_130);
      iVar3 = local_130 + 1000000000;
      iVar7 = local_12c + (uint)(0xc46535ff < local_130);
      local_108.tv_sec = __aeabi_ldivmod(iVar3,iVar7,1000000000,0);
      __aeabi_ldivmod(iVar3,iVar7,1000000000,0);
      local_108.tv_nsec = (long)extraout_r2;
      pthread_cond_timedwait((pthread_cond_t *)((int)param_1 + 0x1b8),local_128,&local_108);
      std::chrono::_V2::system_clock::now((system_clock *)&local_130);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*pcVar10 == '\0') {
LAB_00111cd0:
      if (local_124 != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_128);
      }
LAB_001119f4:
      ecLog(1,1,"DEBUG","[P2CService]hudLoop: end");
      Json::Reader::~Reader(aRStack_c4);
      Json::Value::~Value(aVStack_120);
      return;
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar3 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (iVar3 == 0) goto LAB_00111cd0;
    puVar5 = *(undefined4 **)((int)param_1 + 0xe0);
    piVar8 = (int *)*puVar5;
    this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar5[1];
    if (this == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      if (puVar5 != (undefined4 *)(*(int *)((int)param_1 + 0xe8) + -8)) goto LAB_0011198c;
LAB_00111ca8:
      std::
      deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
      ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
                          *)((int)param_1 + 0xd8));
    }
    else {
      p_Var6 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(p_Var6);
        bVar2 = (bool)hasExclusiveAccess(p_Var6);
      } while (!bVar2);
      *(int *)p_Var6 = *(int *)p_Var6 + 1;
      DataMemoryBarrier(0x1b);
      puVar5 = *(undefined4 **)((int)param_1 + 0xe0);
      if (puVar5 == (undefined4 *)(*(int *)((int)param_1 + 0xe8) + -8)) goto LAB_00111ca8;
      if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar5[1] !=
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                  ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar5[1]);
        puVar5 = *(undefined4 **)((int)param_1 + 0xe0);
      }
LAB_0011198c:
      *(undefined4 **)((int)param_1 + 0xe0) = puVar5 + 2;
    }
    if ((local_124 != '\0') && (local_128 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_128);
    }
    Json::Value::clear(aVStack_120);
    iVar3 = piVar8[2];
    local_108.tv_sec = (__time_t)&local_100;
    FUN_00109cf0(&local_108,iVar3,*piVar8 + iVar3);
    iVar3 = Json::Reader::parse(aRStack_c4,(string *)&local_108,aVStack_120,true);
    if ((undefined4 *)local_108.tv_sec != &local_100) {
      operator_delete((void *)local_108.tv_sec);
    }
    if (iVar3 != 0) {
      local_108.tv_sec = 2;
      local_108.tv_nsec = 0x2d0370;
      local_ec = "";
      local_d0 = "";
      local_cc = "";
      local_100 = 0xfffffc18;
      local_f8 = 0xfffffc18;
      local_f4 = 0xfffffc18;
      local_e8 = 0xfffffc18;
      local_e4 = 0xfffffc18;
      local_e0 = 0xfffffc18;
      local_dc = 0xfffffc18;
      local_d8._4_4_ = 0;
      local_d8._0_4_ = 0;
      local_fc = 6;
      local_f0 = 0xa2;
      pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"status");
      iVar3 = Json::Value::isInt(pVVar4);
      if (iVar3 != 0) {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"status");
        local_108.tv_sec = Json::Value::asInt(pVVar4);
      }
      uVar9 = (uint)(iVar3 != 0);
      pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"currentRoad");
      iVar3 = Json::Value::isString(pVVar4);
      if (iVar3 != 0) {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"currentRoad");
        local_108.tv_nsec = Json::Value::asCString(pVVar4);
        uVar9 = uVar9 + 1;
      }
      pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"carDirection");
      iVar3 = Json::Value::isInt(pVVar4);
      if (iVar3 != 0) {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"carDirection");
        local_100 = Json::Value::asInt(pVVar4);
        uVar9 = uVar9 + 1;
      }
      pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"cameraType");
      iVar3 = Json::Value::isInt(pVVar4);
      if (iVar3 != 0) {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"cameraType");
        local_fc = Json::Value::asInt(pVVar4);
        uVar9 = uVar9 + 1;
      }
      pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"cameraSpeed");
      iVar3 = Json::Value::isInt(pVVar4);
      if (iVar3 != 0) {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"cameraSpeed");
        local_f8 = Json::Value::asInt(pVVar4);
        uVar9 = uVar9 + 1;
      }
      pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"cameraDistance");
      iVar3 = Json::Value::isInt(pVVar4);
      if (iVar3 != 0) {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"cameraDistance");
        local_f4 = Json::Value::asInt(pVVar4);
        uVar9 = uVar9 + 1;
      }
      pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"naviIcon");
      iVar3 = Json::Value::isInt(pVVar4);
      if (iVar3 != 0) {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"naviIcon");
        local_f0 = Json::Value::asInt(pVVar4);
        uVar9 = uVar9 + 1;
      }
      pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"nextRoad");
      iVar3 = Json::Value::isString(pVVar4);
      if (iVar3 != 0) {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"nextRoad");
        local_ec = (char *)Json::Value::asCString(pVVar4);
        uVar9 = uVar9 + 1;
      }
      pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"roadRemainingDistance");
      iVar3 = Json::Value::isInt(pVVar4);
      if (iVar3 != 0) {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"roadRemainingDistance");
        local_e8 = Json::Value::asInt(pVVar4);
        uVar9 = uVar9 + 1;
      }
      pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"roadRemainingTime");
      iVar3 = Json::Value::isInt(pVVar4);
      if (iVar3 != 0) {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"roadRemainingTime");
        local_e4 = Json::Value::asInt(pVVar4);
        uVar9 = uVar9 + 1;
      }
      pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"destinationRemainingDistance");
      iVar3 = Json::Value::isInt(pVVar4);
      if (iVar3 != 0) {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"destinationRemainingDistance");
        local_e0 = Json::Value::asInt(pVVar4);
        uVar9 = uVar9 + 1;
      }
      pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"destinationRemainingTime");
      iVar3 = Json::Value::isInt(pVVar4);
      if (iVar3 != 0) {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"destinationRemainingTime");
        local_dc = Json::Value::asInt(pVVar4);
        uVar9 = uVar9 + 1;
      }
      pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"arriveTime");
      iVar3 = Json::Value::isInt64(pVVar4);
      if (iVar3 != 0) {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"arriveTime");
        local_d8 = Json::Value::asUInt64(pVVar4);
        uVar9 = uVar9 + 1;
      }
      pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"arriveTimeZone");
      iVar3 = Json::Value::isString(pVVar4);
      if (iVar3 != 0) {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"arriveTimeZone");
        local_d0 = (char *)Json::Value::asCString(pVVar4);
        uVar9 = uVar9 + 1;
      }
      pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"naviDestination");
      iVar3 = Json::Value::isString(pVVar4);
      if (iVar3 == 0) {
        if (uVar9 == 0) goto LAB_001119d6;
      }
      else {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_120,"naviDestination");
        local_cc = (char *)Json::Value::asCString(pVVar4);
      }
      (**(code **)(**(int **)((int)param_1 + 0x44) + 0x14))
                (*(int **)((int)param_1 + 0x44),&local_108);
    }
LAB_001119d6:
    if (this == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_00111830;
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
    DataMemoryBarrier(0x1b);
    cVar1 = *pcVar10;
    DataMemoryBarrier(0x1b);
  } while( true );
}
