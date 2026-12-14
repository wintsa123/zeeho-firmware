// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 plist_dict_new_iter、plist_dict_next_item、strlen、std::__cxx11::string::_M_create、memcpy，操作全局量 LAB_00017154、LAB_000170ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016fd4
// 地址：0x16fd4
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00016fd4(Node *param_1,
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
                 *param_2,undefined4 param_3)

{
  void *pvVar1;
  char *__src;
  uint uVar2;
  uint *__s2;
  size_t __n;
  int iVar3;
  undefined4 uVar4;
  _Rb_tree_node *p_Var5;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
  *p_Var6;
  uint *puVar7;
  uint uVar8;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
  *p_Var9;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
  *p_Var10;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
  *p_Var11;
  uint uVar12;
  void *local_58;
  void *local_54;
  char *local_50;
  uint local_4c;
  _Rb_tree_node_base *local_48;
  _Rb_tree_node_base *p_Stack_44;
  uint *local_40;
  uint local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  local_58 = (void *)0x0;
  plist_dict_new_iter(param_3,&local_58);
  p_Var9 = param_2 + 4;
  do {
    local_54 = (void *)0x0;
    local_50 = (char *)0x0;
    plist_dict_next_item(param_3,local_58,&local_50,&local_54);
    __src = local_50;
    pvVar1 = local_54;
    if ((local_50 != (char *)0x0) && (local_54 != (void *)0x0)) {
      local_40 = &local_38;
      __n = strlen(local_50);
      local_4c = __n;
      if (__n < 0x10) {
        puVar7 = &local_38;
        if (__n == 1) {
          local_38 = CONCAT31(local_38._1_3_,*__src);
        }
        else if (__n != 0) {
          goto LAB_00017154;
        }
      }
      else {
        puVar7 = (uint *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_4c);
        local_38 = local_4c;
        local_40 = puVar7;
LAB_00017154:
        memcpy(puVar7,__src,__n);
        puVar7 = local_40;
      }
      __s2 = local_40;
      uVar2 = local_4c;
      *(undefined1 *)((int)puVar7 + local_4c) = 0;
      p_Var6 = p_Var9;
      local_3c = local_4c;
      if (*(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
            **)(param_2 + 8) ==
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
           *)0x0) {
LAB_000170ec:
        p_Var5 = operator_new(0x2c);
        *(_Rb_tree_node **)(p_Var5 + 0x10) = p_Var5 + 0x18;
        if (local_40 == &local_38) {
          *(uint *)(p_Var5 + 0x18) = local_38;
          *(undefined4 *)(p_Var5 + 0x1c) = uStack_34;
          *(undefined4 *)(p_Var5 + 0x20) = uStack_30;
          *(undefined4 *)(p_Var5 + 0x24) = uStack_2c;
        }
        else {
          *(uint **)(p_Var5 + 0x10) = local_40;
          *(uint *)(p_Var5 + 0x18) = local_38;
        }
        *(undefined4 *)(p_Var5 + 0x28) = 0;
        *(uint *)(p_Var5 + 0x14) = local_3c;
        local_38 = local_38 & 0xffffff00;
        local_3c = 0;
        local_40 = &local_38;
        std::
        _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
        ::_M_get_insert_hint_unique_pos(&local_48,param_2,p_Var6,p_Var5 + 0x10);
        p_Var6 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
                  *)local_48;
        if (p_Stack_44 == (_Rb_tree_node_base *)0x0) {
          if (p_Var5 + 0x18 != *(_Rb_tree_node **)(p_Var5 + 0x10)) {
            operator_delete(*(_Rb_tree_node **)(p_Var5 + 0x10));
          }
          operator_delete(p_Var5);
        }
        else {
          p_Var6 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
                    *)std::
                      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
                      ::_M_insert_node(param_2,local_48,p_Stack_44,p_Var5);
        }
      }
      else {
        p_Var10 = *(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
                    **)(param_2 + 8);
        do {
          uVar12 = *(uint *)(p_Var10 + 0x14);
          uVar8 = uVar12;
          if (uVar2 <= uVar12) {
            uVar8 = uVar2;
          }
          if ((uVar8 == 0) || (iVar3 = memcmp(*(void **)(p_Var10 + 0x10),__s2,uVar8), iVar3 == 0)) {
            iVar3 = uVar12 - uVar2;
          }
          if (iVar3 < 0) {
            p_Var11 = *(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
                        **)(p_Var10 + 0xc);
          }
          else {
            p_Var11 = *(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
                        **)(p_Var10 + 8);
            p_Var6 = p_Var10;
          }
          p_Var10 = p_Var11;
        } while (p_Var11 !=
                 (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
                  *)0x0);
        if (p_Var9 == p_Var6) goto LAB_000170ec;
        uVar12 = *(uint *)(p_Var6 + 0x14);
        uVar8 = uVar2;
        if (uVar12 <= uVar2) {
          uVar8 = uVar12;
        }
        if ((uVar8 == 0) || (iVar3 = memcmp(__s2,*(void **)(p_Var6 + 0x10),uVar8), iVar3 == 0)) {
          iVar3 = uVar2 - uVar12;
        }
        if (iVar3 < 0) goto LAB_000170ec;
      }
      uVar4 = PList::Node::FromPlist(pvVar1,param_1);
      *(undefined4 *)(p_Var6 + 0x28) = uVar4;
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
    }
    free(local_50);
    if (local_54 == (void *)0x0) {
      free(local_58);
      return;
    }
  } while( true );
}
