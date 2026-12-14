// 功能：实现 FixForeignFieldsInExtension：处理相关业务逻辑；调用 google::protobuf::compiler::python::Generator::FixForeignFieldsInExtension、google::protobuf::internal::LogMessage::LogMessage、is_extension、google::protobuf::internal::LogMessage::~LogMessage、std::__cxx11::string::_…
// 名称：FixForeignFieldsInExtension
// 地址：0x6b058
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::FixForeignFieldsInExtension(google::protobuf::FieldDescriptor
   const&) const */

void __thiscall
google::protobuf::compiler::python::Generator::FixForeignFieldsInExtension
          (Generator *this,FieldDescriptor *param_1)

{
  undefined1 *__s2;
  LogMessage *pLVar1;
  int iVar2;
  _Rb_tree_node *p_Var3;
  _Rb_tree_node *p_Var4;
  uint uVar5;
  undefined4 uVar6;
  Descriptor *pDVar7;
  uint uVar8;
  _Rb_tree_node *p_Var9;
  _Rb_tree_node *p_Var10;
  _Rb_tree_node *p_Var11;
  string *psVar12;
  uint uVar13;
  bool bVar14;
  LogMessage *local_b4;
  Descriptor *local_b0;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_94 [4];
  undefined4 local_90;
  _Rb_tree_node *local_8c;
  _Rb_tree_node *local_88;
  _Rb_tree_node *p_Stack_84;
  undefined4 local_80;
  undefined1 *local_7c;
  uint local_78;
  undefined1 auStack_74 [16];
  LogMessage *local_64;
  size_t local_60;
  undefined4 local_5c [4];
  _Rb_tree_node *local_4c;
  uint local_48;
  undefined4 local_44 [8];

  if (param_1[0x20] == (FieldDescriptor)0x0) {
    google::protobuf::internal::LogMessage::LogMessage
              ((LogMessage *)&local_4c,3,"google/protobuf/compiler/python/python_generator.cc",0x332
              );
    pLVar1 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       ((LogMessage *)&local_4c,"CHECK failed: extension_field.is_extension(): ");
    google::protobuf::internal::LogFinisher::operator=((LogFinisher *)&local_64,pLVar1);
    google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
  }
  pDVar7 = *(Descriptor **)(param_1 + 0x28);
  local_4c = (_Rb_tree_node *)local_44;
  std::__cxx11::string::_M_construct<char_const*>((LogMessage *)&local_4c,"extensions_by_name","",0)
  ;
  FixForeignFieldsInField(this,pDVar7,param_1,(string *)&local_4c);
  if (local_4c != (_Rb_tree_node *)local_44) {
    operator_delete(local_4c);
  }
  p_Var9 = (_Rb_tree_node *)&local_90;
  local_90 = 0;
  local_8c = (_Rb_tree_node *)0x0;
  local_80 = 0;
  local_88 = p_Var9;
  p_Stack_84 = p_Var9;
  local_4c = (_Rb_tree_node *)local_44;
  std::__cxx11::string::_M_construct<char_const*>
            ((LogMessage *)&local_4c,"extended_message_class","",0);
  uVar5 = local_48;
  p_Var3 = local_4c;
  p_Var4 = p_Var9;
  if (local_8c == (_Rb_tree_node *)0x0) {
LAB_0006b15c:
    local_64 = (LogMessage *)&local_4c;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_94,p_Var4,&DAT_0008a728,&local_64,&local_7c);
  }
  else {
    p_Var11 = local_8c;
    do {
      uVar8 = *(uint *)(p_Var11 + 0x14);
      uVar13 = uVar8;
      if (uVar5 <= uVar8) {
        uVar13 = uVar5;
      }
      if ((uVar13 == 0) || (iVar2 = memcmp(*(void **)(p_Var11 + 0x10),p_Var3,uVar13), iVar2 == 0)) {
        iVar2 = uVar8 - uVar5;
      }
      if (iVar2 < 0) {
        p_Var10 = *(_Rb_tree_node **)(p_Var11 + 0xc);
      }
      else {
        p_Var10 = *(_Rb_tree_node **)(p_Var11 + 8);
        p_Var4 = p_Var11;
      }
      p_Var11 = p_Var10;
    } while (p_Var10 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var9) goto LAB_0006b15c;
    uVar8 = *(uint *)(p_Var4 + 0x14);
    uVar13 = uVar5;
    if (uVar8 <= uVar5) {
      uVar13 = uVar8;
    }
    if ((uVar13 == 0) || (iVar2 = memcmp(p_Var3,*(void **)(p_Var4 + 0x10),uVar13), iVar2 == 0)) {
      iVar2 = uVar5 - uVar8;
    }
    if (iVar2 < 0) goto LAB_0006b15c;
  }
  local_b0 = (Descriptor *)&local_64;
  ModuleLevelMessageName_abi_cxx11_(local_b0);
  pLVar1 = *(LogMessage **)(p_Var4 + 0x28);
  if (local_64 == (LogMessage *)local_5c) {
    if (local_60 != 0) {
      if (local_60 == 1) {
        *pLVar1 = local_5c[0]._0_1_;
        pLVar1 = *(LogMessage **)(p_Var4 + 0x28);
      }
      else {
        memcpy(pLVar1,(LogMessage *)local_5c,local_60);
        pLVar1 = *(LogMessage **)(p_Var4 + 0x28);
      }
    }
    *(size_t *)(p_Var4 + 0x2c) = local_60;
    pLVar1[local_60] = (LogMessage)0x0;
  }
  else {
    *(LogMessage **)(p_Var4 + 0x28) = local_64;
    if (pLVar1 == (LogMessage *)(p_Var4 + 0x30)) {
      *(size_t *)(p_Var4 + 0x2c) = local_60;
      *(undefined4 *)(p_Var4 + 0x30) = local_5c[0];
    }
    else {
      *(size_t *)(p_Var4 + 0x2c) = local_60;
      uVar6 = *(undefined4 *)(p_Var4 + 0x30);
      *(undefined4 *)(p_Var4 + 0x30) = local_5c[0];
      if (pLVar1 != (LogMessage *)0x0) {
        local_64 = pLVar1;
        local_5c[0] = uVar6;
        goto LAB_0006b1b4;
      }
    }
    local_64 = (LogMessage *)local_5c;
  }
