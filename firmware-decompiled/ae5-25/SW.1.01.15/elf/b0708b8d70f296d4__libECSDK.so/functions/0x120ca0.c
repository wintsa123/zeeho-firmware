// 功能：ECCustomManager：停止 Work。
// 名称：stopWork
// 地址：0x120ca0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0012131e) */
/* WARNING: Removing unreachable block (ram,0x0012132a) */
/* WARNING: Removing unreachable block (ram,0x00121130) */
/* WARNING: Removing unreachable block (ram,0x0012113c) */
/* WARNING: Removing unreachable block (ram,0x0012104e) */
/* WARNING: Removing unreachable block (ram,0x0012105a) */
/* WARNING: Removing unreachable block (ram,0x0012137c) */
/* WARNING: Removing unreachable block (ram,0x00121388) */
/* WARNING: Removing unreachable block (ram,0x00120f02) */
/* WARNING: Removing unreachable block (ram,0x00120f0e) */
/* WARNING: Removing unreachable block (ram,0x00120e20) */
/* WARNING: Removing unreachable block (ram,0x00120e2c) */
/* WARNING: Removing unreachable block (ram,0x00120e98) */
/* WARNING: Removing unreachable block (ram,0x00120ea4) */
/* WARNING: Removing unreachable block (ram,0x001213a4) */
/* WARNING: Removing unreachable block (ram,0x001210c6) */
/* WARNING: Removing unreachable block (ram,0x001210d2) */
/* WARNING: Removing unreachable block (ram,0x0012121a) */
/* CarbitECSDK::ECCustomManager::stopWork() */

void __thiscall CarbitECSDK::ECCustomManager::stopWork(ECCustomManager *this)

{
  bool bVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  undefined4 uVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  pthread_mutex_t *local_78;
  uint local_74;
  int local_70;
  undefined4 local_6c;
  int local_68;
  int *local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  int *local_54;
  pthread_mutex_t *local_50;
  uint local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  int *local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int *local_2c;

  ecLog(1,2,"INFO","[ECCustomManager]stopWork: begin");
  __mutex = (pthread_mutex_t *)(this + 4);
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  DataMemoryBarrier(0x1b);
  this[0x20] = (ECCustomManager)0x0;
  DataMemoryBarrier(0x1b);
  std::condition_variable::notify_all((condition_variable *)(this + 0xb0));
  releaseThread(this,(thread **)(this + 0x140));
  std::condition_variable::notify_all((condition_variable *)(this + 0xe0));
  releaseThread(this,(thread **)(this + 0x144));
  releaseThread(this,(thread **)(this + 0x148));
  local_50 = (pthread_mutex_t *)(this + 0x110);
  local_4c = local_4c & 0xffffff00;
  iVar2 = pthread_mutex_lock(local_50);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  local_78 = (pthread_mutex_t *)0x0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = (int *)0x0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = (int *)0x0;
  local_4c = CONCAT31(local_4c._1_3_,1);
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                       *)&local_78,0);
  iVar2 = *(int *)(this + 100);
  uVar5 = *(undefined4 *)(this + 0x68);
  iVar7 = *(int *)(this + 0x6c);
  piVar10 = *(int **)(this + 0x70);
  *(int *)(this + 100) = local_70;
  *(undefined4 *)(this + 0x68) = local_6c;
  *(int *)(this + 0x6c) = local_68;
  *(int **)(this + 0x70) = local_64;
  iVar3 = *(int *)(this + 0x74);
  iVar6 = *(int *)(this + 0x78);
  uVar8 = *(undefined4 *)(this + 0x7c);
  piVar11 = *(int **)(this + 0x80);
  *(int *)(this + 0x74) = local_60;
  *(int *)(this + 0x78) = local_5c;
  *(int **)(this + 0x80) = local_54;
  *(undefined4 *)(this + 0x7c) = local_58;
  pvVar4 = *(void **)(this + 0x5c);
  uVar12 = *(uint *)(this + 0x60);
  piVar16 = piVar10 + 1;
  *(__pthread_mutex_s **)(this + 0x5c) = &local_78->__data;
  *(uint *)(this + 0x60) = local_74;
  local_78 = pvVar4;
  local_74 = uVar12;
  local_70 = iVar2;
  local_6c = uVar5;
  local_68 = iVar7;
  local_64 = piVar10;
  local_60 = iVar3;
  local_5c = iVar6;
  local_58 = uVar8;
  local_54 = piVar11;
  if (piVar16 < piVar11) {
    do {
      piVar18 = piVar16 + 1;
      iVar15 = *piVar16;
      iVar17 = iVar15 + 0x200;
LAB_00120e16:
      do {
        piVar16 = *(int **)(iVar15 + 4);
        if (piVar16 != (int *)0x0) {
          piVar13 = piVar16 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar9 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar9 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar9 == 1) {
            (**(code **)(*piVar16 + 8))(piVar16);
            DataMemoryBarrier(0x1b);
            piVar13 = piVar16 + 2;
            do {
              ExclusiveAccess(piVar13);
              iVar9 = *piVar13;
              bVar1 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar1);
            *piVar13 = iVar9 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar9 == 1) {
              iVar15 = iVar15 + 8;
              (**(code **)(*piVar16 + 0xc))(piVar16);
              if (iVar17 == iVar15) break;
              goto LAB_00120e16;
            }
          }
        }
        iVar15 = iVar15 + 8;
      } while (iVar17 != iVar15);
      piVar16 = piVar18;
    } while (piVar18 < piVar11);
  }
  if (piVar10 != piVar11) {
joined_r0x00120e64:
    if (iVar2 != iVar7) {
      do {
        piVar16 = *(int **)(iVar2 + 4);
        if (piVar16 != (int *)0x0) {
          piVar10 = piVar16 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar10);
            iVar15 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar15 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar15 == 1) {
            (**(code **)(*piVar16 + 8))(piVar16);
            DataMemoryBarrier(0x1b);
            piVar10 = piVar16 + 2;
            do {
              ExclusiveAccess(piVar10);
              iVar15 = *piVar10;
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = iVar15 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar15 == 1) goto code_r0x00120eb6;
          }
        }
        iVar2 = iVar2 + 8;
        if (iVar7 == iVar2) break;
      } while( true );
    }
    goto joined_r0x00120eca;
  }
  for (; iVar2 != iVar3; iVar2 = iVar2 + 8) {
    piVar16 = *(int **)(iVar2 + 4);
    if (piVar16 != (int *)0x0) {
      piVar10 = piVar16 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar10);
        iVar6 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 1) {
        (**(code **)(*piVar16 + 8))(piVar16);
        DataMemoryBarrier(0x1b);
        piVar10 = piVar16 + 2;
        do {
          ExclusiveAccess(piVar10);
          iVar6 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 1) {
          (**(code **)(*piVar16 + 0xc))(piVar16);
        }
      }
    }
  }
