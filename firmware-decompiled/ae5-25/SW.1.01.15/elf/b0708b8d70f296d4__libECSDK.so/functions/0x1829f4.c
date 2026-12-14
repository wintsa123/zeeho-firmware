// 功能：实现 loopEvent：处理相关业务逻辑；调用 block、CarbitECSDK::ECHandler::loopEvent、ecLog、DataMemoryBarrier、pthread_mutex_lock，使用字符串 "DEBUG"，并访问全局量 LAB_00182a24，根据条件分支处理。
// 名称：loopEvent
// 地址：0x1829f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00182c88) */
/* WARNING: Removing unreachable block (ram,0x00182c44) */
/* WARNING: Removing unreachable block (ram,0x00182cfe) */
/* WARNING: Removing unreachable block (ram,0x00182c94) */
/* WARNING: Removing unreachable block (ram,0x00182ca2) */
/* WARNING: Removing unreachable block (ram,0x00182dcc) */
/* WARNING: Removing unreachable block (ram,0x00182dd4) */
/* WARNING: Removing unreachable block (ram,0x00182de2) */
/* WARNING: Removing unreachable block (ram,0x00182cc4) */
/* WARNING: Removing unreachable block (ram,0x00182cd2) */
/* WARNING: Removing unreachable block (ram,0x00182c4c) */
/* WARNING: Removing unreachable block (ram,0x00182c5a) */
/* CarbitECSDK::ECHandler::loopEvent() */

undefined4 __thiscall CarbitECSDK::ECHandler::loopEvent(ECHandler *this)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  ECHandler *pEVar5;
  int *piVar6;
  int *piVar7;
  AEvent *local_30;
  int *local_2c;
  pthread_mutex_t *local_28;
  char local_24;

  pEVar5 = this + 8;
  ecLog(1,1,"DEBUG","[%s]loopEvent begin",*(undefined4 *)(this + 0xc));
LAB_00182a24:
  DataMemoryBarrier(0x1b);
  iVar2 = *(int *)pEVar5;
  DataMemoryBarrier(0x1b);
  do {
    if (iVar2 != 2) {
LAB_00182bc8:
      ecLog(1,1,"DEBUG","[%s]loopEvent end",*(undefined4 *)(this + 0xc));
      return 0xffffffff;
    }
    local_28 = (pthread_mutex_t *)(this + 0x54);
    local_30 = (AEvent *)0x0;
    local_2c = (int *)0x0;
    local_24 = '\0';
    iVar2 = pthread_mutex_lock(local_28);
    if (iVar2 != 0) goto LAB_00182e0e;
    local_24 = '\x01';
    while( true ) {
      piVar7 = local_2c;
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if ((*(int *)pEVar5 != 2) || (*(int *)(this + 0x34) != *(int *)(this + 0x44))) break;
      std::condition_variable::wait((condition_variable *)(this + 0x70),(unique_lock *)&local_28);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*(int *)pEVar5 != 2) {
      if ((local_24 != '\0') && (local_28 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(local_28);
        piVar7 = local_2c;
      }
      local_2c = piVar7;
      if (piVar7 != (int *)0x0) {
        piVar6 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar6);
          iVar2 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar7 + 8))(piVar7);
          DataMemoryBarrier(0x1b);
          piVar6 = piVar7 + 2;
          do {
            ExclusiveAccess(piVar6);
            iVar2 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*piVar7 + 0xc))(piVar7);
          }
        }
      }
      goto LAB_00182bc8;
    }
    puVar3 = *(undefined4 **)(this + 0x34);
    if (*(undefined4 **)(this + 0x44) == puVar3) {
      if ((local_24 != '\0') && (local_28 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(local_28);
        piVar7 = local_2c;
      }
      local_2c = piVar7;
      if (piVar7 == (int *)0x0) goto LAB_00182a24;
      piVar6 = piVar7 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar2 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 != 1) goto LAB_00182a24;
      (**(code **)(*piVar7 + 8))(piVar7);
      DataMemoryBarrier(0x1b);
      piVar6 = piVar7 + 2;
      do {
        ExclusiveAccess(piVar6);
        iVar2 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar2 + -1;
    }
    else {
      local_30 = (AEvent *)*puVar3;
      piVar6 = (int *)puVar3[1];
      if (piVar6 != local_2c) {
        if (piVar6 == (int *)0x0) {
          if (local_2c != (int *)0x0) goto LAB_00182ad2;
        }
        else {
          piVar4 = piVar6 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + 1;
          DataMemoryBarrier(0x1b);
          if (local_2c != (int *)0x0) {
LAB_00182ad2:
            piVar4 = local_2c + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar4);
              iVar2 = *piVar4;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = iVar2 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar2 == 1) {
              (**(code **)(*local_2c + 8))(local_2c);
              DataMemoryBarrier(0x1b);
              piVar4 = piVar7 + 2;
              do {
                ExclusiveAccess(piVar4);
                iVar2 = *piVar4;
                bVar1 = (bool)hasExclusiveAccess(piVar4);
              } while (!bVar1);
              *piVar4 = iVar2 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar2 == 1) {
                (**(code **)(*piVar7 + 0xc))(piVar7);
              }
            }
          }
          puVar3 = *(undefined4 **)(this + 0x34);
        }
        local_2c = piVar6;
      }
      if (puVar3 == (undefined4 *)(*(int *)(this + 0x3c) + -8)) {
        std::
        deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
        ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                            *)(this + 0x2c));
      }
      else {
        piVar7 = (int *)puVar3[1];
        if (piVar7 != (int *)0x0) {
          piVar6 = piVar7 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar6);
            iVar2 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*piVar7 + 8))(piVar7);
            DataMemoryBarrier(0x1b);
            piVar6 = piVar7 + 2;
            do {
              ExclusiveAccess(piVar6);
              iVar2 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar2 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar2 == 1) {
              (**(code **)(*piVar7 + 0xc))(piVar7);
            }
          }
          puVar3 = *(undefined4 **)(this + 0x34);
        }
        *(undefined4 **)(this + 0x34) = puVar3 + 2;
      }
      if ((local_24 != '\0') && (local_28 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(local_28);
      }
      if (*(int *)(this + 0xa8) == 0) {
        iVar2 = std::__throw_bad_function_call();
LAB_00182e0e:
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar2);
      }
      (**(code **)(this + 0xac))(this + 0xa0,&local_30);
      iVar2 = AEvent::isSync(local_30);
      if (iVar2 != 0) {
        AEvent::notifyEvent(local_30);
      }
      piVar7 = local_2c;
      if (local_2c == (int *)0x0) goto LAB_00182a24;
      piVar6 = local_2c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar2 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 != 1) goto LAB_00182a24;
      (**(code **)(*local_2c + 8))(local_2c);
      DataMemoryBarrier(0x1b);
      piVar6 = piVar7 + 2;
      do {
        ExclusiveAccess(piVar6);
        iVar2 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar2 + -1;
    }
    DataMemoryBarrier(0x1b);
    if (iVar2 != 1) goto LAB_00182a24;
    (**(code **)(*piVar7 + 0xc))(piVar7);
    DataMemoryBarrier(0x1b);
    iVar2 = *(int *)pEVar5;
    DataMemoryBarrier(0x1b);
  } while( true );
}
