// 功能：实现 GenerateDescriptorInitializer：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateDescriptorInitializer、std::__cxx11::string::_M_construct<char_const*>、std::tuple<std::__cxx11::string&&>,std::tuple<>>、memcmp、std::__cxx11::string::_M_as…
// 名称：GenerateDescriptorInitializer
// 地址：0x4c65c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateDescriptorInitializer(google::protobuf::io::Printer*,
   int) */

void google::protobuf::compiler::cpp::MessageGenerator::GenerateDescriptorInitializer
               (Printer *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  cpp *pcVar3;
  _Rb_tree_node *p_Var4;
  _Rb_tree_node *p_Var5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  _Rb_tree_node *p_Var9;
  _Rb_tree_node *p_Var10;
  _Rb_tree_node *p_Var11;
  int iVar12;
  bool bVar13;
  _Rb_tree_node *local_8c;
  cpp *local_80;
  _Rb_tree_node *local_7c;
  undefined1 auStack_74 [4];
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_70 [4];
  undefined4 local_6c;
  _Rb_tree_node *local_68;
  _Rb_tree_node *local_64;
  _Rb_tree_node *p_Stack_60;
  undefined4 local_5c;
  cpp *local_58;
  uint local_54;
  undefined4 local_50 [4];
  _Rb_tree_node *local_40;
  uint local_3c;
  undefined4 local_38 [5];

  p_Var4 = (_Rb_tree_node *)&local_6c;
  local_6c = 0;
  local_68 = (_Rb_tree_node *)0x0;
  local_5c = 0;
  local_64 = p_Var4;
  p_Stack_60 = p_Var4;
  local_40 = (_Rb_tree_node *)local_38;
  std::__cxx11::string::_M_construct<char_const*>((cpp *)&local_40,"classname","",0);
  uVar1 = local_3c;
  p_Var10 = local_40;
  p_Var11 = local_68;
  p_Var5 = p_Var4;
  if (local_68 == (_Rb_tree_node *)0x0) {
LAB_0004c98e:
    local_58 = (cpp *)&local_40;
    p_Var5 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_70,p_Var5,&DAT_0007882c,&local_58,auStack_74);
  }
  else {
    do {
      uVar8 = *(uint *)(p_Var11 + 0x14);
      uVar6 = uVar8;
      if (uVar1 <= uVar8) {
        uVar6 = uVar1;
      }
      if ((uVar6 == 0) || (iVar2 = memcmp(*(void **)(p_Var11 + 0x10),p_Var10,uVar6), iVar2 == 0)) {
        iVar2 = uVar8 - uVar1;
      }
      if (iVar2 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var11 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var11 + 8);
        p_Var5 = p_Var11;
      }
      p_Var11 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    if (p_Var5 == p_Var4) goto LAB_0004c98e;
    uVar8 = *(uint *)(p_Var5 + 0x14);
    uVar6 = uVar1;
    if (uVar8 <= uVar1) {
      uVar6 = uVar8;
    }
    if ((uVar6 == 0) || (iVar2 = memcmp(p_Var10,*(void **)(p_Var5 + 0x10),uVar6), iVar2 == 0)) {
      iVar2 = uVar1 - uVar8;
    }
    if (iVar2 < 0) goto LAB_0004c98e;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var5 + 0x28));
  if (local_40 != (_Rb_tree_node *)local_38) {
    operator_delete(local_40);
  }
  local_40 = (_Rb_tree_node *)local_38;
  std::__cxx11::string::_M_construct<char_const*>((cpp *)&local_40,"index","",0);
  uVar1 = local_3c;
  p_Var10 = local_40;
  p_Var5 = p_Var4;
  if (local_68 == (_Rb_tree_node *)0x0) {
LAB_0004c9ae:
    local_58 = (cpp *)&local_40;
    p_Var5 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_70,p_Var5,&DAT_0007882c,&local_58,auStack_74);
  }
  else {
    p_Var11 = local_68;
    do {
      uVar8 = *(uint *)(p_Var11 + 0x14);
      uVar6 = uVar8;
      if (uVar1 <= uVar8) {
        uVar6 = uVar1;
      }
      if ((uVar6 == 0) || (iVar2 = memcmp(*(void **)(p_Var11 + 0x10),p_Var10,uVar6), iVar2 == 0)) {
        iVar2 = uVar8 - uVar1;
      }
      if (iVar2 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var11 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var11 + 8);
        p_Var5 = p_Var11;
      }
      p_Var11 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    if (p_Var5 == p_Var4) goto LAB_0004c9ae;
    uVar8 = *(uint *)(p_Var5 + 0x14);
    uVar6 = uVar1;
    if (uVar8 <= uVar1) {
      uVar6 = uVar8;
    }
    if ((uVar6 == 0) || (iVar2 = memcmp(p_Var10,*(void **)(p_Var5 + 0x10),uVar6), iVar2 == 0)) {
      iVar2 = uVar1 - uVar8;
    }
    if (iVar2 < 0) goto LAB_0004c9ae;
  }
  local_7c = (_Rb_tree_node *)&local_58;
  google::protobuf::SimpleItoa_abi_cxx11_((int)local_7c);
  pcVar3 = *(cpp **)(p_Var5 + 0x28);
  if (local_58 == (cpp *)local_50) {
    if (local_54 != 0) {
      if (local_54 == 1) {
        *pcVar3 = local_50[0]._0_1_;
        pcVar3 = *(cpp **)(p_Var5 + 0x28);
      }
      else {
        memcpy(pcVar3,(cpp *)local_50,local_54);
        pcVar3 = *(cpp **)(p_Var5 + 0x28);
      }
    }
    *(uint *)(p_Var5 + 0x2c) = local_54;
    pcVar3[local_54] = (cpp)0x0;
  }
  else {
    *(cpp **)(p_Var5 + 0x28) = local_58;
    if (pcVar3 == (cpp *)(p_Var5 + 0x30)) {
      *(uint *)(p_Var5 + 0x2c) = local_54;
      *(undefined4 *)(p_Var5 + 0x30) = local_50[0];
    }
    else {
      *(uint *)(p_Var5 + 0x2c) = local_54;
      uVar7 = *(undefined4 *)(p_Var5 + 0x30);
      *(undefined4 *)(p_Var5 + 0x30) = local_50[0];
      if (pcVar3 != (cpp *)0x0) {
        local_58 = pcVar3;
        local_50[0] = uVar7;
        goto LAB_0004c7da;
      }
    }
    local_58 = (cpp *)local_50;
  }
