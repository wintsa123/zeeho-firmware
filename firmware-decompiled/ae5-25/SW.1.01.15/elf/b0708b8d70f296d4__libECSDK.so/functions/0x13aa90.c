// 功能：实现 postOTANotify：设置、写入或发送数据；调用 block、CarbitECSDK::OTAManager::postOTANotify、pthread_mutex_lock、std::__throw_system_error、_M_realloc_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>const&>，操作全局量 LAB_0013abd6，根据条件分支处理，包含循环遍历。
// 名称：postOTANotify
// 地址：0x13aa90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0013ac1a) */
/* WARNING: Removing unreachable block (ram,0x0013abe6) */
/* WARNING: Removing unreachable block (ram,0x0013abf2) */
/* WARNING: Removing unreachable block (ram,0x0013ac7a) */
/* WARNING: Removing unreachable block (ram,0x0013ac50) */
/* CarbitECSDK::OTAManager::postOTANotify(int, std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>
   const&) */

void __thiscall
CarbitECSDK::OTAManager::postOTANotify(OTAManager *this,int param_1,shared_ptr *param_2)

{
  bool bVar1;
  void *pvVar2;
  void *pvVar3;
  pthread_mutex_t *__mutex;
  int iVar4;
  _List_node_base *this_00;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  void *pvVar10;
  uint uVar11;
  void *local_2c;
  void *local_28;
  undefined4 local_24;

  __mutex = (pthread_mutex_t *)(this + 0x154);
  iVar4 = pthread_mutex_lock(__mutex);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  local_2c = (void *)0x0;
  local_28 = (void *)0x0;
  local_24 = 0;
  std::
  vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::_M_realloc_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>const&>
            ((vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
              *)&local_2c,0,param_2);
  this_00 = operator_new(0x18);
  *(int *)(this_00 + 8) = param_1;
  *(undefined4 *)(this_00 + 0xc) = 0;
  *(undefined4 *)(this_00 + 0x10) = 0;
  *(undefined4 *)(this_00 + 0x14) = 0;
  uVar11 = (int)local_28 - (int)local_2c;
  puVar5 = (undefined4 *)0x0;
  if ((int)uVar11 >> 3 != 0) {
    if (0x1fffffff < (uint)((int)uVar11 >> 3)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar5 = operator_new(uVar11);
  }
  *(undefined4 **)(this_00 + 0xc) = puVar5;
  *(undefined4 **)(this_00 + 0x10) = puVar5;
  *(uint *)(this_00 + 0x14) = (int)puVar5 + uVar11;
  if (local_28 != local_2c) {
    iVar4 = (int)local_2c + 8;
    uVar11 = (int)local_28 - iVar4;
    puVar8 = puVar5;
    do {
      if (puVar8 != (undefined4 *)0x0) {
        iVar6 = *(int *)(iVar4 + -4);
        *puVar8 = *(undefined4 *)(iVar4 + -8);
        puVar8[1] = iVar6;
        if (iVar6 != 0) {
          piVar7 = (int *)(iVar6 + 4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar7);
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = *piVar7 + 1;
          DataMemoryBarrier(0x1b);
        }
      }
      iVar4 = iVar4 + 8;
      puVar8 = puVar8 + 2;
    } while (iVar4 != (int)local_2c + uVar11 + 0x10);
    puVar5 = puVar5 + ((uVar11 >> 3) + 1) * 2;
  }
  *(undefined4 **)(this_00 + 0x10) = puVar5;
  std::__detail::_List_node_base::_M_hook(this_00,(_List_node_base *)(this + 0x148));
  *(int *)(this + 0x150) = *(int *)(this + 0x150) + 1;
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  std::condition_variable::notify_all((condition_variable *)(this + 0x170));
  pvVar3 = local_28;
  pvVar10 = local_2c;
  pvVar2 = local_28;
  do {
    while( true ) {
      if (pvVar10 == pvVar3) {
        if (pvVar2 != (void *)0x0) {
          operator_delete(pvVar2);
        }
        return;
      }
      piVar7 = *(int **)((int)pvVar10 + 4);
      if (piVar7 != (int *)0x0) break;
LAB_0013abd6:
      pvVar10 = (void *)((int)pvVar10 + 8);
      pvVar2 = local_2c;
    }
    piVar9 = piVar7 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar4 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 != 1) goto LAB_0013abd6;
    (**(code **)(*piVar7 + 8))(piVar7);
    DataMemoryBarrier(0x1b);
    piVar9 = piVar7 + 2;
    do {
      ExclusiveAccess(piVar9);
      iVar4 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 != 1) goto LAB_0013abd6;
    pvVar10 = (void *)((int)pvVar10 + 8);
    (**(code **)(*piVar7 + 0xc))(piVar7);
    pvVar2 = local_2c;
  } while( true );
}
