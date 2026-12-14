// 功能：实现 GenerateBlockingMethodSignature：处理相关业务逻辑；调用 google::protobuf::compiler::java::ServiceGenerator::GenerateBlockingMethodSignature、std::tuple<std::__cxx11::string&&>,std::tuple<>>、UnderscoresToCamelCase_abi_cxx11_、memcpy、operator_delete，操作全局量 DAT_000880e8、L…
// 名称：GenerateBlockingMethodSignature
// 地址：0x648f4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::ServiceGenerator::GenerateBlockingMethodSignature(google::protobuf::io::Printer*,
   google::protobuf::MethodDescriptor const*) */

void __thiscall
google::protobuf::compiler::java::ServiceGenerator::GenerateBlockingMethodSignature
          (ServiceGenerator *this,Printer *param_1,MethodDescriptor *param_2)

{
  int iVar1;
  undefined4 *__dest;
  java *pjVar2;
  _Rb_tree_node *p_Var3;
  size_t sVar4;
  undefined4 uVar5;
  uint uVar6;
  _Rb_tree_node *p_Var7;
  _Rb_tree_node *p_Var8;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_88 [4];
  undefined4 local_84;
  _Rb_tree_node *local_80;
  _Rb_tree_node *local_7c;
  _Rb_tree_node *p_Stack_78;
  undefined4 local_74;
  undefined4 *local_70;
  size_t local_6c;
  undefined4 local_68 [4];
  java *local_58;
  size_t local_54;
  undefined4 local_50;
  undefined2 local_4c;
  undefined1 local_4a;
  java *local_40;
  size_t local_3c;
  undefined4 local_38;
  undefined2 local_34;
  undefined1 local_32;

  local_38._0_1_ = (java)0x6d;
  local_38._1_1_ = 'e';
  local_38._2_1_ = 't';
  local_38._3_1_ = 'h';
  local_34 = 0x646f;
  local_84 = 0;
  local_80 = (_Rb_tree_node *)0x0;
  local_74 = 0;
  local_32 = 0;
  local_3c = 6;
  local_7c = (_Rb_tree_node *)&local_84;
  p_Stack_78 = (_Rb_tree_node *)&local_84;
  local_58 = (java *)&local_40;
  local_40 = (java *)&local_38;
  iVar1 = std::
          _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::
          _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                    (a_Stack_88,(_Rb_tree_node *)&local_84,&DAT_000880e8,(java *)&local_58,
                     (java *)&local_70);
  UnderscoresToCamelCase_abi_cxx11_((java *)&local_70,param_2);
  __dest = *(undefined4 **)(iVar1 + 0x28);
  if (local_70 == local_68) {
    if (local_6c != 0) {
      if (local_6c == 1) {
        *(undefined1 *)__dest = (undefined1)local_68[0];
        __dest = *(undefined4 **)(iVar1 + 0x28);
      }
      else {
        memcpy(__dest,local_68,local_6c);
        __dest = *(undefined4 **)(iVar1 + 0x28);
      }
    }
    *(size_t *)(iVar1 + 0x2c) = local_6c;
    *(undefined1 *)((int)__dest + local_6c) = 0;
  }
  else {
    *(undefined4 **)(iVar1 + 0x28) = local_70;
    if (__dest == (undefined4 *)(iVar1 + 0x30)) {
      *(size_t *)(iVar1 + 0x2c) = local_6c;
      *(undefined4 *)(iVar1 + 0x30) = local_68[0];
    }
    else {
      *(size_t *)(iVar1 + 0x2c) = local_6c;
      uVar5 = *(undefined4 *)(iVar1 + 0x30);
      *(undefined4 *)(iVar1 + 0x30) = local_68[0];
      if (__dest != (undefined4 *)0x0) {
        local_70 = __dest;
        local_68[0] = uVar5;
        goto LAB_0006497e;
      }
    }
    local_70 = local_68;
  }
LAB_0006497e:
  local_6c = 0;
  *(undefined1 *)local_70 = 0;
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  if (local_40 != (java *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (java *)&local_38;
  local_3c = 5;
  local_38._0_1_ = (java)0x69;
  local_38._1_1_ = 'n';
  local_38._2_1_ = 'p';
  local_38._3_1_ = 'u';
  local_34 = 0x74;
  p_Var3 = (_Rb_tree_node *)&local_84;
  if (local_80 == (_Rb_tree_node *)0x0) {
LAB_00064b84:
    local_58 = (java *)&local_40;
    p_Var3 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_88,p_Var3,&DAT_000880e8,(java *)&local_58,(java *)&local_70);
  }
  else {
    p_Var8 = local_80;
    do {
      uVar6 = *(uint *)(p_Var8 + 0x14);
      if (uVar6 < 6) {
        if (uVar6 != 0) {
          iVar1 = memcmp(*(void **)(p_Var8 + 0x10),(java *)&local_38,uVar6);
          goto joined_r0x000649e4;
        }
LAB_000649c2:
        iVar1 = uVar6 - 5;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var8 + 0x10),(java *)&local_38,5);
joined_r0x000649e4:
        if (iVar1 == 0) goto LAB_000649c2;
      }
      if (iVar1 < 0) {
        p_Var7 = *(_Rb_tree_node **)(p_Var8 + 0xc);
      }
      else {
        p_Var7 = *(_Rb_tree_node **)(p_Var8 + 8);
        p_Var3 = p_Var8;
      }
      p_Var8 = p_Var7;
    } while (p_Var7 != (_Rb_tree_node *)0x0);
    if (p_Var3 == (_Rb_tree_node *)&local_84) goto LAB_00064b84;
    uVar6 = *(uint *)(p_Var3 + 0x14);
    if (uVar6 < 5) {
      if (uVar6 != 0) {
        sVar4 = uVar6;
        goto LAB_00064a1a;
      }
LAB_00064a22:
      iVar1 = 5 - uVar6;
    }
    else {
      sVar4 = 5;
LAB_00064a1a:
      iVar1 = memcmp((java *)&local_38,*(void **)(p_Var3 + 0x10),sVar4);
      if (iVar1 == 0) goto LAB_00064a22;
    }
    if (iVar1 < 0) goto LAB_00064b84;
  }
  ClassName_abi_cxx11_((java *)&local_58,*(Descriptor **)(param_2 + 0xc));
  pjVar2 = *(java **)(p_Var3 + 0x28);
  if (local_58 == (java *)&local_50) {
    if (local_54 != 0) {
      if (local_54 == 1) {
        *pjVar2 = local_50._0_1_;
        pjVar2 = *(java **)(p_Var3 + 0x28);
      }
      else {
        memcpy(pjVar2,(java *)&local_50,local_54);
        pjVar2 = *(java **)(p_Var3 + 0x28);
      }
    }
    *(size_t *)(p_Var3 + 0x2c) = local_54;
    pjVar2[local_54] = (java)0x0;
  }
  else {
    *(java **)(p_Var3 + 0x28) = local_58;
    if (pjVar2 == (java *)(p_Var3 + 0x30)) {
      *(size_t *)(p_Var3 + 0x2c) = local_54;
      *(undefined4 *)(p_Var3 + 0x30) = local_50;
    }
    else {
      *(size_t *)(p_Var3 + 0x2c) = local_54;
      uVar5 = *(undefined4 *)(p_Var3 + 0x30);
      *(undefined4 *)(p_Var3 + 0x30) = local_50;
      if (pjVar2 != (java *)0x0) {
        local_58 = pjVar2;
        local_50 = uVar5;
        goto LAB_00064a64;
      }
    }
    local_58 = (java *)&local_50;
  }
