// 功能：实现 postEvent：设置、写入或发送数据；调用 block、CarbitECSDK::ECHandler::postEvent、pthread_mutex_lock、std::__throw_system_error、_M_push_back_aux<std::shared_ptr<CarbitECSDK::AEvent>const&>，使用字符串 "DEBUG"，根据条件分支处理，包含循环遍历。
// 名称：postEvent
// 地址：0x182148
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00182402) */
/* WARNING: Removing unreachable block (ram,0x0018240e) */
/* WARNING: Removing unreachable block (ram,0x00182494) */
/* WARNING: Removing unreachable block (ram,0x001823d2) */
/* WARNING: Removing unreachable block (ram,0x0018241e) */
/* WARNING: Removing unreachable block (ram,0x00182426) */
/* WARNING: Removing unreachable block (ram,0x00182436) */
/* WARNING: Removing unreachable block (ram,0x001823d8) */
/* WARNING: Removing unreachable block (ram,0x001823e4) */
/* WARNING: Removing unreachable block (ram,0x0018237e) */
/* WARNING: Removing unreachable block (ram,0x0018238c) */
/* CarbitECSDK::ECHandler::postEvent(std::shared_ptr<CarbitECSDK::AEvent> const&, unsigned short) */

ECHandler __thiscall
CarbitECSDK::ECHandler::postEvent(ECHandler *this,shared_ptr *param_1,ushort param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  pthread_mutex_t *__mutex;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  ECHandler EVar9;
  undefined4 local_40;
  int *local_3c;
  ECDelayEvent *local_38 [2];
  code *local_30;
  code *local_2c;

  __mutex = (pthread_mutex_t *)(this + 0x54);
  iVar4 = pthread_mutex_lock(__mutex);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  EVar9 = this[0xc0];
  bVar2 = true;
  if (EVar9 != (ECHandler)0x0) {
    if (param_2 == 0) {
      puVar5 = *(undefined4 **)(this + 0x44);
      if (puVar5 == (undefined4 *)(*(int *)(this + 0x4c) + -8)) {
        std::
        deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
        ::_M_push_back_aux<std::shared_ptr<CarbitECSDK::AEvent>const&>
                  ((deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                    *)(this + 0x2c),param_1);
      }
      else if (puVar5 == (undefined4 *)0x0) {
        *(undefined4 *)(this + 0x44) = 8;
      }
      else {
        iVar4 = *(int *)(param_1 + 4);
        *puVar5 = *(undefined4 *)param_1;
        puVar5[1] = iVar4;
        if (iVar4 == 0) {
          *(undefined4 **)(this + 0x44) = puVar5 + 2;
        }
        else {
          piVar6 = (int *)(iVar4 + 4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar6);
            bVar2 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar2);
          *piVar6 = *piVar6 + 1;
          DataMemoryBarrier(0x1b);
          *(int *)(this + 0x44) = *(int *)(this + 0x44) + 8;
        }
      }
      if (__mutex != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(__mutex);
      }
      bVar2 = __mutex == (pthread_mutex_t *)0x0;
      std::condition_variable::notify_one((condition_variable *)(this + 0x70));
    }
    else {
      iVar4 = AEvent::isSync(*(AEvent **)param_1);
      if (iVar4 == 0) {
        iVar4 = pthread_mutex_lock((pthread_mutex_t *)(this + 0xc4));
        if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_system_error(iVar4);
        }
        puVar5 = operator_new(0x10);
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        std::
        _Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
        ::_M_insert_unique<CarbitECSDK::ECDelayEvent*const&>(local_38);
        piVar8 = *(int **)(param_1 + 4);
        piVar6 = (int *)puVar5[1];
        *puVar5 = *(undefined4 *)param_1;
        if (piVar8 != piVar6) {
          if (piVar8 != (int *)0x0) {
            piVar6 = piVar8 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar6);
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = *piVar6 + 1;
            DataMemoryBarrier(0x1b);
            piVar6 = (int *)puVar5[1];
          }
          if (piVar6 != (int *)0x0) {
            piVar7 = piVar6 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar7);
              iVar4 = *piVar7;
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = iVar4 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar4 == 1) {
              (**(code **)(*piVar6 + 8))(piVar6);
              DataMemoryBarrier(0x1b);
              piVar7 = piVar6 + 2;
              do {
                ExclusiveAccess(piVar7);
                iVar4 = *piVar7;
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = iVar4 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar4 == 1) {
                (**(code **)(*piVar6 + 0xc))(piVar6);
              }
            }
          }
          puVar5[1] = piVar8;
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECTimerManager>::sOnceFlag,
                   Singleton<CarbitECSDK::ECTimerManager>::createInstance);
        uVar3 = Singleton<CarbitECSDK::ECTimerManager>::sInstance;
        local_30 = (code *)0x0;
        local_38[0] = operator_new(0xc);
        *(ECHandler **)(local_38[0] + 8) = this;
        *(code **)local_38[0] = handleDelayTimer;
        *(undefined4 *)(local_38[0] + 4) = 0;
        local_2c = std::
                   _Function_handler<int(void*),std::_Bind<int(CarbitECSDK::ECHandler::*(CarbitECSDK::ECHandler*,std::_Placeholder<1>))(void*)>>
                   ::_M_invoke;
        local_30 = std::_Function_base::
                   _Base_manager<std::_Bind<int(CarbitECSDK::ECHandler::*(CarbitECSDK::ECHandler*,std::_Placeholder<1>))(void*)>>
                   ::_M_manager;
        ECTimerManager::addTimer(&local_40,uVar3,local_38,param_2,puVar5);
        piVar6 = local_3c;
        uVar3 = local_40;
        piVar8 = (int *)puVar5[3];
        local_40 = 0;
        local_3c = (int *)0x0;
        puVar5[2] = uVar3;
        puVar5[3] = piVar6;
        if (piVar8 != (int *)0x0) {
          piVar6 = piVar8 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar6);
            iVar4 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 == 1) {
            (**(code **)(*piVar8 + 8))(piVar8);
            DataMemoryBarrier(0x1b);
            piVar6 = piVar8 + 2;
            do {
              ExclusiveAccess(piVar6);
              iVar4 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar4 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar4 == 1) {
              (**(code **)(*piVar8 + 0xc))(piVar8);
            }
            piVar6 = local_3c;
            if (local_3c != (int *)0x0) {
              piVar8 = local_3c + 1;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar8);
                iVar4 = *piVar8;
                bVar1 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar1);
              *piVar8 = iVar4 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar4 == 1) {
                (**(code **)(*local_3c + 8))(local_3c);
                DataMemoryBarrier(0x1b);
                piVar8 = piVar6 + 2;
                do {
                  ExclusiveAccess(piVar8);
                  iVar4 = *piVar8;
                  bVar1 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar1);
                *piVar8 = iVar4 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar4 == 1) {
                  (**(code **)(*piVar6 + 0xc))(piVar6);
                }
              }
            }
          }
        }
        if (local_30 != (code *)0x0) {
          (*local_30)(local_38,local_38,3);
        }
        pthread_mutex_unlock((pthread_mutex_t *)(this + 0xc4));
      }
      else {
        ecLog(1,1,"DEBUG","[%s]postEventSync delay event not support",*(undefined4 *)(this + 0xc));
        EVar9 = (ECHandler)0x0;
      }
    }
    if (!bVar2) {
      return EVar9;
    }
  }
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  return EVar9;
}
