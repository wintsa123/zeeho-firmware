// 功能：实现 pxcNotifyLoop：处理相关业务逻辑；调用 block、CarbitECSDK::OTAManager::pxcNotifyLoop、ecLog、DataMemoryBarrier、std::__throw_system_error，使用字符串 "INFO"，并访问全局量 LAB_0013a732，根据条件分支处理。
// 名称：pxcNotifyLoop
// 地址：0x13a0ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0013a672) */
/* WARNING: Removing unreachable block (ram,0x0013a610) */
/* WARNING: Removing unreachable block (ram,0x0013a2d6) */
/* WARNING: Removing unreachable block (ram,0x0013a2e2) */
/* WARNING: Removing unreachable block (ram,0x0013a258) */
/* WARNING: Removing unreachable block (ram,0x0013a262) */
/* WARNING: Removing unreachable block (ram,0x0013a26e) */
/* CarbitECSDK::OTAManager::pxcNotifyLoop(void*) */

void CarbitECSDK::OTAManager::pxcNotifyLoop(void *param_1)

{
  bool bVar1;
  int iVar2;
  Value *pVVar3;
  _List_node_base *this;
  pthread_mutex_t *__mutex;
  char *pcVar4;
  int *piVar5;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *this_00;
  int iVar6;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *p_Var7;
  int *piVar8;
  int *piVar9;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *this_01;
  uint local_a0;
  int local_9c;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *local_94;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *p_Stack_90;
  uint local_8c;
  Value local_88 [24];
  pthread_mutex_t *local_70;
  char local_6c;
  timespec local_58 [3];
  pthread_mutex_t *local_40;
  _List_node_base *local_3c;
  int local_38 [5];

  __mutex = (pthread_mutex_t *)((int)param_1 + 0x204);
  pcVar4 = (char *)((int)param_1 + 0xac);
  ecLog(1,2,"INFO","[OTAManager]pxcNotifyLoop: begin");
  do {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*pcVar4 == '\0') {
      local_3c = (_List_node_base *)((uint)local_3c & 0xffffff00);
      if (__mutex == (pthread_mutex_t *)0x0) {
        local_40 = __mutex;
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(1);
      }
LAB_0013a732:
      local_40 = __mutex;
      iVar2 = pthread_mutex_lock(__mutex);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar2);
      }
      p_Var7 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                *)((int)param_1 + 0x1f8);
      local_3c = (_List_node_base *)CONCAT31(local_3c._1_3_,1);
      std::__cxx11::
      _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
      ::_M_clear(p_Var7);
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
        **)((int)param_1 + 0x1f8) = p_Var7;
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
        **)((int)param_1 + 0x1fc) = p_Var7;
      *(undefined4 *)((int)param_1 + 0x200) = 0;
      if ((char)local_3c != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_40);
      }
      ecLog(1,2,"INFO","[OTAManager]pxcNotifyLoop: end");
      return;
    }
    local_8c = 0;
    local_6c = 0;
    local_94 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                *)&local_94;
    p_Stack_90 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                  *)&local_94;
    local_70 = __mutex;
    if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar2 = pthread_mutex_lock(__mutex);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar2);
    }
    local_6c = '\x01';
    while( true ) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if ((*pcVar4 == '\0') || (*(int *)((int)param_1 + 0x1f8) != (int)param_1 + 0x1f8)) break;
      std::chrono::_V2::system_clock::now((system_clock *)&local_a0);
      iVar2 = local_a0 + 1000000000;
      iVar6 = local_9c + (uint)(0xc46535ff < local_a0);
      local_58[0].tv_sec = __aeabi_ldivmod(iVar2,iVar6,1000000000,0);
      __aeabi_ldivmod(iVar2,iVar6,1000000000,0);
      pthread_cond_timedwait((pthread_cond_t *)((int)param_1 + 0x220),local_70,local_58);
      std::chrono::_V2::system_clock::now((system_clock *)&local_a0);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*pcVar4 == '\0') {
      if (local_6c != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_70);
      }
      std::__cxx11::
      _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
      ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                  *)&local_94);
      local_3c = (_List_node_base *)((uint)local_3c & 0xffffff00);
      goto LAB_0013a732;
    }
    this_01 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
               *)((int)param_1 + 0x1f8);
    p_Var7 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
               **)((int)param_1 + 0x1f8);
    if (local_94 ==
        (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
         *)&local_94) {
LAB_0013a618:
      if (this_01 != p_Var7) {
        local_38[0] = 0;
        local_40 = (pthread_mutex_t *)&local_40;
        local_3c = (_List_node_base *)&local_40;
        do {
          this = operator_new(0x10);
          iVar2 = *(int *)(p_Var7 + 0xc);
          *(int *)(this + 8) = *(int *)(p_Var7 + 8);
          *(int *)(this + 0xc) = iVar2;
          if (iVar2 != 0) {
            piVar9 = (int *)(iVar2 + 4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar9);
              bVar1 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar1);
            *piVar9 = *piVar9 + 1;
            DataMemoryBarrier(0x1b);
          }
          std::__detail::_List_node_base::_M_hook(this,(_List_node_base *)&local_40);
          p_Var7 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                     **)p_Var7;
          local_38[0] = local_38[0] + 1;
        } while (this_01 != p_Var7);
        if (local_40 != (pthread_mutex_t *)&local_40) {
          std::__detail::_List_node_base::_M_transfer
                    ((_List_node_base *)&local_94,(_List_node_base *)&local_40->__data,
                     (_List_node_base *)&local_40);
          iVar2 = local_38[0];
          local_38[0] = 0;
          local_8c = local_8c + iVar2;
        }
        std::__cxx11::
        _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
        ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                    *)&local_40);
      }
    }
    else {
      this_00 = local_94;
      if (p_Var7 != this_01) {
        do {
          piVar8 = *(int **)(p_Var7 + 0xc);
          piVar9 = *(int **)(this_00 + 0xc);
          *(int *)(this_00 + 8) = *(int *)(p_Var7 + 8);
          if (piVar8 != piVar9) {
            if (piVar8 != (int *)0x0) {
              piVar9 = piVar8 + 1;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar9);
                bVar1 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar1);
              *piVar9 = *piVar9 + 1;
              DataMemoryBarrier(0x1b);
              piVar9 = *(int **)(this_00 + 0xc);
            }
            if (piVar9 != (int *)0x0) {
              piVar5 = piVar9 + 1;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar5);
                iVar2 = *piVar5;
                bVar1 = (bool)hasExclusiveAccess(piVar5);
              } while (!bVar1);
              *piVar5 = iVar2 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar2 == 1) {
                (**(code **)(*piVar9 + 8))(piVar9);
                DataMemoryBarrier(0x1b);
                piVar5 = piVar9 + 2;
                do {
                  ExclusiveAccess(piVar5);
                  iVar2 = *piVar5;
                  bVar1 = (bool)hasExclusiveAccess(piVar5);
                } while (!bVar1);
                *piVar5 = iVar2 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar2 == 1) {
                  (**(code **)(*piVar9 + 0xc))(piVar9);
                }
              }
            }
            *(int **)(this_00 + 0xc) = piVar8;
          }
          this_00 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                      **)this_00;
          p_Var7 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                     **)p_Var7;
          if (this_00 ==
              (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
               *)&local_94) goto LAB_0013a618;
        } while (this_01 != p_Var7);
      }
      do {
        while( true ) {
          p_Var7 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                     **)this_00;
          local_8c = local_8c - 1;
          std::__detail::_List_node_base::_M_unhook((_List_node_base *)this_00);
          piVar9 = *(int **)(this_00 + 0xc);
          if (piVar9 != (int *)0x0) break;
LAB_0013a2b0:
          operator_delete(this_00);
          this_00 = p_Var7;
          if (p_Var7 == (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                         *)&local_94) goto LAB_0013a30a;
        }
        piVar8 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          iVar2 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 != 1) goto LAB_0013a2b0;
        (**(code **)(*piVar9 + 8))(piVar9);
        DataMemoryBarrier(0x1b);
        piVar8 = piVar9 + 2;
        do {
          ExclusiveAccess(piVar8);
          iVar2 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 != 1) goto LAB_0013a2b0;
        (**(code **)(*piVar9 + 0xc))(piVar9);
        operator_delete(this_00);
        this_00 = p_Var7;
      } while (p_Var7 != (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                          *)&local_94);
    }
