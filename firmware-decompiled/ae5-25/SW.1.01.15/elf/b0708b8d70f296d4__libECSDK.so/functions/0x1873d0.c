// 功能：实现 _M_erase：清理、释放相关资源或注销对象；调用 block、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_erase
// 地址：0x1873d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00187422) */
/* WARNING: Removing unreachable block (ram,0x0018742e) */
/* std::_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>, std::shared_ptr<CarbitECSDK::ECTimer>,
   std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer> >, CarbitECSDK::ECTimerCompare,
   std::allocator<std::shared_ptr<CarbitECSDK::ECTimer> >
   >::_M_erase(std::_Rb_tree_node<std::shared_ptr<CarbitECSDK::ECTimer> >*) */

void __thiscall
std::
_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
::_M_erase(_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
           *this,_Rb_tree_node *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  _Rb_tree_node *p_Var5;

  if (param_1 != (_Rb_tree_node *)0x0) {
    do {
      _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
      piVar4 = *(int **)(param_1 + 0x14);
      p_Var5 = *(_Rb_tree_node **)(param_1 + 8);
      if (piVar4 != (int *)0x0) {
        piVar3 = piVar4 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar4 + 8))(piVar4);
          DataMemoryBarrier(0x1b);
          piVar3 = piVar4 + 2;
          do {
            ExclusiveAccess(piVar3);
            iVar2 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*piVar4 + 0xc))(piVar4);
          }
        }
      }
      operator_delete(param_1);
      param_1 = p_Var5;
    } while (p_Var5 != (_Rb_tree_node *)0x0);
  }
  return;
}