LAB_0004c7da:
  local_80 = (cpp *)local_50;
  local_54 = 0;
  *local_58 = (cpp)0x0;
  if (local_58 != local_80) {
    operator_delete(local_58);
  }
  if (local_40 != (_Rb_tree_node *)local_38) {
    operator_delete(local_40);
  }
  if (*(int *)(*(int *)param_1 + 0xc) == 0) {
    google::protobuf::io::Printer::Print((map *)param_2,(char *)a_Stack_70);
    goto LAB_0004c8ee;
  }
  local_58 = local_80;
  std::__cxx11::string::_M_construct<char_const*>(local_7c,"parent","",0);
  uVar1 = local_54;
  pcVar3 = local_58;
  if (local_68 == (_Rb_tree_node *)0x0) {
LAB_0004c9e6:
    local_40 = local_7c;
    p_Var5 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_70,p_Var4,&DAT_0007882c,(cpp *)&local_40,auStack_74);
  }
  else {
    p_Var10 = local_68;
    p_Var5 = p_Var4;
    do {
      uVar8 = *(uint *)(p_Var10 + 0x14);
      uVar6 = uVar8;
      if (uVar1 <= uVar8) {
        uVar6 = uVar1;
      }
      if ((uVar6 == 0) || (iVar2 = memcmp(*(void **)(p_Var10 + 0x10),pcVar3,uVar6), iVar2 == 0)) {
        iVar2 = uVar8 - uVar1;
      }
      if (iVar2 < 0) {
        p_Var11 = *(_Rb_tree_node **)(p_Var10 + 0xc);
      }
      else {
        p_Var11 = *(_Rb_tree_node **)(p_Var10 + 8);
        p_Var5 = p_Var10;
      }
      p_Var10 = p_Var11;
    } while (p_Var11 != (_Rb_tree_node *)0x0);
    bVar13 = p_Var5 == p_Var4;
    p_Var4 = p_Var5;
    if (bVar13) goto LAB_0004c9e6;
    uVar8 = *(uint *)(p_Var5 + 0x14);
    uVar6 = uVar1;
    if (uVar8 <= uVar1) {
      uVar6 = uVar8;
    }
    if ((uVar6 == 0) || (iVar2 = memcmp(pcVar3,*(void **)(p_Var5 + 0x10),uVar6), iVar2 == 0)) {
      iVar2 = uVar1 - uVar8;
    }
    if (iVar2 < 0) goto LAB_0004c9e6;
  }
  ClassName_abi_cxx11_((cpp *)&local_40,*(Descriptor **)(*(int *)param_1 + 0xc),false);
  p_Var4 = *(_Rb_tree_node **)(p_Var5 + 0x28);
  if (local_40 == (_Rb_tree_node *)local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *p_Var4 = local_38[0]._0_1_;
        p_Var4 = *(_Rb_tree_node **)(p_Var5 + 0x28);
      }
      else {
        memcpy(p_Var4,(_Rb_tree_node *)local_38,local_3c);
        p_Var4 = *(_Rb_tree_node **)(p_Var5 + 0x28);
      }
    }
    *(uint *)(p_Var5 + 0x2c) = local_3c;
    p_Var4[local_3c] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var5 + 0x28) = local_40;
    if (p_Var4 == p_Var5 + 0x30) {
      *(uint *)(p_Var5 + 0x2c) = local_3c;
      *(undefined4 *)(p_Var5 + 0x30) = local_38[0];
    }
    else {
      *(uint *)(p_Var5 + 0x2c) = local_3c;
      uVar7 = *(undefined4 *)(p_Var5 + 0x30);
      *(undefined4 *)(p_Var5 + 0x30) = local_38[0];
      if (p_Var4 != (_Rb_tree_node *)0x0) {
        local_40 = p_Var4;
        local_38[0] = uVar7;
        goto LAB_0004c8c4;
      }
    }
    local_40 = (_Rb_tree_node *)local_38;
  }
