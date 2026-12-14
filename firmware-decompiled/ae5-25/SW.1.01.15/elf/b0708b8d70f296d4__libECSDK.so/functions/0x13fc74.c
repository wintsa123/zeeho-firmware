// 功能：实现 otaDownloadLoop：处理相关业务逻辑；调用 block、CarbitECSDK::OTAManager::otaDownloadLoop、ecLog、DataMemoryBarrier、std::__throw_system_error，使用字符串 "INFO"，并访问全局量 LAB_0014004e，根据条件分支处理。
// 名称：otaDownloadLoop
// 地址：0x13fc74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0013ffd2) */
/* CarbitECSDK::OTAManager::otaDownloadLoop(void*) */

void CarbitECSDK::OTAManager::otaDownloadLoop(void *param_1)

{
  _List_node_base *p_Var1;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *p_Var2;
  OTAResult *pOVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  pthread_mutex_t *__mutex;
  _List_node_base *p_Var8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var9;
  code *pcVar10;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *p_Var11;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *this;
  _List_node_base *this_00;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var12;
  char *pcVar13;
  bool bVar14;
  uint local_bc;
  uint local_a0;
  int local_9c;
  OTAResult *local_98;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_94;
  timespec local_90;
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  pthread_mutex_t *local_40;
  char local_3c;
  undefined1 auStack_38 [20];

  pcVar13 = (char *)((int)param_1 + 0xac);
  __mutex = (pthread_mutex_t *)((int)param_1 + 0x1ac);
  ecLog(1,2,"INFO","[OTAManager]otaDownloadLoop: begin");
  do {
    DataMemoryBarrier(0x1b);
    local_3c = *pcVar13;
    DataMemoryBarrier(0x1b);
    local_40 = __mutex;
    if (local_3c == '\0') {
      DataMemoryBarrier(0x1b);
      *(undefined1 *)((int)param_1 + 0xb1) = 0;
      DataMemoryBarrier(0x1b);
      if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(1);
      }
LAB_0014004e:
      local_3c = 0;
      local_40 = __mutex;
      iVar4 = pthread_mutex_lock(__mutex);
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar4);
      }
      p_Var11 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                  **)((int)param_1 + 0x1a0);
      this = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
              *)((int)param_1 + 0x1a0);
      local_3c = '\x01';
      while (p_Var11 != this) {
        p_Var2 = p_Var11 + 8;
        p_Var11 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                    **)p_Var11;
        *(undefined4 *)(*(int *)p_Var2 + 8) = 0;
      }
      std::__cxx11::
      _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
      ::_M_clear(this);
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
        **)((int)param_1 + 0x1a0) = this;
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
        **)((int)param_1 + 0x1a4) = this;
      *(undefined4 *)((int)param_1 + 0x1a8) = 0;
      if (local_3c != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_40);
      }
      ecLog(1,1,"DEBUG","[OTAManager]otaDownloadLoop: end");
      return;
    }
    local_98 = (OTAResult *)0x0;
    local_94 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    DataMemoryBarrier(0x1b);
    *(undefined1 *)((int)param_1 + 0xb1) = 0;
    DataMemoryBarrier(0x1b);
    local_3c = 0;
    if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar4 = pthread_mutex_lock(__mutex);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar4);
    }
    local_3c = '\x01';
    while( true ) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if ((*pcVar13 == '\0') || (*(int *)((int)param_1 + 0x1a0) != (int)param_1 + 0x1a0)) break;
      std::chrono::_V2::system_clock::now((system_clock *)&local_a0);
      iVar4 = local_a0 + 1000000000;
      iVar5 = local_9c + (uint)(0xc46535ff < local_a0);
      local_90.tv_sec = __aeabi_ldivmod(iVar4,iVar5,1000000000,0);
      __aeabi_ldivmod(iVar4,iVar5,1000000000,0);
      pthread_cond_timedwait((pthread_cond_t *)((int)param_1 + 0x1c8),local_40,&local_90);
      std::chrono::_V2::system_clock::now((system_clock *)&local_a0);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*pcVar13 == '\0') {
      if (local_3c != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_40);
      }
      if (local_94 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_94);
      }
      DataMemoryBarrier(0x1b);
      *(undefined1 *)((int)param_1 + 0xb1) = 0;
      DataMemoryBarrier(0x1b);
      goto LAB_0014004e;
    }
    this_00 = *(_List_node_base **)((int)param_1 + 0x1a0);
    if (this_00 == (_List_node_base *)((int)param_1 + 0x1a0)) {
      local_bc = 0;
      iVar4 = 0;
    }
    else {
      local_bc = 0;
      iVar4 = 0;
      p_Var8 = this_00;
      do {
        p_Var1 = p_Var8 + 8;
        p_Var8 = *(_List_node_base **)p_Var8;
        uVar6 = *(uint *)(*(int *)p_Var1 + 0x40);
        bVar14 = CARRY4(local_bc,uVar6);
        local_bc = local_bc + uVar6;
        iVar4 = iVar4 + *(int *)(*(int *)p_Var1 + 0x44) + (uint)bVar14;
      } while ((_List_node_base *)((int)param_1 + 0x1a0) != p_Var8);
    }
    local_98 = *(OTAResult **)(this_00 + 8);
    p_Var12 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this_00 + 0xc);
    if (p_Var12 != local_94) {
      if (p_Var12 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var9 = p_Var12 + 4;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(p_Var9);
          bVar14 = (bool)hasExclusiveAccess(p_Var9);
        } while (!bVar14);
        *(int *)p_Var9 = *(int *)p_Var9 + 1;
        DataMemoryBarrier(0x1b);
      }
      if (local_94 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_94);
      }
      this_00 = *(_List_node_base **)((int)param_1 + 0x1a0);
      local_94 = p_Var12;
    }
    *(int *)((int)param_1 + 0x1a8) = *(int *)((int)param_1 + 0x1a8) + -1;
    std::__detail::_List_node_base::_M_unhook(this_00);
    if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this_00 + 0xc) !=
        (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this_00 + 0xc));
    }
    operator_delete(this_00);
    DataMemoryBarrier(0x1b);
    *(undefined1 *)((int)param_1 + 0xb1) = 1;
    DataMemoryBarrier(0x1b);
    uVar7 = *(undefined4 *)((int)param_1 + 0x1a8);
    if ((local_3c != '\0') && (local_40 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_40);
    }
    pOVar3 = local_98;
    local_88[0] = auStack_80;
    FUN_00135ad8((string *)local_88,*(int *)(local_98 + 0xe0),
                 *(int *)(local_98 + 0xe4) + *(int *)(local_98 + 0xe0));
    local_70[0] = auStack_68;
    FUN_00135ad8((string *)local_70,*(int *)(pOVar3 + 200),
                 *(int *)(pOVar3 + 0xcc) + *(int *)(pOVar3 + 200));
    local_58[0] = auStack_50;
    FUN_00135ad8((string *)local_58,*(int *)(pOVar3 + 0xf8),
                 *(int *)(pOVar3 + 0xfc) + *(int *)(pOVar3 + 0xf8));
    iVar5 = isSpaceEnough(param_1,*(ulonglong *)(pOVar3 + 0x40));
    if (iVar5 == 0) {
      *(undefined4 *)(pOVar3 + 8) = 0;
      ecLog(1,2,"INFO","[OTAManager]otaDownloadLoop: onOTAUpdateError begin");
      pcVar10 = *(code **)(**(int **)((int)param_1 + 0xa8) + 0x7c);
      if (pcVar10 != IECCallback::onOTAUpdateError) {
        (*pcVar10)(*(int **)((int)param_1 + 0xa8),0xfffffffe,*(undefined4 *)(pOVar3 + 0xc));
      }
      ecLog(1,2,"INFO","[OTAManager]otaDownloadLoop: onOTAUpdateError end");
    }
    else {
      *(uint *)(pOVar3 + 0x120) = local_bc;
      *(int *)(pOVar3 + 0x124) = iVar4;
      getFileName((string *)&local_40);
      if (pOVar3[300] == (OTAResult)0x0) {
        iVar4 = downloadOTAResultFile(param_1,pOVar3);
      }
      else {
        iVar4 = downloadOTAResultFileByNetwork(param_1,pOVar3);
      }
      if ((iVar4 == 0) && (iVar4 = checkSoftwareIntegrity(param_1,pOVar3), iVar4 != 0)) {
        moveOTAResultFile(param_1,pOVar3);
        recordOTAResultFile(param_1,pOVar3);
        *(undefined4 *)(pOVar3 + 0x110) = 0x3f800000;
        *(undefined4 *)(pOVar3 + 0x128) = uVar7;
        *(undefined4 *)(pOVar3 + 8) = 2;
        *(undefined4 *)(pOVar3 + 0x114) = 0;
        postOTANotify(param_1,3,(shared_ptr *)&local_98);
        if (pOVar3[300] == (OTAResult)0x0) {
          notifyFtpDownloadProgress(param_1,(string *)&local_40,1.0);
        }
      }
      else {
        removeOTAResultFile(param_1,pOVar3);
        *(undefined4 *)(pOVar3 + 8) = 0;
        std::__cxx11::string::_M_assign((string *)(pOVar3 + 0xe0),(string *)local_88);
        std::__cxx11::string::_M_assign((string *)(pOVar3 + 200),(string *)local_70);
        std::__cxx11::string::_M_assign((string *)(pOVar3 + 0xf8),(string *)local_58);
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if (*pcVar13 != '\0') {
          if (pOVar3[300] == (OTAResult)0x0) {
            uVar7 = 0xfffffffc;
          }
          else {
            uVar7 = 0xffffffff;
          }
          ecLog(1,2,"INFO","[OTAManager]otaDownloadLoop: onOTAUpdateError begin");
          pcVar10 = *(code **)(**(int **)((int)param_1 + 0xa8) + 0x7c);
          if (pcVar10 != IECCallback::onOTAUpdateError) {
            (*pcVar10)(*(int **)((int)param_1 + 0xa8),uVar7,*(undefined4 *)(pOVar3 + 0xc));
          }
          ecLog(1,2,"INFO","[OTAManager]otaDownloadLoop: onOTAUpdateError end");
        }
      }
      if (local_40 != (pthread_mutex_t *)auStack_38) {
        operator_delete(local_40);
      }
    }
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
    if (local_70[0] != auStack_68) {
      operator_delete(local_70[0]);
    }
    if (local_88[0] != auStack_80) {
      operator_delete(local_88[0]);
    }
    if (local_94 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_94);
    }
  } while( true );
}
