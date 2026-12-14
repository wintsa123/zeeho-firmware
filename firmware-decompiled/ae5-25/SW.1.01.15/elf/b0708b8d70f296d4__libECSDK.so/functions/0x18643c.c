// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、CarbitECSDK::ECTimerManager::addTimer、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_00185ef0_1、DAT_002cc49c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0018643c
// 地址：0x18643c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00186a64) */
/* WARNING: Removing unreachable block (ram,0x00186a72) */
/* WARNING: Removing unreachable block (ram,0x00186b30) */
/* WARNING: Removing unreachable block (ram,0x0018697c) */
/* WARNING: Removing unreachable block (ram,0x0018698a) */
/* WARNING: Removing unreachable block (ram,0x00186ac2) */
/* WARNING: Removing unreachable block (ram,0x00186ad0) */
/* WARNING: Removing unreachable block (ram,0x00186b38) */
/* WARNING: Removing unreachable block (ram,0x00186a06) */
/* WARNING: Removing unreachable block (ram,0x00186a14) */
/* WARNING: Removing unreachable block (ram,0x00186a96) */
/* WARNING: Removing unreachable block (ram,0x00186aa4) */
/* WARNING: Removing unreachable block (ram,0x001869da) */
/* WARNING: Removing unreachable block (ram,0x001869e8) */
/* WARNING: Removing unreachable block (ram,0x00186a38) */
/* WARNING: Removing unreachable block (ram,0x00186a46) */
/* WARNING: Removing unreachable block (ram,0x00186b40) */
/* WARNING: Removing unreachable block (ram,0x00186b20) */
/* WARNING: Removing unreachable block (ram,0x00186b28) */
/* WARNING: Removing unreachable block (ram,0x00186af4) */
/* WARNING: Removing unreachable block (ram,0x00186b02) */
/* WARNING: Removing unreachable block (ram,0x001869a8) */
/* WARNING: Removing unreachable block (ram,0x001869b6) */
/* WARNING: Removing unreachable block (ram,0x0018694a) */
/* WARNING: Removing unreachable block (ram,0x00186958) */
/* WARNING: Removing unreachable block (ram,0x001868ec) */
/* WARNING: Removing unreachable block (ram,0x001868f8) */

void FUN_0018643c(void)

