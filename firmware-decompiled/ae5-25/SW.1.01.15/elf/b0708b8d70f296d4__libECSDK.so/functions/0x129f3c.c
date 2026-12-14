// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 block、CarbitECSDK::EventManager::start、ecLog、DataMemoryBarrier、pthread_mutex_lock，使用字符串 "INFO"，并访问全局量 LAB_0012a070，根据条件分支处理。
// 名称：start
// 地址：0x129f3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0012a15c) */
/* WARNING: Removing unreachable block (ram,0x0012a168) */
/* WARNING: Removing unreachable block (ram,0x0012a07a) */
/* WARNING: Removing unreachable block (ram,0x0012a086) */
/* WARNING: Removing unreachable block (ram,0x0012a0f2) */
/* WARNING: Removing unreachable block (ram,0x0012a0fe) */
/* WARNING: Removing unreachable block (ram,0x0012a288) */
/* WARNING: Removing unreachable block (ram,0x0012a294) */
/* CarbitECSDK::EventManager::start(CarbitECSDK::IECCallback*) */

undefined4 __thiscall CarbitECSDK::EventManager::start(EventManager *this,IECCallback *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  int *local_5c;
  pthread_mutex_t *local_58;
  EventManager local_54;
  void *local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  int *local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int *local_2c;

  ecLog(1,2,"INFO","[EventManager]start");
  DataMemoryBarrier(0x1b);
  local_54 = *this;
  DataMemoryBarrier(0x1b);
  if (local_54 != (EventManager)0x0) {
    ecLog(1,4,"ERROR","[EventManager]start: already started");
    return 0xffffffff;
  }
  if (param_1 == (IECCallback *)0x0) {
    ecLog(1,4,"ERROR","[EventManager]start: cb is NULL");
    return 0xfffffffe;
  }
  local_58 = (pthread_mutex_t *)(this + 0x2c);
  iVar2 = pthread_mutex_lock(local_58);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  local_50 = (void *)0x0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = (int *)0x0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = (int *)0x0;
  local_54 = (EventManager)0x1;
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                       *)&local_50,0);
  iVar2 = *(int *)(this + 0xc);
  uVar6 = *(undefined4 *)(this + 0x10);
  iVar8 = *(int *)(this + 0x14);
  piVar11 = *(int **)(this + 0x18);
  *(int *)(this + 0xc) = local_48;
  *(int **)(this + 0x18) = local_3c;
  *(undefined4 *)(this + 0x10) = local_44;
  *(int *)(this + 0x14) = local_40;
  iVar3 = *(int *)(this + 0x1c);
  iVar7 = *(int *)(this + 0x20);
  uVar9 = *(undefined4 *)(this + 0x24);
  piVar12 = *(int **)(this + 0x28);
  *(int **)(this + 0x28) = local_2c;
  *(undefined4 *)(this + 0x24) = local_30;
  *(int *)(this + 0x1c) = local_38;
  *(int *)(this + 0x20) = local_34;
  pvVar4 = *(void **)(this + 4);
  uVar13 = *(undefined4 *)(this + 8);
  piVar16 = piVar11 + 1;
  *(void **)(this + 4) = local_50;
  *(undefined4 *)(this + 8) = local_4c;
  local_50 = pvVar4;
  local_4c = uVar13;
  local_48 = iVar2;
  local_44 = uVar6;
  local_40 = iVar8;
  local_3c = piVar11;
  local_38 = iVar3;
  local_34 = iVar7;
  local_30 = uVar9;
  local_2c = piVar12;
  if (piVar16 < piVar12) {
    do {
      piVar18 = piVar16 + 1;
      iVar15 = *piVar16;
      iVar17 = iVar15 + 0x200;
LAB_0012a070:
      do {
        piVar16 = *(int **)(iVar15 + 4);
        if (piVar16 != (int *)0x0) {
          piVar14 = piVar16 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar14);
            iVar10 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar10 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar10 == 1) {
            (**(code **)(*piVar16 + 8))(piVar16);
            DataMemoryBarrier(0x1b);
            piVar14 = piVar16 + 2;
            do {
              ExclusiveAccess(piVar14);
              iVar10 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar10 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar10 == 1) {
              iVar15 = iVar15 + 8;
              (**(code **)(*piVar16 + 0xc))(piVar16);
              if (iVar17 == iVar15) break;
              goto LAB_0012a070;
            }
          }
        }
        iVar15 = iVar15 + 8;
      } while (iVar17 != iVar15);
      piVar16 = piVar18;
    } while (piVar18 < piVar12);
  }
  if (piVar11 != piVar12) {
joined_r0x0012a0be:
    if (iVar2 != iVar8) {
      do {
        piVar16 = *(int **)(iVar2 + 4);
        if (piVar16 != (int *)0x0) {
          piVar11 = piVar16 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar11);
            iVar15 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar15 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar15 == 1) {
            (**(code **)(*piVar16 + 8))(piVar16);
            DataMemoryBarrier(0x1b);
            piVar11 = piVar16 + 2;
            do {
              ExclusiveAccess(piVar11);
              iVar15 = *piVar11;
              bVar1 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar1);
            *piVar11 = iVar15 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar15 == 1) goto code_r0x0012a110;
          }
        }
        iVar2 = iVar2 + 8;
        if (iVar8 == iVar2) break;
      } while( true );
    }
    goto joined_r0x0012a124;
  }
  for (; iVar2 != iVar3; iVar2 = iVar2 + 8) {
    piVar16 = *(int **)(iVar2 + 4);
    if (piVar16 != (int *)0x0) {
      piVar11 = piVar16 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar11);
        iVar7 = *piVar11;
        bVar1 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar1);
      *piVar11 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        (**(code **)(*piVar16 + 8))(piVar16);
        DataMemoryBarrier(0x1b);
        piVar11 = piVar16 + 2;
        do {
          ExclusiveAccess(piVar11);
          iVar7 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 == 1) {
          (**(code **)(*piVar16 + 0xc))(piVar16);
        }
      }
    }
  }
