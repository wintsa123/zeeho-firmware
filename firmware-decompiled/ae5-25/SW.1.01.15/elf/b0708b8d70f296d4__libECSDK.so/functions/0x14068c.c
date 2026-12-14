// 功能：实现 _M_clear：清理、释放相关资源或注销对象；调用 block、operator_delete、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_001406bc，根据条件分支处理，包含循环遍历。
// 名称：_M_clear
// 地址：0x14068c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001406da) */
/* WARNING: Removing unreachable block (ram,0x001406e6) */
/* std::__cxx11::_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,
   std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem> > >::_M_clear() */

void __thiscall
std::__cxx11::
_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
::_M_clear(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
           *this)

{
  bool bVar1;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
  *p_Var2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
  *p_Var6;

  p_Var2 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
             **)this;
  do {
    while( true ) {
      if (p_Var2 == this) {
        return;
      }
      piVar5 = *(int **)(p_Var2 + 0xc);
      p_Var6 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
                 **)p_Var2;
      if (piVar5 != (int *)0x0) break;
LAB_001406bc:
      operator_delete(p_Var2);
      p_Var2 = p_Var6;
    }
    piVar4 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 != 1) goto LAB_001406bc;
    (**(code **)(*piVar5 + 8))(piVar5);
    DataMemoryBarrier(0x1b);
    piVar4 = piVar5 + 2;
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 != 1) goto LAB_001406bc;
    (**(code **)(*piVar5 + 0xc))(piVar5);
    operator_delete(p_Var2);
    p_Var2 = p_Var6;
  } while( true );
}
