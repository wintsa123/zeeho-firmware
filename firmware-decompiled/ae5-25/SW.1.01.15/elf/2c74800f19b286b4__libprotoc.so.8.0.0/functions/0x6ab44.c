// 功能：实现 FixForeignFieldsInField：处理相关业务逻辑；调用 google::protobuf::compiler::python::Generator::FixForeignFieldsInField、FieldReferencingExpression、std::__cxx11::string::_M_construct<char_const*>、std::tuple<std::__cxx11::string&&>,std::tuple<>>、memcmp，使用字符串 "field_ref…
// 名称：FixForeignFieldsInField
// 地址：0x6ab44
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::FixForeignFieldsInField(google::protobuf::Descriptor
   const*, google::protobuf::FieldDescriptor const&, std::__cxx11::string const&) const */

void __thiscall
google::protobuf::compiler::python::Generator::FixForeignFieldsInField
          (Generator *this,Descriptor *param_1,FieldDescriptor *param_2,string *param_3)

{
  size_t sVar1;
  int iVar2;
  EnumDescriptor *pEVar3;
  _Rb_tree_node *p_Var4;
  _Rb_tree_node *p_Var5;
  size_t __n;
  undefined4 uVar6;
  _Rb_tree_node *p_Var7;
  _Rb_tree_node *p_Var8;
  _Rb_tree_node *p_Var9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  _Rb_tree_node *local_a4;
  undefined1 auStack_8c [4];
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_70 [4];
  undefined4 local_6c;
  _Rb_tree_node *local_68;
  _Rb_tree_node *local_64;
  _Rb_tree_node *p_Stack_60;
  undefined4 local_5c;
  EnumDescriptor *local_58;
  size_t local_54;
  undefined4 local_50 [4];
  _Rb_tree_node *local_40;
  uint local_3c;
  undefined4 local_38 [5];

  FieldReferencingExpression((Descriptor *)local_88,(FieldDescriptor *)this,(string *)param_1);
  p_Var4 = (_Rb_tree_node *)&local_6c;
  local_6c = 0;
  local_68 = (_Rb_tree_node *)0x0;
  local_5c = 0;
  local_64 = p_Var4;
  p_Stack_60 = p_Var4;
  local_40 = (_Rb_tree_node *)local_38;
  std::__cxx11::string::_M_construct<char_const*>
            ((EnumDescriptor *)&local_40,"field_ref","",0,param_3);
  uVar10 = local_3c;
  p_Var8 = local_40;
  p_Var5 = p_Var4;
  if (local_68 == (_Rb_tree_node *)0x0) {
LAB_0006ae0c:
    local_58 = (EnumDescriptor *)&local_40;
    p_Var5 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_70,p_Var5,&DAT_0008a728,&local_58,auStack_8c);
  }
  else {
    p_Var9 = local_68;
    do {
      uVar12 = *(uint *)(p_Var9 + 0x14);
      uVar11 = uVar12;
      if (uVar10 <= uVar12) {
        uVar11 = uVar10;
      }
      if ((uVar11 == 0) || (iVar2 = memcmp(*(void **)(p_Var9 + 0x10),p_Var8,uVar11), iVar2 == 0)) {
        iVar2 = uVar12 - uVar10;
      }
      if (iVar2 < 0) {
        p_Var7 = *(_Rb_tree_node **)(p_Var9 + 0xc);
      }
      else {
        p_Var7 = *(_Rb_tree_node **)(p_Var9 + 8);
        p_Var5 = p_Var9;
      }
      p_Var9 = p_Var7;
    } while (p_Var7 != (_Rb_tree_node *)0x0);
    if (p_Var5 == p_Var4) goto LAB_0006ae0c;
    uVar12 = *(uint *)(p_Var5 + 0x14);
    uVar11 = uVar10;
    if (uVar12 <= uVar10) {
      uVar11 = uVar12;
    }
    if ((uVar11 == 0) || (iVar2 = memcmp(p_Var8,*(void **)(p_Var5 + 0x10),uVar11), iVar2 == 0)) {
      iVar2 = uVar10 - uVar12;
    }
    if (iVar2 < 0) goto LAB_0006ae0c;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var5 + 0x28));
  if (local_40 != (_Rb_tree_node *)local_38) {
    operator_delete(local_40);
  }
  if (*(int *)(param_2 + 0x2c) != 0) {
    local_40 = (_Rb_tree_node *)local_38;
    std::__cxx11::string::_M_construct<char_const*>((EnumDescriptor *)&local_40,"foreign_type","",0)
    ;
    uVar10 = local_3c;
    p_Var8 = local_40;
    p_Var9 = local_68;
    p_Var5 = p_Var4;
    if (local_68 == (_Rb_tree_node *)0x0) {
LAB_0006ae3a:
      local_58 = (EnumDescriptor *)&local_40;
      p_Var5 = (_Rb_tree_node *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (a_Stack_70,p_Var5,&DAT_0008a728,&local_58,auStack_8c);
    }
    else {
      do {
        uVar12 = *(uint *)(p_Var9 + 0x14);
        uVar11 = uVar12;
        if (uVar10 <= uVar12) {
          uVar11 = uVar10;
        }
        if ((uVar11 == 0) || (iVar2 = memcmp(*(void **)(p_Var9 + 0x10),p_Var8,uVar11), iVar2 == 0))
        {
          iVar2 = uVar12 - uVar10;
        }
        if (iVar2 < 0) {
          p_Var7 = *(_Rb_tree_node **)(p_Var9 + 0xc);
        }
        else {
          p_Var7 = *(_Rb_tree_node **)(p_Var9 + 8);
          p_Var5 = p_Var9;
        }
        p_Var9 = p_Var7;
      } while (p_Var7 != (_Rb_tree_node *)0x0);
      if (p_Var5 == p_Var4) goto LAB_0006ae3a;
      uVar12 = *(uint *)(p_Var5 + 0x14);
      uVar11 = uVar10;
      if (uVar12 <= uVar10) {
        uVar11 = uVar12;
      }
      if ((uVar11 == 0) || (iVar2 = memcmp(p_Var8,*(void **)(p_Var5 + 0x10),uVar11), iVar2 == 0)) {
        iVar2 = uVar10 - uVar12;
      }
      if (iVar2 < 0) goto LAB_0006ae3a;
    }
    ModuleLevelDescriptorName<google::protobuf::Descriptor>((Descriptor *)&local_58);
    pEVar3 = *(EnumDescriptor **)(p_Var5 + 0x28);
    if (local_58 == (EnumDescriptor *)local_50) {
      if (local_54 != 0) {
        if (local_54 == 1) {
          *pEVar3 = local_50[0]._0_1_;
          pEVar3 = *(EnumDescriptor **)(p_Var5 + 0x28);
        }
        else {
          memcpy(pEVar3,(EnumDescriptor *)local_50,local_54);
          pEVar3 = *(EnumDescriptor **)(p_Var5 + 0x28);
        }
      }
      *(size_t *)(p_Var5 + 0x2c) = local_54;
      pEVar3[local_54] = (EnumDescriptor)0x0;
    }
    else {
      *(EnumDescriptor **)(p_Var5 + 0x28) = local_58;
      if (pEVar3 == (EnumDescriptor *)(p_Var5 + 0x30)) {
        *(size_t *)(p_Var5 + 0x2c) = local_54;
        *(undefined4 *)(p_Var5 + 0x30) = local_50[0];
      }
      else {
        *(size_t *)(p_Var5 + 0x2c) = local_54;
        uVar6 = *(undefined4 *)(p_Var5 + 0x30);
        *(undefined4 *)(p_Var5 + 0x30) = local_50[0];
        if (pEVar3 != (EnumDescriptor *)0x0) {
          local_58 = pEVar3;
          local_50[0] = uVar6;
          goto LAB_0006acde;
        }
      }
      local_58 = (EnumDescriptor *)local_50;
    }
LAB_0006acde:
    local_54 = 0;
    *local_58 = (EnumDescriptor)0x0;
    if (local_58 != (EnumDescriptor *)local_50) {
      operator_delete(local_58);
    }
    if (local_40 != (_Rb_tree_node *)local_38) {
      operator_delete(local_40);
    }
    google::protobuf::io::Printer::Print(*(map **)(this + 0x24),(char *)a_Stack_70);
  }
  if (*(int *)(param_2 + 0x30) == 0) goto LAB_0006adf0;
  local_58 = (EnumDescriptor *)local_50;
  std::__cxx11::string::_M_construct<char_const*>((_Rb_tree_node *)&local_58,"enum_type","",0);
  sVar1 = local_54;
  pEVar3 = local_58;
  p_Var8 = local_68;
  p_Var5 = p_Var4;
  if (local_68 == (_Rb_tree_node *)0x0) {
LAB_0006ae5c:
    local_40 = (_Rb_tree_node *)&local_58;
    p_Var5 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_70,p_Var4,&DAT_0008a728,(EnumDescriptor *)&local_40,auStack_8c);
  }
  else {
    do {
      uVar11 = *(uint *)(p_Var8 + 0x14);
      uVar10 = uVar11;
      if (sVar1 <= uVar11) {
        uVar10 = sVar1;
      }
      if ((uVar10 == 0) || (iVar2 = memcmp(*(void **)(p_Var8 + 0x10),pEVar3,uVar10), iVar2 == 0)) {
        iVar2 = uVar11 - sVar1;
      }
      if (iVar2 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var8 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var8 + 8);
        p_Var5 = p_Var8;
      }
      p_Var8 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    bVar13 = p_Var5 == p_Var4;
    p_Var4 = p_Var5;
    if (bVar13) goto LAB_0006ae5c;
    uVar10 = *(uint *)(p_Var5 + 0x14);
    __n = sVar1;
    if (uVar10 <= sVar1) {
      __n = uVar10;
    }
    if ((__n == 0) || (iVar2 = memcmp(pEVar3,*(void **)(p_Var5 + 0x10),__n), iVar2 == 0)) {
      iVar2 = sVar1 - uVar10;
    }
    if (iVar2 < 0) goto LAB_0006ae5c;
  }
  ModuleLevelDescriptorName<google::protobuf::EnumDescriptor>((EnumDescriptor *)&local_40);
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
      uVar6 = *(undefined4 *)(p_Var5 + 0x30);
      *(undefined4 *)(p_Var5 + 0x30) = local_38[0];
      if (p_Var4 != (_Rb_tree_node *)0x0) {
        local_40 = p_Var4;
        local_38[0] = uVar6;
        goto LAB_0006adc6;
      }
    }
    local_40 = (_Rb_tree_node *)local_38;
  }
LAB_0006adc6:
  local_a4 = (_Rb_tree_node *)local_38;
  local_3c = 0;
  *local_40 = (_Rb_tree_node)0x0;
  if (local_40 != local_a4) {
    operator_delete(local_40);
  }
  if (local_58 != (EnumDescriptor *)local_50) {
    operator_delete(local_58);
  }
  google::protobuf::io::Printer::Print(*(map **)(this + 0x24),(char *)a_Stack_70);
LAB_0006adf0:
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_70,local_68);
  if (local_88[0] != auStack_80) {
    operator_delete(local_88[0]);
  }
  return;
}