LAB_0012a18a:
  if (local_50 != (void *)0x0) {
    piVar11 = local_2c + 1;
    for (piVar16 = local_3c; piVar16 < piVar11; piVar16 = piVar16 + 1) {
      operator_delete((void *)*piVar16);
    }
    operator_delete(local_50);
  }
  if (local_54 == (EventManager)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  if (local_58 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_58);
    local_54 = (EventManager)0x0;
  }
  DataMemoryBarrier(0x1b);
  *this = (EventManager)0x1;
  DataMemoryBarrier(0x1b);
  *(IECCallback **)(this + 0x78) = param_1;
  puVar5 = operator_new(4);
  *puVar5 = 0;
  local_5c = operator_new(0xc);
  local_5c[1] = (int)this;
  *local_5c = (int)&PTR___State_impl_00322678;
  local_5c[2] = (int)eventLoop;
  std::thread::_M_start_thread(puVar5,&local_5c,pthread_create);
  if (local_5c != (int *)0x0) {
    (**(code **)(*local_5c + 4))();
  }
  *(undefined4 **)(this + 0x7c) = puVar5;
  if ((local_54 == (EventManager)0x0) || (local_58 == (pthread_mutex_t *)0x0)) {
    return 0;
  }
  pthread_mutex_unlock(local_58);
  return 0;
code_r0x0012a110:
  iVar2 = iVar2 + 8;
  (**(code **)(*piVar16 + 0xc))(piVar16);
  goto joined_r0x0012a0be;
joined_r0x0012a124:
  if (iVar3 != iVar7) {
    do {
      piVar16 = *(int **)(iVar7 + 4);
      if (piVar16 != (int *)0x0) {
        piVar11 = piVar16 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar2 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar16 + 8))(piVar16);
          DataMemoryBarrier(0x1b);
          piVar11 = piVar16 + 2;
          do {
            ExclusiveAccess(piVar11);
            iVar2 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) goto code_r0x0012a17a;
        }
      }
      iVar7 = iVar7 + 8;
      if (iVar3 == iVar7) break;
    } while( true );
  }
  goto LAB_0012a18a;
code_r0x0012a17a:
  iVar7 = iVar7 + 8;
  (**(code **)(*piVar16 + 0xc))(piVar16);
  goto joined_r0x0012a124;
}