{
  bool bVar1;
  ECTimerManager *pEVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 local_74;
  int *local_70;
  undefined4 local_6c;
  int *local_68;
  undefined4 local_64;
  int *local_60;
  undefined4 local_5c;
  int *local_58;
  undefined4 local_54;
  int *local_50;
  undefined4 local_4c;
  int *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined1 auStack_38 [8];
  code *local_30;
  undefined1 *local_2c;

  local_3c = (undefined4 *)0x0;
  local_44 = (undefined4 *)0x0;
  local_40 = (undefined4 *)0x0;
  local_74 = 0;
  local_70 = (int *)0x0;
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECTimerManager>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::ECTimerManager>::createInstance);
  pEVar2 = CarbitECSDK::Singleton<CarbitECSDK::ECTimerManager>::sInstance;
  do {
    local_2c = (undefined1 *)0x185f11;
    local_30 = FUN_00185e80 + 1;
    CarbitECSDK::ECTimerManager::addTimer(&local_6c,pEVar2,auStack_38,1000,"0");
    piVar6 = local_68;
    local_74 = local_6c;
    piVar8 = local_70;
    local_6c = 0;
    local_68 = (int *)0x0;
    local_70 = piVar6;
    if (piVar8 != (int *)0x0) {
      piVar6 = piVar8 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        (**(code **)(*piVar8 + 8))(piVar8);
        DataMemoryBarrier(0x1b);
        piVar6 = piVar8 + 2;
        do {
          ExclusiveAccess(piVar6);
          iVar5 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 1) {
          (**(code **)(*piVar8 + 0xc))(piVar8);
        }
        piVar8 = local_68;
        if (local_68 != (int *)0x0) {
          piVar6 = local_68 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar6);
            iVar5 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 1) {
            (**(code **)(*local_68 + 8))(local_68);
            DataMemoryBarrier(0x1b);
            piVar6 = piVar8 + 2;
            do {
              ExclusiveAccess(piVar6);
              iVar5 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 == 1) {
              (**(code **)(*piVar8 + 0xc))(piVar8);
            }
          }
        }
      }
    }
    if (local_30 != (code *)0x0) {
      (*local_30)(auStack_38,auStack_38,3);
    }
    if (local_40 == local_3c) {
      std::
      vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
      ::_M_realloc_insert<std::shared_ptr<CarbitECSDK::ECTimer>const&>
                ((vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                  *)&local_44,local_40,&local_74);
    }
    else {
      if (local_40 != (undefined4 *)0x0) {
        *local_40 = local_74;
        local_40[1] = local_70;
        if (local_70 != (int *)0x0) {
          piVar8 = local_70 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar8);
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0x1b);
        }
      }
      local_40 = local_40 + 2;
    }
    local_2c = (undefined1 *)0x185f39;
    local_30 = FUN_00185e9c + 1;
    CarbitECSDK::ECTimerManager::addTimer(&local_64,pEVar2,auStack_38,1000,"1");
    piVar6 = local_60;
    local_74 = local_64;
    piVar8 = local_70;
    local_64 = 0;
    local_60 = (int *)0x0;
    local_70 = piVar6;
    if (piVar8 != (int *)0x0) {
      piVar6 = piVar8 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        (**(code **)(*piVar8 + 8))(piVar8);
        DataMemoryBarrier(0x1b);
        piVar6 = piVar8 + 2;
        do {
          ExclusiveAccess(piVar6);
          iVar5 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 1) {
          (**(code **)(*piVar8 + 0xc))(piVar8);
        }
        piVar8 = local_60;
        if (local_60 != (int *)0x0) {
          piVar6 = local_60 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar6);
            iVar5 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 1) {
            (**(code **)(*local_60 + 8))(local_60);
            DataMemoryBarrier(0x1b);
            piVar6 = piVar8 + 2;
            do {
              ExclusiveAccess(piVar6);
              iVar5 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 == 1) {
              (**(code **)(*piVar8 + 0xc))(piVar8);
            }
          }
        }
      }
    }
    if (local_30 != (code *)0x0) {
      (*local_30)(auStack_38,auStack_38,3);
    }
    if (local_40 == local_3c) {
      std::
      vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
      ::_M_realloc_insert<std::shared_ptr<CarbitECSDK::ECTimer>const&>
                ((vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                  *)&local_44,local_40,&local_74);
    }
    else {
      if (local_40 != (undefined4 *)0x0) {
        *local_40 = local_74;
        local_40[1] = local_70;
        if (local_70 != (int *)0x0) {
          piVar8 = local_70 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar8);
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0x1b);
        }
      }
      local_40 = local_40 + 2;
    }
    local_2c = (undefined1 *)0x185ff9;
    local_30 = FUN_00185eb8 + 1;
    CarbitECSDK::ECTimerManager::addTimer(&local_5c,pEVar2,auStack_38,100,"2");
    piVar6 = local_58;
    local_74 = local_5c;
    piVar8 = local_70;
    local_5c = 0;
    local_58 = (int *)0x0;
    local_70 = piVar6;
    if (piVar8 != (int *)0x0) {
      piVar6 = piVar8 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        (**(code **)(*piVar8 + 8))(piVar8);
        DataMemoryBarrier(0x1b);
        piVar6 = piVar8 + 2;
        do {
          ExclusiveAccess(piVar6);
          iVar5 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 1) {
          (**(code **)(*piVar8 + 0xc))(piVar8);
        }
        piVar8 = local_58;
        if (local_58 != (int *)0x0) {
          piVar6 = local_58 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar6);
            iVar5 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 1) {
            (**(code **)(*local_58 + 8))(local_58);
            DataMemoryBarrier(0x1b);
            piVar6 = piVar8 + 2;
            do {
              ExclusiveAccess(piVar6);
              iVar5 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 == 1) {
              (**(code **)(*piVar8 + 0xc))(piVar8);
            }
          }
        }
      }
    }
    if (local_30 != (code *)0x0) {
      (*local_30)(auStack_38,auStack_38,3);
    }
    if (local_40 == local_3c) {
      std::
      vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
      ::_M_realloc_insert<std::shared_ptr<CarbitECSDK::ECTimer>const&>
                ((vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                  *)&local_44,local_40,&local_74);
    }
    else {
      if (local_40 != (undefined4 *)0x0) {
        *local_40 = local_74;
        local_40[1] = local_70;
        if (local_70 != (int *)0x0) {
          piVar8 = local_70 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar8);
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0x1b);
        }
      }
      local_40 = local_40 + 2;
    }
    local_2c = (undefined1 *)0x185fd1;
    local_30 = FUN_00185ed4 + 1;
    CarbitECSDK::ECTimerManager::addTimer(&local_54,pEVar2,auStack_38,500,"3");
    piVar6 = local_50;
    local_74 = local_54;
    piVar8 = local_70;
    local_54 = 0;
    local_50 = (int *)0x0;
    local_70 = piVar6;
    if (piVar8 != (int *)0x0) {
      piVar6 = piVar8 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        (**(code **)(*piVar8 + 8))(piVar8);
        DataMemoryBarrier(0x1b);
        piVar6 = piVar8 + 2;
        do {
          ExclusiveAccess(piVar6);
          iVar5 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 1) {
          (**(code **)(*piVar8 + 0xc))(piVar8);
        }
        piVar8 = local_50;
        if (local_50 != (int *)0x0) {
          piVar6 = local_50 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar6);
            iVar5 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 1) {
            (**(code **)(*local_50 + 8))(local_50);
            DataMemoryBarrier(0x1b);
            piVar6 = piVar8 + 2;
            do {
              ExclusiveAccess(piVar6);
              iVar5 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 == 1) {
              (**(code **)(*piVar8 + 0xc))(piVar8);
            }
          }
        }
      }
    }
    if (local_30 != (code *)0x0) {
      (*local_30)(auStack_38,auStack_38,3);
    }
    if (local_40 == local_3c) {
      std::
      vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
      ::_M_realloc_insert<std::shared_ptr<CarbitECSDK::ECTimer>const&>
                ((vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                  *)&local_44,local_40,&local_74);
    }
    else {
      if (local_40 != (undefined4 *)0x0) {
        *local_40 = local_74;
        local_40[1] = local_70;
        if (local_70 != (int *)0x0) {
          piVar8 = local_70 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar8);
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0x1b);
        }
      }
      local_40 = local_40 + 2;
    }
    local_2c = &LAB_00185ef0_1;
    local_30 = FUN_00185ef4 + 1;
    CarbitECSDK::ECTimerManager::addTimer(&local_4c,pEVar2,auStack_38,1,&DAT_002cc49c);
    piVar6 = local_48;
    local_74 = local_4c;
    piVar8 = local_70;
    local_4c = 0;
    local_48 = (int *)0x0;
    local_70 = piVar6;
    if (piVar8 != (int *)0x0) {
      piVar6 = piVar8 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        (**(code **)(*piVar8 + 8))(piVar8);
        DataMemoryBarrier(0x1b);
        piVar6 = piVar8 + 2;
        do {
          ExclusiveAccess(piVar6);
          iVar5 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 1) {
          (**(code **)(*piVar8 + 0xc))(piVar8);
        }
        piVar8 = local_48;
        if (local_48 != (int *)0x0) {
          piVar6 = local_48 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar6);
            iVar5 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 1) {
            (**(code **)(*local_48 + 8))(local_48);
            DataMemoryBarrier(0x1b);
            piVar6 = piVar8 + 2;
            do {
              ExclusiveAccess(piVar6);
              iVar5 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 == 1) {
              (**(code **)(*piVar8 + 0xc))(piVar8);
            }
          }
        }
      }
    }
    if (local_30 != (code *)0x0) {
      (*local_30)(auStack_38,auStack_38,3);
    }
    if (local_40 == local_3c) {
      std::
      vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
      ::_M_realloc_insert<std::shared_ptr<CarbitECSDK::ECTimer>const&>
                ((vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                  *)&local_44,local_40,&local_74);
    }
    else {
      if (local_40 != (undefined4 *)0x0) {
        *local_40 = local_74;
        local_40[1] = local_70;
        if (local_70 != (int *)0x0) {
          piVar8 = local_70 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar8);
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0x1b);
        }
      }
      local_40 = local_40 + 2;
    }
    CarbitECSDK::Util::sleep(2000);
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECTimerManager>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::ECTimerManager>::createInstance);
    CarbitECSDK::ECTimerManager::removeTimer
              (CarbitECSDK::Singleton<CarbitECSDK::ECTimerManager>::sInstance,(vector *)&local_44);
    puVar4 = local_40;
    puVar3 = local_44;
    if (local_44 != local_40) {
      puVar7 = local_44;
LAB_001868dc:
      do {
        piVar8 = (int *)puVar7[1];
        if (piVar8 != (int *)0x0) {
          piVar6 = piVar8 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar6);
            iVar5 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 1) {
            (**(code **)(*piVar8 + 8))(piVar8);
            DataMemoryBarrier(0x1b);
            piVar6 = piVar8 + 2;
            do {
              ExclusiveAccess(piVar6);
              iVar5 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 == 1) {
              puVar7 = puVar7 + 2;
              (**(code **)(*piVar8 + 0xc))(piVar8);
              if (puVar4 == puVar7) break;
              goto LAB_001868dc;
            }
          }
        }
        puVar7 = puVar7 + 2;
      } while (puVar4 != puVar7);
    }
    local_40 = puVar3;
    CarbitECSDK::Util::sleep(2000);
  } while( true );
}
