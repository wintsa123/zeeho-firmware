// 功能：实现 sort：复制、移动或整理数据；调用 __detail::_List_node_base::_M_transfer、__detail::_List_node_base::swap、merge、_M_clear，操作全局量 LAB_00140e08，根据条件分支处理，包含循环遍历。
// 名称：sort
// 地址：0x140d70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<CarbitECSDK::OTAManager::OTAFile,
   std::allocator<CarbitECSDK::OTAManager::OTAFile> >::sort() */

void __thiscall
std::__cxx11::
list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::sort
          (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
           *this)

{
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *plVar1;
  int iVar2;
  undefined4 uVar3;
  _List_node_base *p_Var4;
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *this_00;
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *plVar5;
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
  *this_01;
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
  *p_Var6;
  _List_node_base *local_32c;
  list *plStack_328;
  int local_324;
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
  *local_320 [3];
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
  local_314 [744];
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
  a_Stack_2c [12];
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
  alStack_20 [4];

  p_Var4 = *(_List_node_base **)this;
  if ((p_Var4 == (_List_node_base *)this) ||
     (this == *(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                **)p_Var4)) {
    return;
  }
  local_324 = 0;
  plVar1 = (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)local_320;
  do {
    *(undefined4 *)(plVar1 + 8) = 0;
    *(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **)
     plVar1 = plVar1;
    *(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **)
     (plVar1 + 4) = plVar1;
    plVar1 = plVar1 + 0xc;
  } while (alStack_20 != plVar1);
  plVar1 = (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)local_320;
  local_32c = (_List_node_base *)&local_32c;
  plStack_328 = (list *)&local_32c;
  do {
    if (local_32c != *(_List_node_base **)p_Var4 && p_Var4 != local_32c) {
      __detail::_List_node_base::_M_transfer(local_32c,p_Var4,*(_List_node_base **)p_Var4);
      local_324 = local_324 + 1;
      *(int *)(this + 8) = *(int *)(this + 8) + -1;
    }
    if (plVar1 == (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                   *)local_320) {
      plVar5 = plVar1;
LAB_00140e08:
      __detail::_List_node_base::swap((_List_node_base *)&local_32c,(_List_node_base *)plVar5);
      p_Var4 = *(_List_node_base **)this;
      iVar2 = *(int *)(plVar1 + 8);
      *(int *)(plVar1 + 8) = local_324;
      plVar1 = plVar1 + 0xc;
      local_324 = iVar2;
    }
    else {
      plVar5 = (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                *)local_320;
      if (local_320[0] !=
          (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *
          )local_320) {
        this_00 = (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                   *)local_320;
        do {
          merge(this_00,(list *)&local_32c);
          __detail::_List_node_base::swap((_List_node_base *)&local_32c,(_List_node_base *)this_00);
          plVar5 = this_00 + 0xc;
          iVar2 = *(int *)(this_00 + 8);
          *(int *)(this_00 + 8) = local_324;
          local_324 = iVar2;
          if (plVar1 == plVar5) goto LAB_00140e08;
          this_00 = plVar5;
        } while (plVar5 != *(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                             **)plVar5);
      }
      __detail::_List_node_base::swap((_List_node_base *)&local_32c,(_List_node_base *)plVar5);
      iVar2 = *(int *)(plVar5 + 8);
      *(int *)(plVar5 + 8) = local_324;
      p_Var4 = *(_List_node_base **)this;
      local_324 = iVar2;
    }
    if (this == (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                 *)p_Var4) {
      for (plVar5 = local_314; plVar1 != plVar5; plVar5 = plVar5 + 0xc) {
        merge(plVar5,(list *)(plVar5 + -0xc));
      }
      __detail::_List_node_base::swap(p_Var4,(_List_node_base *)(plVar1 + -0xc));
      uVar3 = *(undefined4 *)(this + 8);
      *(undefined4 *)(this + 8) = *(undefined4 *)(plVar1 + -4);
      *(undefined4 *)(plVar1 + -4) = uVar3;
      this_01 = a_Stack_2c;
      do {
        p_Var6 = this_01 + -0xc;
        _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
        ::_M_clear(this_01);
        this_01 = p_Var6;
      } while (p_Var6 != (_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                          *)&local_32c);
      _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
      ::_M_clear((_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                  *)&local_32c);
      return;
    }
  } while( true );
}
