// 功能：实现 postOTANotify：设置、写入或发送数据；调用 block、CarbitECSDK::OTAManager::postOTANotify、pthread_mutex_lock、std::__throw_system_error、operator_new，操作全局量 PTR___Sp_counted_ptr_00322738、LAB_0013cc86，根据条件分支处理，包含循环遍历。
// 名称：postOTANotify
// 地址：0x13cb78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0013ce66) */
/* WARNING: Removing unreachable block (ram,0x0013cc5e) */
/* WARNING: Removing unreachable block (ram,0x0013ce74) */
/* WARNING: Removing unreachable block (ram,0x0013ce26) */
/* WARNING: Removing unreachable block (ram,0x0013cdf2) */
/* WARNING: Removing unreachable block (ram,0x0013cdfe) */
/* WARNING: Removing unreachable block (ram,0x0013ceb0) */
/* WARNING: Removing unreachable block (ram,0x0013ce5c) */
/* CarbitECSDK::OTAManager::postOTANotify(int) */

void __thiscall CarbitECSDK::OTAManager::postOTANotify(OTAManager *this,int param_1)

{
  bool bVar1;
  void *pvVar2;
  void *pvVar3;
  pthread_mutex_t *__mutex;
  int iVar4;
  void *pvVar5;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var6;
  _List_node_base *this_00;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var12;
  uint uVar13;
  void *local_34;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_30;
  void *local_2c;
  void *local_28;
  undefined4 uStack_24;

  __mutex = (pthread_mutex_t *)(this + 0x154);
  iVar4 = pthread_mutex_lock(__mutex);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  pvVar5 = operator_new(0x138);
  memset(pvVar5,0,0x138);
  *(int *)((int)pvVar5 + 0xc) = (int)pvVar5 + 0x14;
  *(int *)((int)pvVar5 + 0x24) = (int)pvVar5 + 0x2c;
  *(int *)((int)pvVar5 + 0x4c) = (int)pvVar5 + 0x54;
  *(int *)((int)pvVar5 + 100) = (int)pvVar5 + 0x6c;
  *(int *)((int)pvVar5 + 0x7c) = (int)pvVar5 + 0x84;
  *(int *)((int)pvVar5 + 0x94) = (int)pvVar5 + 0x9c;
  *(int *)((int)pvVar5 + 0xac) = (int)pvVar5 + 0xb4;
  *(int *)((int)pvVar5 + 200) = (int)pvVar5 + 0xd0;
  *(int *)((int)pvVar5 + 0xe0) = (int)pvVar5 + 0xe8;
  *(int *)((int)pvVar5 + 0xf8) = (int)pvVar5 + 0x100;
  *(undefined1 *)((int)pvVar5 + 0x14) = 0;
  *(undefined1 *)((int)pvVar5 + 0x2c) = 0;
  *(undefined1 *)((int)pvVar5 + 0x54) = 0;
  *(undefined1 *)((int)pvVar5 + 0x6c) = 0;
  *(undefined1 *)((int)pvVar5 + 0x84) = 0;
  *(undefined1 *)((int)pvVar5 + 0x9c) = 0;
  *(undefined1 *)((int)pvVar5 + 0xb4) = 0;
  *(undefined1 *)((int)pvVar5 + 0xd0) = 0;
  *(undefined1 *)((int)pvVar5 + 0xe8) = 0;
  *(undefined1 *)((int)pvVar5 + 0x100) = 0;
  local_30 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_34 = pvVar5;
  p_Var6 = operator_new(0x10);
  *(undefined4 *)(p_Var6 + 4) = 1;
  *(undefined4 *)(p_Var6 + 8) = 1;
  piVar9 = *(int **)((int)pvVar5 + 4);
  *(void **)(p_Var6 + 0xc) = pvVar5;
  *(undefined ***)p_Var6 = &PTR___Sp_counted_ptr_00322738;
  local_30 = p_Var6;
  if (piVar9 == (int *)0x0) {
    *(void **)pvVar5 = pvVar5;
code_r0x0013cc68:
    p_Var12 = p_Var6 + 8;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(p_Var12);
      bVar1 = (bool)hasExclusiveAccess(p_Var12);
    } while (!bVar1);
    *(int *)p_Var12 = *(int *)p_Var12 + 1;
    DataMemoryBarrier(0x1b);
    piVar9 = *(int **)((int)pvVar5 + 4);
    if (piVar9 != (int *)0x0) goto LAB_0013cc86;
  }
  else {
    if (piVar9[1] != 0) goto LAB_0013ccaa;
    *(void **)pvVar5 = pvVar5;
    if (p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto code_r0x0013cc68;
LAB_0013cc86:
    piVar10 = piVar9 + 2;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      (**(code **)(*piVar9 + 0xc))();
    }
  }
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)((int)pvVar5 + 4) = p_Var6;
LAB_0013ccaa:
  std::__cxx11::string::_M_replace
            ((string *)((int)local_34 + 0xc),0,*(uint *)((int)local_34 + 0x10),"",0);
  local_2c = (void *)0x0;
  *(int *)((int)local_34 + 0x130) = param_1;
  *(undefined4 *)((int)local_34 + 0x48) = 0;
  local_28 = (void *)0x0;
  uStack_24 = 0;
  std::
  vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::_M_realloc_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>&>
            ((vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
              *)&local_2c,0,&local_34);
  this_00 = operator_new(0x18);
  *(undefined4 *)(this_00 + 8) = 0;
  *(undefined4 *)(this_00 + 0xc) = 0;
  *(undefined4 *)(this_00 + 0x10) = 0;
  *(undefined4 *)(this_00 + 0x14) = 0;
  uVar13 = (int)local_28 - (int)local_2c;
  puVar7 = (undefined4 *)0x0;
  if ((int)uVar13 >> 3 != 0) {
    if (0x1fffffff < (uint)((int)uVar13 >> 3)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar7 = operator_new(uVar13);
  }
  *(undefined4 **)(this_00 + 0xc) = puVar7;
  *(undefined4 **)(this_00 + 0x10) = puVar7;
  *(uint *)(this_00 + 0x14) = (int)puVar7 + uVar13;
  if (local_2c != local_28) {
    iVar4 = (int)local_2c + 8;
    uVar13 = (int)local_28 - iVar4;
    puVar11 = puVar7;
    do {
      if (puVar11 != (undefined4 *)0x0) {
        iVar8 = *(int *)(iVar4 + -4);
        *puVar11 = *(undefined4 *)(iVar4 + -8);
        puVar11[1] = iVar8;
        if (iVar8 != 0) {
          piVar9 = (int *)(iVar8 + 4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar9);
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = *piVar9 + 1;
          DataMemoryBarrier(0x1b);
        }
      }
      iVar4 = iVar4 + 8;
      puVar11 = puVar11 + 2;
    } while (iVar4 != (int)local_2c + uVar13 + 0x10);
    puVar7 = puVar7 + ((uVar13 >> 3) + 1) * 2;
  }
  *(undefined4 **)(this_00 + 0x10) = puVar7;
  std::__detail::_List_node_base::_M_hook(this_00,(_List_node_base *)(this + 0x148));
  *(int *)(this + 0x150) = *(int *)(this + 0x150) + 1;
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  std::condition_variable::notify_all((condition_variable *)(this + 0x170));
  pvVar3 = local_28;
  pvVar5 = local_2c;
  pvVar2 = local_28;
  do {
    while( true ) {
      if (pvVar5 == pvVar3) {
        if (pvVar2 != (void *)0x0) {
          operator_delete(pvVar2);
        }
        if (local_30 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_30);
        }
        return;
      }
      piVar9 = *(int **)((int)pvVar5 + 4);
      if (piVar9 != (int *)0x0) break;
LAB_0013cde2:
      pvVar5 = (void *)((int)pvVar5 + 8);
      pvVar2 = local_2c;
    }
    piVar10 = piVar9 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 != 1) goto LAB_0013cde2;
    (**(code **)(*piVar9 + 8))(piVar9);
    DataMemoryBarrier(0x1b);
    piVar10 = piVar9 + 2;
    do {
      ExclusiveAccess(piVar10);
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 != 1) goto LAB_0013cde2;
    pvVar5 = (void *)((int)pvVar5 + 8);
    (**(code **)(*piVar9 + 0xc))(piVar9);
    pvVar2 = local_2c;
  } while( true );
}