LAB_0006b1b4:
  local_b4 = (LogMessage *)local_5c;
  local_60 = 0;
  *local_64 = (LogMessage)0x0;
  if (local_64 != local_b4) {
    operator_delete(local_64);
  }
  if (local_4c != (_Rb_tree_node *)local_44) {
    operator_delete(local_4c);
  }
  local_7c = auStack_74;
  std::__cxx11::string::_M_construct<char_const*>((_Rb_tree_node *)&local_7c,"field","",0);
  __s2 = local_7c;
  if (local_8c == (_Rb_tree_node *)0x0) {
LAB_0006b302:
    local_4c = (_Rb_tree_node *)&local_7c;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_94,p_Var9,&DAT_0008a728,(LogMessage *)&local_4c,local_b0);
  }
  else {
    p_Var3 = local_8c;
    p_Var4 = p_Var9;
    do {
      uVar13 = *(uint *)(p_Var3 + 0x14);
      uVar5 = uVar13;
      if (local_78 <= uVar13) {
        uVar5 = local_78;
      }
      if ((uVar5 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),__s2,uVar5), iVar2 == 0)) {
        iVar2 = uVar13 - local_78;
      }
      if (iVar2 < 0) {
        p_Var11 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var11 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var11;
    } while (p_Var11 != (_Rb_tree_node *)0x0);
    bVar14 = p_Var4 == p_Var9;
    p_Var9 = p_Var4;
    if (bVar14) goto LAB_0006b302;
    uVar13 = *(uint *)(p_Var4 + 0x14);
    uVar5 = local_78;
    if (uVar13 <= local_78) {
      uVar5 = uVar13;
    }
    if ((uVar5 == 0) || (iVar2 = memcmp(__s2,*(void **)(p_Var4 + 0x10),uVar5), iVar2 == 0)) {
      iVar2 = local_78 - uVar13;
    }
    if (iVar2 < 0) goto LAB_0006b302;
  }
  local_64 = local_b4;
  psVar12 = *(string **)(param_1 + 0x28);
  std::__cxx11::string::_M_construct<char_const*>(local_b0,"extensions_by_name","",0);
  FieldReferencingExpression((Descriptor *)&local_4c,(FieldDescriptor *)this,psVar12);
  p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
  if (local_4c == (_Rb_tree_node *)local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *p_Var3 = local_44[0]._0_1_;
        p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
      else {
        memcpy(p_Var3,(_Rb_tree_node *)local_44,local_48);
        p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
    }
    *(uint *)(p_Var4 + 0x2c) = local_48;
    p_Var3[local_48] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var4 + 0x28) = local_4c;
    if (p_Var3 == p_Var4 + 0x30) {
      *(uint *)(p_Var4 + 0x2c) = local_48;
      *(undefined4 *)(p_Var4 + 0x30) = local_44[0];
    }
    else {
      *(uint *)(p_Var4 + 0x2c) = local_48;
      uVar6 = *(undefined4 *)(p_Var4 + 0x30);
      *(undefined4 *)(p_Var4 + 0x30) = local_44[0];
      if (p_Var3 != (_Rb_tree_node *)0x0) {
        local_4c = p_Var3;
        local_44[0] = uVar6;
        goto LAB_0006b2aa;
      }
    }
    local_4c = (_Rb_tree_node *)local_44;
  }
LAB_0006b2aa:
  local_48 = 0;
  *local_4c = (_Rb_tree_node)0x0;
  if (local_4c != (_Rb_tree_node *)local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != local_b4) {
    operator_delete(local_64);
  }
  if (local_7c != auStack_74) {
    operator_delete(local_7c);
  }
  google::protobuf::io::Printer::Print(*(map **)(this + 0x24),(char *)a_Stack_94);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_94,local_8c);
  return;
}
