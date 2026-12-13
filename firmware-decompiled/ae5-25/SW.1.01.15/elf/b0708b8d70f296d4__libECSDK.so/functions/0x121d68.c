// 功能：ECCustomManager：发送 CustomData。
// 名称：sendCustomData
// 地址：0x121d68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00121b96) */
/* WARNING: Removing unreachable block (ram,0x00121ba4) */
/* WARNING: Removing unreachable block (ram,0x00121c84) */
/* WARNING: Removing unreachable block (ram,0x00121c92) */
/* WARNING: Removing unreachable block (ram,0x00121c2a) */
/* WARNING: Removing unreachable block (ram,0x00121c30) */
/* WARNING: Removing unreachable block (ram,0x00121c3c) */
/* CarbitECSDK::ECCustomManager::sendCustomData(CarbitECSDK::ECCustomProtocol::ECCustomData&, int,
   CarbitECSDK::ECCustomProtocol::ICustomDataResponse*) */

undefined4 __thiscall
CarbitECSDK::ECCustomManager::sendCustomData
          (ECCustomManager *this,ECCustomData *param_1,int param_2,ICustomDataResponse *param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  _Hash_node *p_Var5;
  uint extraout_r1;
  uint extraout_r1_00;
  int *piVar6;
  undefined4 *puVar7;
  ECCustomManager *pEVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int *piVar13;
  undefined4 uStack_38;
  int *piStack_34;
  pthread_mutex_t *ppStack_30;
  char cStack_2c;

  pEVar8 = this + 0x1c;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pEVar8);
    iVar10 = *(int *)pEVar8;
    bVar1 = (bool)hasExclusiveAccess(pEVar8);
  } while (!bVar1);
  *(int *)pEVar8 = iVar10 + 1;
  DataMemoryBarrier(0x1b);
  *(int *)(param_1 + 4) = iVar10 + 1;
  *(undefined4 *)(param_1 + 8) = 0;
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
  if (param_3 != (ICustomDataResponse *)0x0) {
    ppStack_30 = (pthread_mutex_t *)(this + 0x40);
    cStack_2c = 0;
    iVar10 = pthread_mutex_lock(ppStack_30);
    if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar10);
    }
    uVar11 = *(undefined4 *)(this + 0x28);
    uVar9 = *(uint *)(param_1 + 4);
    cStack_2c = '\x01';
    __aeabi_uidivmod(uVar9,uVar11);
    piVar2 = *(int **)(*(int *)(this + 0x24) + extraout_r1 * 4);
    if (piVar2 != (int *)0x0) {
      uVar12 = ((int *)*piVar2)[1];
      piVar13 = (int *)*piVar2;
      do {
        if (uVar9 == uVar12) {
          iVar10 = *piVar2;
          if (iVar10 != 0) goto LAB_00121ac4;
          break;
        }
        piVar6 = (int *)*piVar13;
        if (piVar6 == (int *)0x0) break;
        uVar12 = piVar6[1];
        __aeabi_uidivmod(uVar12,uVar11);
        piVar2 = piVar13;
        piVar13 = piVar6;
      } while (extraout_r1 == extraout_r1_00);
    }
    p_Var5 = operator_new(0x10);
    uVar11 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(p_Var5 + 8) = 0;
    *(undefined4 *)(p_Var5 + 0xc) = 0;
    *(undefined4 *)p_Var5 = 0;
    *(undefined4 *)(p_Var5 + 4) = uVar11;
    iVar10 = std::
             _Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
             ::_M_insert_unique_node
                       ((_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                         *)(this + 0x24),extraout_r1,uVar9,p_Var5);
LAB_00121ac4:
    puVar3 = operator_new(0x18);
    puVar3[1] = 1;
    puVar3[2] = 1;
    uVar11 = *(undefined4 *)(param_1 + 4);
    puVar3[4] = param_2;
    *puVar3 = &PTR___Sp_counted_ptr_inplace_00322614;
    puVar3[3] = uVar11;
    puVar3[5] = param_3;
    iVar4 = std::type_info::operator==
                      ((type_info *)&std::_Sp_make_shared_tag::typeinfo,
                       (type_info *)&std::_Sp_make_shared_tag::typeinfo);
    puVar7 = (undefined4 *)0x0;
    if (iVar4 != 0) {
      puVar7 = puVar3 + 3;
    }
    piVar2 = *(int **)(iVar10 + 0xc);
    *(undefined4 **)(iVar10 + 8) = puVar7;
    *(undefined4 **)(iVar10 + 0xc) = puVar3;
    if (piVar2 != (int *)0x0) {
      piVar13 = piVar2 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar13);
        iVar10 = *piVar13;
        bVar1 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar1);
      *piVar13 = iVar10 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar10 == 1) {
        (**(code **)(*piVar2 + 8))(piVar2);
        DataMemoryBarrier(0x1b);
        piVar13 = piVar2 + 2;
        do {
          ExclusiveAccess(piVar13);
          iVar10 = *piVar13;
          bVar1 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar1);
        *piVar13 = iVar10 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar10 == 1) {
          (**(code **)(*piVar2 + 0xc))(piVar2);
        }
      }
    }
    if ((cStack_2c != '\0') && (ppStack_30 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(ppStack_30);
    }
  }
  ppStack_30 = (pthread_mutex_t *)(this + 0x110);
  cStack_2c = 0;
  iVar10 = pthread_mutex_lock(ppStack_30);
  if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar10);
  }
  puVar7 = *(undefined4 **)(this + 0x74);
  cStack_2c = '\x01';
  if (puVar7 == (undefined4 *)(*(int *)(this + 0x7c) + -8)) {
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
  else if (puVar7 == (undefined4 *)0x0) {
    *(undefined4 *)(this + 0x74) = 8;
  }
  else {
    *puVar7 = uStack_38;
    puVar7[1] = piStack_34;
    if (piStack_34 == (int *)0x0) {
      *(undefined4 **)(this + 0x74) = puVar7 + 2;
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
    piVar13 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar13);
      iVar10 = *piVar13;
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = iVar10 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar10 == 1) {
      piStack_34 = piVar2;
      (**(code **)(*piVar2 + 8))(piVar2);
      DataMemoryBarrier(0x1b);
      piVar13 = piVar2 + 2;
      do {
        ExclusiveAccess(piVar13);
        iVar10 = *piVar13;
        bVar1 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar1);
      *piVar13 = iVar10 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar10 == 1) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  return 0;
}
