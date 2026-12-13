// 功能：P2CService：清除 TTSVRAudioQueue。
// 名称：clearTTSVRAudioQueue
// 地址：0x1121d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00112344) */
/* WARNING: Removing unreachable block (ram,0x00112312) */
/* WARNING: Removing unreachable block (ram,0x0011231e) */
/* CarbitECSDK::P2CService::clearTTSVRAudioQueue(int) */

void __thiscall CarbitECSDK::P2CService::clearTTSVRAudioQueue(P2CService *this,int param_1)

{
  bool bVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  shared_ptr *psVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;

  __mutex = (pthread_mutex_t *)(this + 0x218);
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  local_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = (undefined4 *)0x0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                       *)&local_48,0);
  psVar5 = *(shared_ptr **)(this + 0x68);
  while (*(shared_ptr **)(this + 0x78) != psVar5) {
    while( true ) {
      if (**(int **)psVar5 != param_1) {
        if (local_30 == (undefined4 *)(local_28 + -8)) {
          std::
          deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
          ::_M_push_back_aux<std::shared_ptr<CarbitECSDK::AudioUnit>const&>
                    ((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                      *)&local_48,psVar5);
          psVar5 = *(shared_ptr **)(this + 0x68);
        }
        else {
          if (local_30 != (undefined4 *)0x0) {
            iVar2 = *(int *)(psVar5 + 4);
            *local_30 = *(int **)psVar5;
            local_30[1] = iVar2;
            if (iVar2 != 0) {
              piVar8 = (int *)(iVar2 + 4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar8);
                bVar1 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar1);
              *piVar8 = *piVar8 + 1;
              DataMemoryBarrier(0x1b);
              psVar5 = *(shared_ptr **)(this + 0x68);
            }
          }
          local_30 = local_30 + 2;
        }
      }
      if (psVar5 == (shared_ptr *)(*(int *)(this + 0x70) + -8)) break;
      piVar8 = *(int **)(psVar5 + 4);
      if (piVar8 != (int *)0x0) {
        piVar12 = piVar8 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar12);
          iVar2 = *piVar12;
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar8 + 8))(piVar8);
          DataMemoryBarrier(0x1b);
          piVar12 = piVar8 + 2;
          do {
            ExclusiveAccess(piVar12);
            iVar2 = *piVar12;
            bVar1 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar1);
          *piVar12 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*piVar8 + 0xc))(piVar8);
          }
        }
        psVar5 = *(shared_ptr **)(this + 0x68);
      }
      psVar5 = psVar5 + 8;
      *(shared_ptr **)(this + 0x68) = psVar5;
      if (*(shared_ptr **)(this + 0x78) == psVar5) goto LAB_001122b2;
    }
    std::
    deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
    ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                        *)(this + 0x60));
    psVar5 = *(shared_ptr **)(this + 0x68);
  }
LAB_001122b2:
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar6 = *(undefined4 *)(this + 0x6c);
  uVar9 = *(undefined4 *)(this + 0x70);
  uVar13 = *(undefined4 *)(this + 0x74);
  *(undefined4 *)(this + 0x68) = local_40;
  *(undefined4 *)(this + 0x74) = local_34;
  *(undefined4 *)(this + 0x6c) = local_3c;
  *(undefined4 *)(this + 0x70) = local_38;
  uVar4 = *(undefined4 *)(this + 0x78);
  uVar7 = *(undefined4 *)(this + 0x7c);
  uVar10 = *(undefined4 *)(this + 0x80);
  uVar14 = *(undefined4 *)(this + 0x84);
  *(undefined4 **)(this + 0x78) = local_30;
  *(undefined4 *)(this + 0x7c) = local_2c;
  *(int *)(this + 0x80) = local_28;
  *(undefined4 *)(this + 0x84) = local_24;
  uVar11 = *(undefined4 *)(this + 0x60);
  uVar15 = *(undefined4 *)(this + 100);
  *(undefined4 *)(this + 0x60) = local_48;
  *(undefined4 *)(this + 100) = uStack_44;
  local_48 = uVar11;
  uStack_44 = uVar15;
  local_40 = uVar3;
  local_3c = uVar6;
  local_38 = uVar9;
  local_34 = uVar13;
  local_30 = (undefined4 *)uVar4;
  local_2c = uVar7;
  local_28 = uVar10;
  local_24 = uVar14;
  std::
  deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::~deque((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
            *)&local_48);
  if (__mutex == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_unlock(__mutex);
  return;
}
