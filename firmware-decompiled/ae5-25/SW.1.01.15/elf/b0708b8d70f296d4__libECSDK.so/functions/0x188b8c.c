// 功能：实现 _M_erase：清理、释放相关资源或注销对象；调用 block、operator_delete、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_erase
// 地址：0x188b8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00188bfa) */
/* WARNING: Removing unreachable block (ram,0x00188c06) */
/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   CarbitECSDK::AEvent::Item>, std::_Select1st<std::pair<std::__cxx11::string const,
   CarbitECSDK::AEvent::Item> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, CarbitECSDK::AEvent::Item> >
   >::_M_erase(std::_Rb_tree_node<std::pair<std::__cxx11::string const, CarbitECSDK::AEvent::Item>
   >*) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
::_M_erase(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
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
      p_Var5 = *(_Rb_tree_node **)(param_1 + 8);
      if (*(_Rb_tree_node **)(param_1 + 0x38) != param_1 + 0x40) {
        operator_delete(*(_Rb_tree_node **)(param_1 + 0x38));
      }
      piVar4 = *(int **)(param_1 + 0x34);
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
      if (*(_Rb_tree_node **)(param_1 + 0x10) != param_1 + 0x18) {
        operator_delete(*(_Rb_tree_node **)(param_1 + 0x10));
      }
      operator_delete(param_1);
      param_1 = p_Var5;
    } while (p_Var5 != (_Rb_tree_node *)0x0);
  }
  return;
}
