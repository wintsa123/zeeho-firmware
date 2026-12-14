// 功能：实现 GenerateStaticVariables：处理相关业务逻辑；调用 google::protobuf::compiler::java::MessageGenerator::GenerateStaticVariables、std::__cxx11::string::_M_construct<char_const*>、std::tuple<std::__cxx11::string&&>,std::tuple<>>、memcmp、FUN_0005bbd0，使用字符串 "identifier"，并访问全局量…
// 名称：GenerateStaticVariables
// 地址：0x5d19c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageGenerator::GenerateStaticVariables(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::MessageGenerator::GenerateStaticVariables
          (MessageGenerator *this,Printer *param_1)

{
  size_t sVar1;
  _Rb_tree_node *p_Var2;
  java *pjVar3;
  _Rb_tree_node *p_Var4;
  undefined4 uVar5;
  size_t __n;
  int iVar6;
  int iVar7;
  _Rb_tree_node *p_Var8;
  _Rb_tree_node *p_Var9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  _Rb_tree_node *p_Var13;
  bool bVar14;
  java *local_b4;
  _Rb_tree_node *local_b0;
  java *local_ac;
  _Rb_tree_node **local_a8;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_a0 [4];
  undefined4 local_9c;
  _Rb_tree_node *local_98;
  _Rb_tree_node *local_94;
  _Rb_tree_node *local_90;
  undefined4 local_8c;
  _Rb_tree_node *local_88;
  size_t local_84;
  undefined4 local_80 [4];
  _Rb_tree_node *local_70;
  size_t local_6c;
  undefined4 local_68 [4];
  _Rb_tree_node *local_58;
  size_t local_54;
  undefined4 local_50 [4];
  java *local_40;
  uint local_3c;
  undefined4 local_38 [5];

  iVar6 = *(int *)this;
  if (*(int *)(*(int *)(*(int *)(iVar6 + 8) + 0x44) + 0x28) == 3) goto LAB_0005d1b2;
  p_Var13 = (_Rb_tree_node *)&local_9c;
  local_9c = 0;
  local_98 = (_Rb_tree_node *)0x0;
  local_8c = 0;
  local_94 = p_Var13;
  local_90 = p_Var13;
  local_40 = (java *)local_38;
  std::__cxx11::string::_M_construct<char_const*>((_Rb_tree_node *)&local_40,"identifier","",0);
  uVar10 = local_3c;
  pjVar3 = local_40;
  p_Var4 = p_Var13;
  if (local_98 == (_Rb_tree_node *)0x0) {
LAB_0005d6f8:
    local_58 = (_Rb_tree_node *)&local_40;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_a0,p_Var4,&DAT_00083918,&local_58,&local_70);
  }
  else {
    p_Var2 = local_98;
    do {
      uVar11 = *(uint *)(p_Var2 + 0x14);
      uVar12 = uVar11;
      if (uVar10 <= uVar11) {
        uVar12 = uVar10;
      }
      if ((uVar12 == 0) || (iVar6 = memcmp(*(void **)(p_Var2 + 0x10),pjVar3,uVar12), iVar6 == 0)) {
        iVar6 = uVar11 - uVar10;
      }
      if (iVar6 < 0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var2 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node **)(p_Var2 + 8);
        p_Var4 = p_Var2;
      }
      p_Var2 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var13) goto LAB_0005d6f8;
    uVar11 = *(uint *)(p_Var4 + 0x14);
    uVar12 = uVar10;
    if (uVar11 <= uVar10) {
      uVar12 = uVar11;
    }
    if ((uVar12 == 0) || (iVar6 = memcmp(pjVar3,*(void **)(p_Var4 + 0x10),uVar12), iVar6 == 0)) {
      iVar6 = uVar10 - uVar11;
    }
    if (iVar6 < 0) goto LAB_0005d6f8;
  }
  FUN_0005bbd0(&local_88,*(undefined4 *)this);
  p_Var2 = *(_Rb_tree_node **)(p_Var4 + 0x28);
  if (local_88 == (_Rb_tree_node *)local_80) {
    if (local_84 != 0) {
      if (local_84 == 1) {
        *p_Var2 = local_80[0]._0_1_;
        p_Var2 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
      else {
        memcpy(p_Var2,(_Rb_tree_node *)local_80,local_84);
        p_Var2 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
    }
    *(size_t *)(p_Var4 + 0x2c) = local_84;
    p_Var2[local_84] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var4 + 0x28) = local_88;
    *(size_t *)(p_Var4 + 0x2c) = local_84;
    if (p_Var2 == p_Var4 + 0x30) {
      *(undefined4 *)(p_Var4 + 0x30) = local_80[0];
    }
    else {
      uVar5 = *(undefined4 *)(p_Var4 + 0x30);
      *(undefined4 *)(p_Var4 + 0x30) = local_80[0];
      if (p_Var2 != (_Rb_tree_node *)0x0) {
        local_88 = p_Var2;
        local_80[0] = uVar5;
        goto LAB_0005d2d8;
      }
    }
    local_88 = (_Rb_tree_node *)local_80;
  }
LAB_0005d2d8:
  local_84 = 0;
  *local_88 = (_Rb_tree_node)0x0;
  if (local_88 != (_Rb_tree_node *)local_80) {
    operator_delete(local_88);
  }
  if (local_40 != (java *)local_38) {
    operator_delete(local_40);
  }
  local_40 = (java *)local_38;
  std::__cxx11::string::_M_construct<char_const*>((_Rb_tree_node *)&local_40,"index","",0);
  uVar10 = local_3c;
  pjVar3 = local_40;
  p_Var4 = p_Var13;
  if (local_98 == (_Rb_tree_node *)0x0) {
LAB_0005d6ba:
    local_58 = (_Rb_tree_node *)&local_40;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_a0,p_Var4,&DAT_00083918,&local_58,&local_70);
  }
  else {
    p_Var2 = local_98;
    do {
      uVar11 = *(uint *)(p_Var2 + 0x14);
      uVar12 = uVar11;
      if (uVar10 <= uVar11) {
        uVar12 = uVar10;
      }
      if ((uVar12 == 0) || (iVar6 = memcmp(*(void **)(p_Var2 + 0x10),pjVar3,uVar12), iVar6 == 0)) {
        iVar6 = uVar11 - uVar10;
      }
      if (iVar6 < 0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var2 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node **)(p_Var2 + 8);
        p_Var4 = p_Var2;
      }
      p_Var2 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var13) goto LAB_0005d6ba;
    uVar11 = *(uint *)(p_Var4 + 0x14);
    uVar12 = uVar10;
    if (uVar11 <= uVar10) {
      uVar12 = uVar11;
    }
    if ((uVar12 == 0) || (iVar6 = memcmp(pjVar3,*(void **)(p_Var4 + 0x10),uVar12), iVar6 == 0)) {
      iVar6 = uVar10 - uVar11;
    }
    if (iVar6 < 0) goto LAB_0005d6ba;
  }
  local_a8 = &local_70;
  google::protobuf::SimpleItoa_abi_cxx11_((int)local_a8);
  p_Var2 = *(_Rb_tree_node **)(p_Var4 + 0x28);
  if (local_70 == (_Rb_tree_node *)local_68) {
    if (local_6c != 0) {
      if (local_6c == 1) {
        *p_Var2 = local_68[0]._0_1_;
        p_Var2 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
      else {
        memcpy(p_Var2,(_Rb_tree_node *)local_68,local_6c);
        p_Var2 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
    }
    *(size_t *)(p_Var4 + 0x2c) = local_6c;
    p_Var2[local_6c] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var4 + 0x28) = local_70;
    if (p_Var2 == p_Var4 + 0x30) {
      *(size_t *)(p_Var4 + 0x2c) = local_6c;
      *(undefined4 *)(p_Var4 + 0x30) = local_68[0];
    }
    else {
      *(size_t *)(p_Var4 + 0x2c) = local_6c;
      uVar5 = *(undefined4 *)(p_Var4 + 0x30);
      *(undefined4 *)(p_Var4 + 0x30) = local_68[0];
      if (p_Var2 != (_Rb_tree_node *)0x0) {
        local_70 = p_Var2;
        local_68[0] = uVar5;
        goto LAB_0005d3d2;
      }
    }
    local_70 = (_Rb_tree_node *)local_68;
  }
LAB_0005d3d2:
  local_6c = 0;
  *local_70 = (_Rb_tree_node)0x0;
  if (local_70 != (_Rb_tree_node *)local_68) {
    operator_delete(local_70);
  }
  if (local_40 != (java *)local_38) {
    operator_delete(local_40);
  }
  local_40 = (java *)local_38;
  std::__cxx11::string::_M_construct<char_const*>((_Rb_tree_node *)&local_40,"classname","",0);
  uVar10 = local_3c;
  pjVar3 = local_40;
  p_Var4 = p_Var13;
  if (local_98 == (_Rb_tree_node *)0x0) {
LAB_0005d690:
    local_58 = (_Rb_tree_node *)&local_40;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_a0,p_Var4,&DAT_00083918,&local_58,local_a8);
  }
  else {
    p_Var2 = local_98;
    do {
      uVar11 = *(uint *)(p_Var2 + 0x14);
      uVar12 = uVar11;
      if (uVar10 <= uVar11) {
        uVar12 = uVar10;
      }
      if ((uVar12 == 0) || (iVar6 = memcmp(*(void **)(p_Var2 + 0x10),pjVar3,uVar12), iVar6 == 0)) {
        iVar6 = uVar11 - uVar10;
      }
      if (iVar6 < 0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var2 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node **)(p_Var2 + 8);
        p_Var4 = p_Var2;
      }
      p_Var2 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var13) goto LAB_0005d690;
    uVar11 = *(uint *)(p_Var4 + 0x14);
    uVar12 = uVar10;
    if (uVar11 <= uVar10) {
      uVar12 = uVar11;
    }
    if ((uVar12 == 0) || (iVar6 = memcmp(pjVar3,*(void **)(p_Var4 + 0x10),uVar12), iVar6 == 0)) {
      if ((int)(uVar10 - uVar11) < 0) goto LAB_0005d690;
    }
    else if (iVar6 < 0) goto LAB_0005d690;
  }
  local_ac = (java *)&local_58;
  ClassName_abi_cxx11_(local_ac,*(Descriptor **)this);
  p_Var2 = *(_Rb_tree_node **)(p_Var4 + 0x28);
  if (local_58 == (_Rb_tree_node *)local_50) {
    if (local_54 != 0) {
      if (local_54 == 1) {
        *p_Var2 = local_50[0]._0_1_;
        p_Var2 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
      else {
        memcpy(p_Var2,(_Rb_tree_node *)local_50,local_54);
        p_Var2 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
    }
    *(size_t *)(p_Var4 + 0x2c) = local_54;
    p_Var2[local_54] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var4 + 0x28) = local_58;
    if (p_Var2 == p_Var4 + 0x30) {
      *(size_t *)(p_Var4 + 0x2c) = local_54;
      *(undefined4 *)(p_Var4 + 0x30) = local_50[0];
    }
    else {
      *(size_t *)(p_Var4 + 0x2c) = local_54;
      uVar5 = *(undefined4 *)(p_Var4 + 0x30);
      *(undefined4 *)(p_Var4 + 0x30) = local_50[0];
      if (p_Var2 != (_Rb_tree_node *)0x0) {
        local_58 = p_Var2;
        local_50[0] = uVar5;
        goto LAB_0005d4c2;
      }
    }
    local_58 = (_Rb_tree_node *)local_50;
  }
LAB_0005d4c2:
  local_b0 = (_Rb_tree_node *)local_50;
  local_54 = 0;
  *local_58 = (_Rb_tree_node)0x0;
  if (local_58 != local_b0) {
    operator_delete(local_58);
  }
  if (local_40 != (java *)local_38) {
    operator_delete(local_40);
  }
  iVar6 = *(int *)this;
  if (*(int *)(iVar6 + 0xc) != 0) {
    local_58 = local_b0;
    std::__cxx11::string::_M_construct<char_const*>(local_ac,"parent","",0);
    sVar1 = local_54;
    p_Var2 = local_58;
    p_Var4 = p_Var13;
    if (local_98 == (_Rb_tree_node *)0x0) {
LAB_0005d846:
      local_40 = local_ac;
      p_Var4 = (_Rb_tree_node *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (a_Stack_a0,p_Var4,&DAT_00083918,(_Rb_tree_node *)&local_40,local_a8);
    }
    else {
      p_Var8 = local_98;
      do {
        uVar12 = *(uint *)(p_Var8 + 0x14);
        uVar10 = uVar12;
        if (sVar1 <= uVar12) {
          uVar10 = sVar1;
        }
        if ((uVar10 == 0) || (iVar6 = memcmp(*(void **)(p_Var8 + 0x10),p_Var2,uVar10), iVar6 == 0))
        {
          iVar6 = uVar12 - sVar1;
        }
        if (iVar6 < 0) {
          p_Var9 = *(_Rb_tree_node **)(p_Var8 + 0xc);
        }
        else {
          p_Var9 = *(_Rb_tree_node **)(p_Var8 + 8);
          p_Var4 = p_Var8;
        }
        p_Var8 = p_Var9;
      } while (p_Var9 != (_Rb_tree_node *)0x0);
      if (p_Var4 == p_Var13) goto LAB_0005d846;
      uVar10 = *(uint *)(p_Var4 + 0x14);
      __n = sVar1;
      if (uVar10 <= sVar1) {
        __n = uVar10;
      }
      if ((__n == 0) || (iVar6 = memcmp(p_Var2,*(void **)(p_Var4 + 0x10),__n), iVar6 == 0)) {
        iVar6 = sVar1 - uVar10;
      }
      if (iVar6 < 0) goto LAB_0005d846;
    }
    FUN_0005bbd0((_Rb_tree_node *)&local_40,*(undefined4 *)(*(int *)this + 0xc));
    pjVar3 = *(java **)(p_Var4 + 0x28);
    if (local_40 == (java *)local_38) {
      if (local_3c != 0) {
        if (local_3c == 1) {
          *pjVar3 = local_38[0]._0_1_;
          pjVar3 = *(java **)(p_Var4 + 0x28);
        }
        else {
          memcpy(pjVar3,(java *)local_38,local_3c);
          pjVar3 = *(java **)(p_Var4 + 0x28);
        }
      }
      *(uint *)(p_Var4 + 0x2c) = local_3c;
      pjVar3[local_3c] = (java)0x0;
    }
    else {
      *(java **)(p_Var4 + 0x28) = local_40;
      if (pjVar3 == (java *)(p_Var4 + 0x30)) {
        *(uint *)(p_Var4 + 0x2c) = local_3c;
        *(undefined4 *)(p_Var4 + 0x30) = local_38[0];
      }
      else {
        *(uint *)(p_Var4 + 0x2c) = local_3c;
        uVar5 = *(undefined4 *)(p_Var4 + 0x30);
        *(undefined4 *)(p_Var4 + 0x30) = local_38[0];
        if (pjVar3 != (java *)0x0) {
          local_40 = pjVar3;
          local_38[0] = uVar5;
          goto LAB_0005d5b6;
        }
      }
      local_40 = (java *)local_38;
    }
LAB_0005d5b6:
    local_b4 = (java *)local_38;
    local_3c = 0;
    *local_40 = (java)0x0;
    if (local_40 != local_b4) {
      operator_delete(local_40);
    }
    if (local_58 != local_b0) {
      operator_delete(local_58);
    }
    iVar6 = *(int *)this;
  }
  local_b4 = (java *)local_38;
  if (*(char *)(*(int *)(*(int *)(iVar6 + 8) + 0x44) + 0x2c) == '\0') {
    local_40 = local_b4;
    std::__cxx11::string::_M_construct<char_const*>((_Rb_tree_node *)&local_40,"private","",0);
    uVar10 = local_3c;
    pjVar3 = local_40;
    if (local_98 == (_Rb_tree_node *)0x0) {
LAB_0005d864:
      local_58 = (_Rb_tree_node *)&local_40;
      p_Var4 = (_Rb_tree_node *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (a_Stack_a0,p_Var13,&DAT_00083918,local_ac,local_a8);
    }
    else {
      p_Var2 = local_98;
      p_Var4 = p_Var13;
      do {
        uVar11 = *(uint *)(p_Var2 + 0x14);
        uVar12 = uVar11;
        if (uVar10 <= uVar11) {
          uVar12 = uVar10;
        }
        if ((uVar12 == 0) || (iVar6 = memcmp(*(void **)(p_Var2 + 0x10),pjVar3,uVar12), iVar6 == 0))
        {
          iVar6 = uVar11 - uVar10;
        }
        if (iVar6 < 0) {
          p_Var8 = *(_Rb_tree_node **)(p_Var2 + 0xc);
        }
        else {
          p_Var8 = *(_Rb_tree_node **)(p_Var2 + 8);
          p_Var4 = p_Var2;
        }
        p_Var2 = p_Var8;
      } while (p_Var8 != (_Rb_tree_node *)0x0);
      bVar14 = p_Var4 == p_Var13;
      p_Var13 = p_Var4;
      if (bVar14) goto LAB_0005d864;
      uVar11 = *(uint *)(p_Var4 + 0x14);
      uVar12 = uVar10;
      if (uVar11 <= uVar10) {
        uVar12 = uVar11;
      }
      if ((uVar12 == 0) || (iVar6 = memcmp(pjVar3,*(void **)(p_Var4 + 0x10),uVar12), iVar6 == 0)) {
        iVar6 = uVar10 - uVar11;
      }
      if (iVar6 < 0) goto LAB_0005d864;
    }
    std::__cxx11::string::_M_replace((uint)(p_Var4 + 0x28),0,*(char **)(p_Var4 + 0x2c),0x829c8);
  }
  else {
    local_40 = local_b4;
    std::__cxx11::string::_M_construct<char_const*>((_Rb_tree_node *)&local_40,"private","",0);
    uVar10 = local_3c;
    pjVar3 = local_40;
    if (local_98 == (_Rb_tree_node *)0x0) {
LAB_0005d880:
      local_58 = (_Rb_tree_node *)&local_40;
      p_Var4 = (_Rb_tree_node *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (a_Stack_a0,p_Var13,&DAT_00083918,local_ac,local_a8);
    }
    else {
      p_Var2 = local_98;
      p_Var4 = p_Var13;
      do {
        uVar11 = *(uint *)(p_Var2 + 0x14);
        uVar12 = uVar11;
        if (uVar10 <= uVar11) {
          uVar12 = uVar10;
        }
        if ((uVar12 == 0) || (iVar6 = memcmp(*(void **)(p_Var2 + 0x10),pjVar3,uVar12), iVar6 == 0))
        {
          iVar6 = uVar11 - uVar10;
        }
        if (iVar6 < 0) {
          p_Var8 = *(_Rb_tree_node **)(p_Var2 + 0xc);
        }
        else {
          p_Var8 = *(_Rb_tree_node **)(p_Var2 + 8);
          p_Var4 = p_Var2;
        }
        p_Var2 = p_Var8;
      } while (p_Var8 != (_Rb_tree_node *)0x0);
      bVar14 = p_Var4 == p_Var13;
      p_Var13 = p_Var4;
      if (bVar14) goto LAB_0005d880;
      uVar11 = *(uint *)(p_Var4 + 0x14);
      uVar12 = uVar10;
      if (uVar11 <= uVar10) {
        uVar12 = uVar11;
      }
      if ((uVar12 == 0) || (iVar6 = memcmp(pjVar3,*(void **)(p_Var4 + 0x10),uVar12), iVar6 == 0)) {
        iVar6 = uVar10 - uVar11;
      }
      if (iVar6 < 0) goto LAB_0005d880;
    }
    std::__cxx11::string::_M_replace((uint)(p_Var4 + 0x28),0,*(char **)(p_Var4 + 0x2c),0x77008);
  }
  if (local_40 != local_b4) {
    operator_delete(local_40);
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_a0);
  google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_a0);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_a0,local_98);
  iVar6 = *(int *)this;
LAB_0005d1b2:
  if (0 < *(int *)(iVar6 + 0x20)) {
    iVar7 = 0;
    do {
      MessageGenerator((MessageGenerator *)&local_40,
                       (Descriptor *)(*(int *)(iVar6 + 0x24) + iVar7 * 0x40));
      GenerateStaticVariables((MessageGenerator *)&local_40,param_1);
      iVar7 = iVar7 + 1;
      ~MessageGenerator((MessageGenerator *)&local_40);
      iVar6 = *(int *)this;
    } while (iVar7 < *(int *)(iVar6 + 0x20));
  }
  return;
}
