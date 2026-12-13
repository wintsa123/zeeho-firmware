// 功能：_Rb_tree：移除指定元素。
// 名称：erase
// 地址：0x18754c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001875d2) */
/* WARNING: Removing unreachable block (ram,0x001875de) */
/* std::_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>, std::shared_ptr<CarbitECSDK::ECTimer>,
   std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer> >, CarbitECSDK::ECTimerCompare,
   std::allocator<std::shared_ptr<CarbitECSDK::ECTimer> >
   >::erase(std::shared_ptr<CarbitECSDK::ECTimer> const&) */

int std::
    _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
    ::erase(shared_ptr *param_1)

{
  bool bVar1;
  shared_ptr *psVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  shared_ptr *psVar6;
  int *piVar7;
  int iVar8;
  shared_ptr *local_30;
  shared_ptr *local_2c;

  equal_range((shared_ptr *)&local_30);
  iVar8 = *(int *)(param_1 + 0x14);
  if ((local_30 == *(shared_ptr **)(param_1 + 0xc)) && (local_2c == param_1 + 4)) {
    _M_erase((_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
              *)param_1,*(_Rb_tree_node **)(param_1 + 8));
    *(shared_ptr **)(param_1 + 0xc) = local_2c;
    *(shared_ptr **)(param_1 + 0x10) = local_2c;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  else {
    if (local_2c != local_30) {
      psVar6 = local_30;
      do {
        psVar2 = (shared_ptr *)_Rb_tree_increment((_Rb_tree_node_base *)psVar6);
        pvVar3 = (void *)_Rb_tree_rebalance_for_erase
                                   ((_Rb_tree_node_base *)psVar6,(_Rb_tree_node_base *)(param_1 + 4)
                                   );
        piVar7 = *(int **)((int)pvVar3 + 0x14);
        if (piVar7 != (int *)0x0) {
          piVar4 = piVar7 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            iVar5 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 1) {
            (**(code **)(*piVar7 + 8))(piVar7);
            DataMemoryBarrier(0x1b);
            piVar4 = piVar7 + 2;
            do {
              ExclusiveAccess(piVar4);
              iVar5 = *piVar4;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 == 1) {
              (**(code **)(*piVar7 + 0xc))(piVar7);
            }
          }
        }
        operator_delete(pvVar3);
        iVar5 = *(int *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = iVar5 + -1;
        psVar6 = psVar2;
      } while (local_2c != psVar2);
      return iVar8 - (iVar5 + -1);
    }
    iVar8 = 0;
  }
  return iVar8;
}