LAB_00064a64:
  local_54 = 0;
  *local_58 = (java)0x0;
  if (local_58 != (java *)&local_50) {
    operator_delete(local_58);
  }
  if (local_40 != (java *)&local_38) {
    operator_delete(local_40);
  }
  local_58 = (java *)&local_50;
  local_54 = 6;
  local_4a = 0;
  local_50._0_1_ = (java)0x6f;
  local_50._1_1_ = 'u';
  local_50._2_1_ = 't';
  local_50._3_1_ = 'p';
  local_4c = 0x7475;
  p_Var3 = (_Rb_tree_node *)&local_84;
  if (local_80 == (_Rb_tree_node *)0x0) {
LAB_00064b6a:
    local_40 = (java *)&local_58;
    p_Var3 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_88,p_Var3,&DAT_000880e8,(java *)&local_40,(java *)&local_70);
  }
  else {
    p_Var8 = local_80;
    do {
      uVar6 = *(uint *)(p_Var8 + 0x14);
      if (uVar6 < 7) {
        if (uVar6 != 0) {
          iVar1 = memcmp(*(void **)(p_Var8 + 0x10),(java *)&local_50,uVar6);
          goto joined_r0x00064ace;
        }
LAB_00064aac:
        iVar1 = uVar6 - 6;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var8 + 0x10),(java *)&local_50,6);
joined_r0x00064ace:
        if (iVar1 == 0) goto LAB_00064aac;
      }
      if (iVar1 < 0) {
        p_Var7 = *(_Rb_tree_node **)(p_Var8 + 0xc);
      }
      else {
        p_Var7 = *(_Rb_tree_node **)(p_Var8 + 8);
        p_Var3 = p_Var8;
      }
      p_Var8 = p_Var7;
    } while (p_Var7 != (_Rb_tree_node *)0x0);
    if (p_Var3 == (_Rb_tree_node *)&local_84) goto LAB_00064b6a;
    uVar6 = *(uint *)(p_Var3 + 0x14);
    if (uVar6 < 6) {
      if (uVar6 != 0) {
        sVar4 = uVar6;
        goto LAB_00064af8;
      }
LAB_00064b00:
      iVar1 = 6 - uVar6;
    }
    else {
      sVar4 = 6;
LAB_00064af8:
      iVar1 = memcmp((java *)&local_50,*(void **)(p_Var3 + 0x10),sVar4);
      if (iVar1 == 0) goto LAB_00064b00;
    }
    if (iVar1 < 0) goto LAB_00064b6a;
  }
  ClassName_abi_cxx11_((java *)&local_40,*(Descriptor **)(param_2 + 0x10));
  pjVar2 = *(java **)(p_Var3 + 0x28);
  if (local_40 == (java *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pjVar2 = local_38._0_1_;
        pjVar2 = *(java **)(p_Var3 + 0x28);
      }
      else {
        memcpy(pjVar2,(java *)&local_38,local_3c);
        pjVar2 = *(java **)(p_Var3 + 0x28);
      }
    }
    *(size_t *)(p_Var3 + 0x2c) = local_3c;
    pjVar2[local_3c] = (java)0x0;
  }
  else {
    *(java **)(p_Var3 + 0x28) = local_40;
    if (pjVar2 == (java *)(p_Var3 + 0x30)) {
      *(size_t *)(p_Var3 + 0x2c) = local_3c;
      *(undefined4 *)(p_Var3 + 0x30) = local_38;
    }
    else {
      *(size_t *)(p_Var3 + 0x2c) = local_3c;
      uVar5 = *(undefined4 *)(p_Var3 + 0x30);
      *(undefined4 *)(p_Var3 + 0x30) = local_38;
      if (pjVar2 != (java *)0x0) {
        local_40 = pjVar2;
        local_38 = uVar5;
        goto LAB_00064b36;
      }
    }
    local_40 = (java *)&local_38;
  }
LAB_00064b36:
  local_3c = 0;
  *local_40 = (java)0x0;
  if (local_40 != (java *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (java *)&local_50) {
    operator_delete(local_58);
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_88);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_88,local_80);
  return;
}