LAB_00120f30:
  if (local_78 != (void *)0x0) {
    piVar10 = local_54 + 1;
    for (piVar16 = local_64; piVar16 < piVar10; piVar16 = piVar16 + 1) {
      operator_delete((void *)*piVar16);
    }
    operator_delete(local_78);
  }
  if (((char)local_4c != '\0') && (local_50 != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(local_50);
  }
  local_74 = local_74 & 0xffffff00;
  local_78 = (pthread_mutex_t *)(this + 0x128);
  iVar2 = pthread_mutex_lock(local_78);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  local_50 = (pthread_mutex_t *)0x0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = (int *)0x0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = (int *)0x0;
  local_74 = CONCAT31(local_74._1_3_,1);
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                       *)&local_50,0);
  iVar2 = *(int *)(this + 0x8c);
  uVar5 = *(undefined4 *)(this + 0x90);
  iVar7 = *(int *)(this + 0x94);
  piVar10 = *(int **)(this + 0x98);
  *(undefined4 *)(this + 0x90) = local_44;
  *(int *)(this + 0x94) = local_40;
  *(int *)(this + 0x8c) = local_48;
  *(int **)(this + 0x98) = local_3c;
  iVar3 = *(int *)(this + 0x9c);
  iVar6 = *(int *)(this + 0xa0);
  uVar8 = *(undefined4 *)(this + 0xa4);
  piVar11 = *(int **)(this + 0xa8);
  *(int **)(this + 0xa8) = local_2c;
  *(int *)(this + 0xa0) = local_34;
  *(undefined4 *)(this + 0xa4) = local_30;
  *(int *)(this + 0x9c) = local_38;
  pvVar4 = *(void **)(this + 0x84);
  uVar14 = *(undefined4 *)(this + 0x88);
  piVar16 = piVar10 + 1;
  *(__pthread_mutex_s **)(this + 0x84) = &local_50->__data;
  *(uint *)(this + 0x88) = local_4c;
  local_50 = pvVar4;
  local_4c = uVar14;
  local_48 = iVar2;
  local_44 = uVar5;
  local_40 = iVar7;
  local_3c = piVar10;
  local_38 = iVar3;
  local_34 = iVar6;
  local_30 = uVar8;
  local_2c = piVar11;
  if (piVar16 < piVar11) {
    do {
      piVar18 = piVar16 + 1;
      iVar15 = *piVar16;
      iVar17 = iVar15 + 0x200;
LAB_00121044:
      do {
        piVar16 = *(int **)(iVar15 + 4);
        if (piVar16 != (int *)0x0) {
          piVar13 = piVar16 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar9 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar9 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar9 == 1) {
            (**(code **)(*piVar16 + 8))(piVar16);
            DataMemoryBarrier(0x1b);
            piVar13 = piVar16 + 2;
            do {
              ExclusiveAccess(piVar13);
              iVar9 = *piVar13;
              bVar1 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar1);
            *piVar13 = iVar9 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar9 == 1) {
              iVar15 = iVar15 + 8;
              (**(code **)(*piVar16 + 0xc))(piVar16);
              if (iVar17 == iVar15) break;
              goto LAB_00121044;
            }
          }
        }
        iVar15 = iVar15 + 8;
      } while (iVar17 != iVar15);
      piVar16 = piVar18;
    } while (piVar18 < piVar11);
  }
  if (piVar10 != piVar11) {
joined_r0x00121092:
    if (iVar2 != iVar7) {
      do {
        piVar16 = *(int **)(iVar2 + 4);
        if (piVar16 != (int *)0x0) {
          piVar10 = piVar16 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar10);
            iVar15 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar15 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar15 == 1) {
            (**(code **)(*piVar16 + 8))(piVar16);
            DataMemoryBarrier(0x1b);
            piVar10 = piVar16 + 2;
            do {
              ExclusiveAccess(piVar10);
              iVar15 = *piVar10;
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = iVar15 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar15 == 1) goto code_r0x001210e4;
          }
        }
        iVar2 = iVar2 + 8;
        if (iVar7 == iVar2) break;
      } while( true );
    }
    goto joined_r0x001210f8;
  }
  for (; iVar2 != iVar3; iVar2 = iVar2 + 8) {
    piVar16 = *(int **)(iVar2 + 4);
    if (piVar16 != (int *)0x0) {
      piVar10 = piVar16 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar10);
        iVar6 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 1) {
        (**(code **)(*piVar16 + 8))(piVar16);
        DataMemoryBarrier(0x1b);
        piVar10 = piVar16 + 2;
        do {
          ExclusiveAccess(piVar10);
          iVar6 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 1) {
          (**(code **)(*piVar16 + 0xc))(piVar16);
        }
      }
    }
  }