LAB_0013a30a:
    std::__cxx11::
    _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
    ::_M_clear(this_01);
    *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
      **)((int)param_1 + 0x1f8) = this_01;
    *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
      **)((int)param_1 + 0x1fc) = this_01;
    *(undefined4 *)((int)param_1 + 0x200) = 0;
    if ((local_6c != '\0') && (local_70 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_70);
    }
    if (local_94 !=
        (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
         *)&local_94) {
      Json::Value::Value(local_88,0);
      Json::Value::Value((Value *)&local_70,0);
      Json::Value::Value((Value *)local_58,0);
      for (p_Var7 = local_94;
          p_Var7 != (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                     *)&local_94;
          p_Var7 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                     **)p_Var7) {
        Json::Value::clear((Value *)local_58);
        pVVar3 = (Value *)Json::Value::operator[]((Value *)local_58,"sid");
        Json::Value::Value((Value *)&local_40,(string *)(*(int *)(p_Var7 + 8) + 0xc));
        Json::Value::operator=(pVVar3,(Value *)&local_40);
        Json::Value::~Value((Value *)&local_40);
        pVVar3 = (Value *)Json::Value::operator[]((Value *)local_58,"vc");
        Json::Value::Value((Value *)&local_40,*(uint *)(*(int *)(p_Var7 + 8) + 0x48));
        Json::Value::operator=(pVVar3,(Value *)&local_40);
        Json::Value::~Value((Value *)&local_40);
        pVVar3 = (Value *)Json::Value::operator[]((Value *)local_58,"vcDesc");
        Json::Value::Value((Value *)&local_40,(string *)(*(int *)(p_Var7 + 8) + 0x4c));
        Json::Value::operator=(pVVar3,(Value *)&local_40);
        Json::Value::~Value((Value *)&local_40);
        pVVar3 = (Value *)Json::Value::operator[]((Value *)local_58,"vcTitle");
        Json::Value::Value((Value *)&local_40,(string *)(*(int *)(p_Var7 + 8) + 100));
        Json::Value::operator=(pVVar3,(Value *)&local_40);
        Json::Value::~Value((Value *)&local_40);
        pVVar3 = (Value *)Json::Value::operator[]((Value *)local_58,"vcDetail");
        Json::Value::Value((Value *)&local_40,(string *)(*(int *)(p_Var7 + 8) + 0x7c));
        Json::Value::operator=(pVVar3,(Value *)&local_40);
        Json::Value::~Value((Value *)&local_40);
        pVVar3 = (Value *)Json::Value::operator[]((Value *)local_58,"isFullDist");
        Json::Value::Value((Value *)&local_40,(uint)*(byte *)(*(int *)(p_Var7 + 8) + 0xc4));
        Json::Value::operator=(pVVar3,(Value *)&local_40);
        Json::Value::~Value((Value *)&local_40);
        pVVar3 = (Value *)Json::Value::operator[]((Value *)local_58,"name");
        Json::Value::Value((Value *)&local_40,(string *)(*(int *)(p_Var7 + 8) + 0x24));
        Json::Value::operator=(pVVar3,(Value *)&local_40);
        Json::Value::~Value((Value *)&local_40);
        pVVar3 = (Value *)Json::Value::operator[]((Value *)local_58,"icon");
        Json::Value::Value((Value *)&local_40,(string *)(*(int *)(p_Var7 + 8) + 0xf8));
        Json::Value::operator=(pVVar3,(Value *)&local_40);
        Json::Value::~Value((Value *)&local_40);
        pVVar3 = (Value *)Json::Value::operator[]((Value *)local_58,"size");
        Json::Value::Value((Value *)&local_40,*(ulonglong *)(*(int *)(p_Var7 + 8) + 0x40));
        Json::Value::operator=(pVVar3,(Value *)&local_40);
        Json::Value::~Value((Value *)&local_40);
        pVVar3 = (Value *)Json::Value::operator[]((Value *)local_58,"package");
        Json::Value::Value((Value *)&local_40,(string *)(*(int *)(p_Var7 + 8) + 200));
        Json::Value::operator=(pVVar3,(Value *)&local_40);
        Json::Value::~Value((Value *)&local_40);
        pVVar3 = (Value *)Json::Value::operator[]((Value *)local_58,"md5");
        Json::Value::Value((Value *)&local_40,(string *)(*(int *)(p_Var7 + 8) + 0xe0));
        Json::Value::operator=(pVVar3,(Value *)&local_40);
        Json::Value::~Value((Value *)&local_40);
        pVVar3 = (Value *)Json::Value::operator[]((Value *)local_58,"createTime");
        Json::Value::Value((Value *)&local_40,(string *)(*(int *)(p_Var7 + 8) + 0x94));
        Json::Value::operator=(pVVar3,(Value *)&local_40);
        Json::Value::~Value((Value *)&local_40);
        pVVar3 = (Value *)Json::Value::operator[]((Value *)local_58,"modifyTime");
        Json::Value::Value((Value *)&local_40,(string *)(*(int *)(p_Var7 + 8) + 0xac));
        Json::Value::operator=(pVVar3,(Value *)&local_40);
        Json::Value::~Value((Value *)&local_40);
        Json::Value::append((Value *)&local_70,(Value *)local_58);
      }
      pVVar3 = (Value *)Json::Value::operator[](local_88,"cnt");
      Json::Value::Value((Value *)&local_40,local_8c);
      Json::Value::operator=(pVVar3,(Value *)&local_40);
      Json::Value::~Value((Value *)&local_40);
      pVVar3 = (Value *)Json::Value::operator[](local_88,"data");
      Json::Value::Value((Value *)&local_40,(Value *)&local_70);
      Json::Value::operator=(pVVar3,(Value *)&local_40);
      Json::Value::~Value((Value *)&local_40);
      std::__cxx11::
      _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
      ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                  *)&local_94);
      local_8c = 0;
      local_94 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                  *)&local_94;
      p_Stack_90 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                    *)&local_94;
      Json::Value::toStyledString_abi_cxx11_((Value *)&local_40);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
                 Singleton<CarbitECSDK::ECSDKImp>::createInstance);
      iVar2 = ECSDKImp::sendOTADownloadFromRemote(Singleton<CarbitECSDK::ECSDKImp>::sInstance);
      ecLog(1,2,"INFO","[OTAManager]pxcNotifyLoop: sendOTADownloadFromRemote, ret=%d",iVar2);
      if (iVar2 != 0) {
        ecLog(1,4,"ERROR","[OTAManager]pxcNotifyLoop: failed to sendOTADownloadFromRemote, ret=%d",
              iVar2);
      }
      if (local_40 != (pthread_mutex_t *)local_38) {
        operator_delete(local_40);
      }
      Json::Value::~Value((Value *)local_58);
      Json::Value::~Value((Value *)&local_70);
      Json::Value::~Value(local_88);
    }
    std::__cxx11::
    _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
    ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                *)&local_94);
  } while( true );
}
