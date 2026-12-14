// 功能：std::set<std::string> 的红黑树 _M_erase：递归释放子树的所有节点及其 string 键后 operator_delete 节点，用于 validate 结束时清理键名白名单集合。
// 名称：_M_erase
// 地址：0x72904
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::__cxx11::string, std::_Identity<std::__cxx11::string >,
   std::less<std::__cxx11::string >, std::allocator<std::__cxx11::string >
   >::_M_erase(std::_Rb_tree_node<std::__cxx11::string >*) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::_M_erase(_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
           *this,_Rb_tree_node *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  _Rb_tree_node *p_Var6;
  void *pvVar7;
  void *pvVar8;
  void *local_34;
  void *local_30;
  _Rb_tree_node *local_2c;

  local_2c = param_1;
  if (param_1 != (_Rb_tree_node *)0x0) {
    while( true ) {
      local_30 = *(void **)(local_2c + 0xc);
      if (*(void **)(local_2c + 0xc) != (void *)0x0) {
        while( true ) {
          pvVar5 = *(void **)((int)local_30 + 0xc);
          if (*(void **)((int)local_30 + 0xc) != (void *)0x0) {
            while( true ) {
              pvVar4 = *(void **)((int)pvVar5 + 0xc);
              if (*(void **)((int)pvVar5 + 0xc) != (void *)0x0) {
                while( true ) {
                  pvVar3 = *(void **)((int)pvVar4 + 0xc);
                  if (*(void **)((int)pvVar4 + 0xc) != (void *)0x0) {
                    while( true ) {
                      local_34 = *(void **)((int)pvVar3 + 0xc);
                      if (*(void **)((int)pvVar3 + 0xc) != (void *)0x0) {
                        while( true ) {
                          pvVar2 = *(void **)((int)local_34 + 0xc);
                          if (*(void **)((int)local_34 + 0xc) != (void *)0x0) {
                            while( true ) {
                              pvVar1 = *(void **)((int)pvVar2 + 0xc);
                              if (*(void **)((int)pvVar2 + 0xc) != (void *)0x0) {
                                while( true ) {
                                  pvVar8 = *(void **)((int)pvVar1 + 0xc);
                                  if (*(void **)((int)pvVar1 + 0xc) != (void *)0x0) {
                                    while( true ) {
                                      _M_erase(this,*(_Rb_tree_node **)((int)pvVar8 + 0xc));
                                      pvVar7 = *(void **)((int)pvVar8 + 8);
                                      if (*(void **)((int)pvVar8 + 0x10) ==
                                          (void *)((int)pvVar8 + 0x18)) {
                                        operator_delete(pvVar8);
                                      }
                                      else {
                                        operator_delete(*(void **)((int)pvVar8 + 0x10));
                                        operator_delete(pvVar8);
                                      }
                                      if (pvVar7 == (void *)0x0) break;
                                      pvVar8 = pvVar7;
                                    }
                                  }
                                  pvVar8 = *(void **)((int)pvVar1 + 8);
                                  if (*(void **)((int)pvVar1 + 0x10) == (void *)((int)pvVar1 + 0x18)
                                     ) {
                                    operator_delete(pvVar1);
                                  }
                                  else {
                                    operator_delete(*(void **)((int)pvVar1 + 0x10));
                                    operator_delete(pvVar1);
                                  }
                                  if (pvVar8 == (void *)0x0) break;
                                  pvVar1 = pvVar8;
                                }
                              }
                              pvVar1 = *(void **)((int)pvVar2 + 8);
                              if (*(void **)((int)pvVar2 + 0x10) == (void *)((int)pvVar2 + 0x18)) {
                                operator_delete(pvVar2);
                              }
                              else {
                                operator_delete(*(void **)((int)pvVar2 + 0x10));
                                operator_delete(pvVar2);
                              }
                              if (pvVar1 == (void *)0x0) break;
                              pvVar2 = pvVar1;
                            }
                          }
                          pvVar2 = *(void **)((int)local_34 + 8);
                          if (*(void **)((int)local_34 + 0x10) == (void *)((int)local_34 + 0x18)) {
                            operator_delete(local_34);
                          }
                          else {
                            operator_delete(*(void **)((int)local_34 + 0x10));
                            operator_delete(local_34);
                          }
                          if (pvVar2 == (void *)0x0) break;
                          local_34 = pvVar2;
                        }
                      }
                      pvVar2 = *(void **)((int)pvVar3 + 8);
                      if (*(void **)((int)pvVar3 + 0x10) == (void *)((int)pvVar3 + 0x18)) {
                        operator_delete(pvVar3);
                      }
                      else {
                        operator_delete(*(void **)((int)pvVar3 + 0x10));
                        operator_delete(pvVar3);
                      }
                      if (pvVar2 == (void *)0x0) break;
                      pvVar3 = pvVar2;
                    }
                  }
                  pvVar3 = *(void **)((int)pvVar4 + 8);
                  if (*(void **)((int)pvVar4 + 0x10) == (void *)((int)pvVar4 + 0x18)) {
                    operator_delete(pvVar4);
                  }
                  else {
                    operator_delete(*(void **)((int)pvVar4 + 0x10));
                    operator_delete(pvVar4);
                  }
                  if (pvVar3 == (void *)0x0) break;
                  pvVar4 = pvVar3;
                }
              }
              pvVar4 = *(void **)((int)pvVar5 + 8);
              if (*(void **)((int)pvVar5 + 0x10) == (void *)((int)pvVar5 + 0x18)) {
                operator_delete(pvVar5);
              }
              else {
                operator_delete(*(void **)((int)pvVar5 + 0x10));
                operator_delete(pvVar5);
              }
              if (pvVar4 == (void *)0x0) break;
              pvVar5 = pvVar4;
            }
          }
          pvVar5 = *(void **)((int)local_30 + 8);
          if (*(void **)((int)local_30 + 0x10) == (void *)((int)local_30 + 0x18)) {
            operator_delete(local_30);
          }
          else {
            operator_delete(*(void **)((int)local_30 + 0x10));
            operator_delete(local_30);
          }
          if (pvVar5 == (void *)0x0) break;
          local_30 = pvVar5;
        }
      }
      p_Var6 = *(_Rb_tree_node **)(local_2c + 8);
      if (*(_Rb_tree_node **)(local_2c + 0x10) == local_2c + 0x18) {
        operator_delete(local_2c);
      }
      else {
        operator_delete(*(_Rb_tree_node **)(local_2c + 0x10));
        operator_delete(local_2c);
      }
      if (p_Var6 == (_Rb_tree_node *)0x0) break;
      local_2c = p_Var6;
    }
  }
  return;
}