LAB_0012115e:
  if (local_50 != (void *)0x0) {
    piVar10 = local_2c + 1;
    for (piVar16 = local_3c; piVar16 < piVar10; piVar16 = piVar16 + 1) {
      operator_delete((void *)*piVar16);
    }
    operator_delete(local_50);
  }
  if (((char)local_74 != '\0') && (local_78 != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(local_78);
  }
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x40));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  std::
  _Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  ::clear((_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           *)(this + 0x24));
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x40));
  ecLog(1,2,"INFO","[ECCustomManager]stopWork: end");
  if (__mutex == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_unlock(__mutex);
  return;
code_r0x00120eb6:
  iVar2 = iVar2 + 8;
  (**(code **)(*piVar16 + 0xc))(piVar16);
  goto joined_r0x00120e64;
joined_r0x00120eca:
  if (iVar3 != iVar6) {
    do {
      piVar16 = *(int **)(iVar6 + 4);
      if (piVar16 != (int *)0x0) {
        piVar10 = piVar16 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar10);
          iVar2 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar16 + 8))(piVar16);
          DataMemoryBarrier(0x1b);
          piVar10 = piVar16 + 2;
          do {
            ExclusiveAccess(piVar10);
            iVar2 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) goto code_r0x00120f20;
        }
      }
      iVar6 = iVar6 + 8;
      if (iVar3 == iVar6) break;
    } while( true );
  }
  goto LAB_00120f30;
code_r0x00120f20:
  iVar6 = iVar6 + 8;
  (**(code **)(*piVar16 + 0xc))(piVar16);
  goto joined_r0x00120eca;
code_r0x001210e4:
  iVar2 = iVar2 + 8;
  (**(code **)(*piVar16 + 0xc))(piVar16);
  goto joined_r0x00121092;
joined_r0x001210f8:
  if (iVar3 != iVar6) {
    do {
      piVar16 = *(int **)(iVar6 + 4);
      if (piVar16 != (int *)0x0) {
        piVar10 = piVar16 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar10);
          iVar2 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar16 + 8))(piVar16);
          DataMemoryBarrier(0x1b);
          piVar10 = piVar16 + 2;
          do {
            ExclusiveAccess(piVar10);
            iVar2 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) goto code_r0x0012114e;
        }
      }
      iVar6 = iVar6 + 8;
      if (iVar3 == iVar6) break;
    } while( true );
  }
  goto LAB_0012115e;
code_r0x0012114e:
  iVar6 = iVar6 + 8;
  (**(code **)(*piVar16 + 0xc))(piVar16);
  goto joined_r0x001210f8;
}