LAB_0004c8c4:
  local_8c = (_Rb_tree_node *)local_38;
  local_3c = 0;
  *local_40 = (_Rb_tree_node)0x0;
  if (local_40 != local_8c) {
    operator_delete(local_40);
  }
  if (local_58 != local_80) {
    operator_delete(local_58);
  }
  google::protobuf::io::Printer::Print((map *)param_2,(char *)a_Stack_70);
LAB_0004c8ee:
  GenerateOffsets((MessageGenerator *)param_1,(Printer *)param_2);
  google::protobuf::io::Printer::Print((map *)param_2,(char *)a_Stack_70);
  if (*(int *)(*(int *)param_1 + 0x30) < 1) {
    google::protobuf::io::Printer::Print((map *)param_2,(char *)a_Stack_70);
  }
  else {
    google::protobuf::io::Printer::Print((map *)param_2,(char *)a_Stack_70);
  }
  google::protobuf::io::Printer::Print((char *)param_2);
  google::protobuf::io::Printer::Print((map *)param_2,(char *)a_Stack_70);
  google::protobuf::io::Printer::Print((map *)param_2,(char *)a_Stack_70);
  iVar2 = *(int *)param_1;
  if (0 < *(int *)(iVar2 + 0x20)) {
    iVar12 = 0;
    do {
      GenerateDescriptorInitializer(*(Printer **)(*(int *)(param_1 + 0x40) + iVar12 * 4),param_2);
      iVar2 = *(int *)param_1;
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(iVar2 + 0x20));
  }
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar2 = 0;
    do {
      EnumGenerator::GenerateDescriptorInitializer
                (*(Printer **)(*(int *)(param_1 + 0x44) + iVar2 * 4),param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)param_1 + 0x28));
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_70,local_68);
  return;
}
