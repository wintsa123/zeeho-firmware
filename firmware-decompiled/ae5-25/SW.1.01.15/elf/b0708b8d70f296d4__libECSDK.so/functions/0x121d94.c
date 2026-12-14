// 功能：实现 replyCustomData：处理相关业务逻辑；调用 block、CarbitECSDK::ECCustomManager::replyCustomData、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 PTR___Sp_counted_ptr_inplace_00321ec0，根据条件分支处理，包含循环遍历。
// 名称：replyCustomData
// 地址：0x121d94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00121b96) */
/* WARNING: Removing unreachable block (ram,0x00121ba4) */
/* WARNING: Removing unreachable block (ram,0x00121c84) */
/* WARNING: Removing unreachable block (ram,0x00121c92) */
/* WARNING: Removing unreachable block (ram,0x00121a42) */
/* WARNING: Removing unreachable block (ram,0x00121a58) */
/* WARNING: Removing unreachable block (ram,0x00121d4e) */
/* WARNING: Removing unreachable block (ram,0x00121a62) */
/* WARNING: Removing unreachable block (ram,0x00121a86) */
/* WARNING: Removing unreachable block (ram,0x00121ab4) */
/* WARNING: Removing unreachable block (ram,0x00121ab8) */
/* WARNING: Removing unreachable block (ram,0x00121ac2) */
/* WARNING: Removing unreachable block (ram,0x00121a96) */
/* WARNING: Removing unreachable block (ram,0x00121aa0) */
/* WARNING: Removing unreachable block (ram,0x00121cbe) */
/* WARNING: Removing unreachable block (ram,0x00121ac4) */
/* WARNING: Removing unreachable block (ram,0x00121af4) */
/* WARNING: Removing unreachable block (ram,0x00121af8) */
/* WARNING: Removing unreachable block (ram,0x00121b00) */
/* WARNING: Removing unreachable block (ram,0x00121b08) */
/* WARNING: Removing unreachable block (ram,0x00121b0e) */
/* WARNING: Removing unreachable block (ram,0x00121b14) */
/* WARNING: Removing unreachable block (ram,0x00121b24) */
/* WARNING: Removing unreachable block (ram,0x00121b34) */
/* WARNING: Removing unreachable block (ram,0x00121b3a) */
/* WARNING: Removing unreachable block (ram,0x00121b46) */
/* WARNING: Removing unreachable block (ram,0x00121d0c) */
/* WARNING: Removing unreachable block (ram,0x00121b4c) */
/* WARNING: Removing unreachable block (ram,0x00121bf8) */
/* WARNING: Removing unreachable block (ram,0x00121bfe) */
/* WARNING: Removing unreachable block (ram,0x00121c04) */
/* WARNING: Removing unreachable block (ram,0x00121c2a) */
/* WARNING: Removing unreachable block (ram,0x00121c30) */
/* WARNING: Removing unreachable block (ram,0x00121c3c) */
/* CarbitECSDK::ECCustomManager::replyCustomData(CarbitECSDK::ECCustomProtocol::ECCustomData&,
   unsigned int) */

undefined4 __thiscall
CarbitECSDK::ECCustomManager::replyCustomData
          (ECCustomManager *this,ECCustomData *param_1,uint param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  ECCustomManager *pEVar5;
  int iVar6;
  undefined4 uStack_38;
  int *piStack_34;
  pthread_mutex_t *ppStack_30;
  char cStack_2c;

  pEVar5 = this + 0x1c;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pEVar5);
    iVar6 = *(int *)pEVar5;
    bVar1 = (bool)hasExclusiveAccess(pEVar5);
  } while (!bVar1);
  *(int *)pEVar5 = iVar6 + 1;
  DataMemoryBarrier(0x1b);
  *(uint *)(param_1 + 8) = param_2;
  *(int *)(param_1 + 4) = iVar6 + 1;
  uStack_38 = 0;
  piStack_34 = (int *)0x0;
  piVar2 = operator_new(0x98);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_00321ec0;
  AEvent::AEvent((AEvent *)(piVar2 + 4),0x1d,(AEventListner *)0x0,0);
  piStack_34 = piVar2;
  uStack_38 = (**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  makeEvent(this,param_1,(shared_ptr *)&uStack_38);
  ppStack_30 = (pthread_mutex_t *)(this + 0x110);
  cStack_2c = 0;
  iVar6 = pthread_mutex_lock(ppStack_30);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  puVar3 = *(undefined4 **)(this + 0x74);
  cStack_2c = '\x01';
  if (puVar3 == (undefined4 *)(*(int *)(this + 0x7c) + -8)) {
    std::
    deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
    ::_M_push_back_aux<std::shared_ptr<CarbitECSDK::AEvent>const&>
              ((deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                *)(this + 0x5c),(shared_ptr *)&uStack_38);
    if (cStack_2c == '\0') {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
  }
  else if (puVar3 == (undefined4 *)0x0) {
    *(undefined4 *)(this + 0x74) = 8;
  }
  else {
    *puVar3 = uStack_38;
    puVar3[1] = piStack_34;
    if (piStack_34 == (int *)0x0) {
      *(undefined4 **)(this + 0x74) = puVar3 + 2;
    }
    else {
      piVar2 = piStack_34 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      DataMemoryBarrier(0x1b);
      *(int *)(this + 0x74) = *(int *)(this + 0x74) + 8;
    }
  }
  if (ppStack_30 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(ppStack_30);
    cStack_2c = '\0';
  }
  std::condition_variable::notify_all((condition_variable *)(this + 0xb0));
  piVar2 = piStack_34;
  if ((cStack_2c != '\0') && (ppStack_30 != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(ppStack_30);
    piVar2 = piStack_34;
  }
  if (piVar2 != (int *)0x0) {
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      piStack_34 = piVar2;
      (**(code **)(*piVar2 + 8))(piVar2);
      DataMemoryBarrier(0x1b);
      piVar4 = piVar2 + 2;
      do {
        ExclusiveAccess(piVar4);
        iVar6 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 1) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  return 0;
}
