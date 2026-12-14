// 功能：实现 otaCheckLoop：检查条件或比较数据并返回判断结果；调用 block、CarbitECSDK::OTAManager::otaCheckLoop、ecLog、DataMemoryBarrier、std::__throw_system_error，使用字符串 "INFO"，并访问全局量 LAB_0013f3da，根据条件分支处理。
// 名称：otaCheckLoop
// 地址：0x13f0fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0013f344) */
/* WARNING: Removing unreachable block (ram,0x0013f352) */
/* WARNING: Removing unreachable block (ram,0x0013f362) */
/* WARNING: Removing unreachable block (ram,0x0013f434) */
/* WARNING: Removing unreachable block (ram,0x0013f316) */
/* WARNING: Removing unreachable block (ram,0x0013f322) */
/* WARNING: Removing unreachable block (ram,0x0013f33a) */
/* CarbitECSDK::OTAManager::otaCheckLoop(void*) */

void CarbitECSDK::OTAManager::otaCheckLoop(void *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  pthread_mutex_t *__mutex;
  int *piVar4;
  int *piVar5;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
  *this;
  int iVar6;
  int *piVar7;
  _List_node_base *this_00;
  char *pcVar8;
  uint local_40;
  int local_3c;
  pthread_mutex_t *local_38;
  char local_34;
  timespec local_30;

  __mutex = (pthread_mutex_t *)((int)param_1 + 0xfc);
  pcVar8 = (char *)((int)param_1 + 0xac);
  ecLog(1,2,"INFO","[OTAManager]otaCheckLoop: begin");
  do {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*pcVar8 == '\0') {
      *(undefined1 *)((int)param_1 + 0xb0) = 0;
      DataMemoryBarrier(0x1b);
      if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(1);
      }
LAB_0013f3da:
      iVar2 = pthread_mutex_lock(__mutex);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar2);
      }
      this = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
              *)((int)param_1 + 0xf0);
      std::__cxx11::
      _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
      ::_M_clear(this);
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
        **)((int)param_1 + 0xf0) = this;
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
        **)((int)param_1 + 0xf4) = this;
      *(undefined4 *)((int)param_1 + 0xf8) = 0;
      pthread_mutex_unlock(__mutex);
      ecLog(1,2,"INFO","[OTAManager]otaCheckLoop: end");
      return;
    }
    *(undefined1 *)((int)param_1 + 0xb0) = 0;
    DataMemoryBarrier(0x1b);
    local_34 = 0;
    local_38 = __mutex;
    if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar2 = pthread_mutex_lock(__mutex);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar2);
    }
    local_34 = '\x01';
    while( true ) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if ((*pcVar8 == '\0') || (*(int *)((int)param_1 + 0xf0) != (int)param_1 + 0xf0)) break;
      std::chrono::_V2::system_clock::now((system_clock *)&local_40);
      iVar2 = local_40 + 1000000000;
      iVar6 = local_3c + (uint)(0xc46535ff < local_40);
      local_30.tv_sec = __aeabi_ldivmod(iVar2,iVar6,1000000000,0);
      __aeabi_ldivmod(iVar2,iVar6,1000000000,0);
      pthread_cond_timedwait((pthread_cond_t *)((int)param_1 + 0x118),local_38,&local_30);
      std::chrono::_V2::system_clock::now((system_clock *)&local_40);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*pcVar8 == '\0') {
      if (local_34 != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_38);
      }
      DataMemoryBarrier(0x1b);
      *(undefined1 *)((int)param_1 + 0xb0) = 0;
      DataMemoryBarrier(0x1b);
      goto LAB_0013f3da;
    }
    this_00 = *(_List_node_base **)((int)param_1 + 0xf0);
    piVar7 = *(int **)(this_00 + 8);
    piVar5 = *(int **)(this_00 + 0xc);
    if (piVar5 != (int *)0x0) {
      piVar4 = piVar5 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00 = *(_List_node_base **)((int)param_1 + 0xf0);
    }
    *(int *)((int)param_1 + 0xf8) = *(int *)((int)param_1 + 0xf8) + -1;
    std::__detail::_List_node_base::_M_unhook(this_00);
    piVar4 = *(int **)(this_00 + 0xc);
    if (piVar4 != (int *)0x0) {
      piVar3 = piVar4 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*piVar4 + 8))(piVar4);
        DataMemoryBarrier(0x1b);
        piVar3 = piVar4 + 2;
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar4 + 0xc))(piVar4);
        }
      }
    }
    operator_delete(this_00);
    DataMemoryBarrier(0x1b);
    *(undefined1 *)((int)param_1 + 0xb0) = 1;
    DataMemoryBarrier(0x1b);
    if ((local_34 != '\0') && (local_38 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_38);
    }
    clearPackageTmpDir(param_1,*(char **)((int)param_1 + 0x30));
    loadOTAFileLists(param_1);
    iVar2 = *piVar7;
    if (iVar2 == 2) {
      checkOTAUpdateViaPhone(param_1,true);
    }
    else if (iVar2 == 1) {
LAB_0013f374:
      checkOTAUpdateViaNetwork(param_1,(string *)(piVar7 + 1));
    }
    else if (iVar2 == 0) {
      iVar2 = checkOTAUpdateViaPhone(param_1,false);
      if (iVar2 != 0) goto LAB_0013f374;
    }
    else if (iVar2 == 3) {
      postOTANotify(param_1,0);
    }
    if (piVar5 != (int *)0x0) {
      piVar7 = piVar5 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar2 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*piVar5 + 8))(piVar5);
        DataMemoryBarrier(0x1b);
        piVar7 = piVar5 + 2;
        do {
          ExclusiveAccess(piVar7);
          iVar2 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar5 + 0xc))(piVar5);
        }
      }
    }
  } while( true );
}
