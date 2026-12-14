// 功能：实现 PrintEnumValueDescriptor：输出日志或调试信息；调用 block、google::protobuf::compiler::python::Generator::PrintEnumValueDescriptor、google::protobuf::MessageLite::SerializeToString、std::__cxx11::string::_M_construct<char_const*>、std::tuple<std::__cxx11::string&&>,std::t…
// 名称：PrintEnumValueDescriptor
// 地址：0x6a5fc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006a9a4) */
/* google::protobuf::compiler::python::Generator::PrintEnumValueDescriptor(google::protobuf::EnumValueDescriptor
   const&) const */

void __thiscall
google::protobuf::compiler::python::Generator::PrintEnumValueDescriptor
          (Generator *this,EnumValueDescriptor *param_1)

{
  uint uVar1;
  int iVar2;
  _Rb_tree_node *p_Var3;
  string *__dest;
  _Rb_tree_node *p_Var4;
  _Rb_tree_node *p_Var5;
  uint uVar6;
  undefined4 uVar7;
  _Rb_tree_node *p_Var8;
  _Rb_tree_node *p_Var9;
  uint uVar10;
  bool bVar11;
  _Rb_tree_node *local_c0;
  _Rb_tree_node *local_bc;
  _Rb_tree_node *local_b8;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_88 [4];
  undefined4 local_84;
  _Rb_tree_node *local_80;
  _Rb_tree_node *local_7c;
  _Rb_tree_node *local_78;
  undefined4 local_74;
  _Rb_tree_node *local_70;
  uint local_6c;
  undefined4 local_68 [4];
  string *local_58;
  size_t local_54;
  undefined4 local_50 [4];
  _Rb_tree_node *local_40;
  uint local_3c;
  undefined4 local_38 [5];

  google::protobuf::MessageLite::SerializeToString(*(string **)(param_1 + 0x10));
  p_Var4 = (_Rb_tree_node *)&local_84;
  local_84 = 0;
  local_80 = (_Rb_tree_node *)0x0;
  local_74 = 0;
  local_7c = p_Var4;
  local_78 = p_Var4;
  local_40 = (_Rb_tree_node *)local_38;
  std::__cxx11::string::_M_construct<char_const*>((string *)&local_40,"name","",0);
  uVar1 = local_3c;
  p_Var3 = local_40;
  p_Var5 = p_Var4;
  if (local_80 == (_Rb_tree_node *)0x0) {
LAB_0006a9b0:
    local_58 = (string *)&local_40;
    p_Var5 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_88,p_Var5,&DAT_0008a728,&local_58,&local_70);
  }
  else {
    p_Var8 = local_80;
    do {
      uVar10 = *(uint *)(p_Var8 + 0x14);
      uVar6 = uVar10;
      if (uVar1 <= uVar10) {
        uVar6 = uVar1;
      }
      if ((uVar6 == 0) || (iVar2 = memcmp(*(void **)(p_Var8 + 0x10),p_Var3,uVar6), iVar2 == 0)) {
        iVar2 = uVar10 - uVar1;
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
    if (p_Var5 == p_Var4) goto LAB_0006a9b0;
    uVar10 = *(uint *)(p_Var5 + 0x14);
    uVar6 = uVar1;
    if (uVar10 <= uVar1) {
      uVar6 = uVar10;
    }
    if ((uVar6 == 0) || (iVar2 = memcmp(p_Var3,*(void **)(p_Var5 + 0x10),uVar6), iVar2 == 0)) {
      iVar2 = uVar1 - uVar10;
    }
    if (iVar2 < 0) goto LAB_0006a9b0;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var5 + 0x28));
  if (local_40 != (_Rb_tree_node *)local_38) {
    operator_delete(local_40);
  }
  local_40 = (_Rb_tree_node *)local_38;
  std::__cxx11::string::_M_construct<char_const*>((string *)&local_40,"index","",0);
  uVar1 = local_3c;
  p_Var3 = local_40;
  p_Var5 = p_Var4;
  if (local_80 == (_Rb_tree_node *)0x0) {
LAB_0006a9d0:
    local_58 = (string *)&local_40;
    p_Var5 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_88,p_Var5,&DAT_0008a728,&local_58,&local_70);
  }
  else {
    p_Var8 = local_80;
    do {
      uVar10 = *(uint *)(p_Var8 + 0x14);
      uVar6 = uVar10;
      if (uVar1 <= uVar10) {
        uVar6 = uVar1;
      }
      if ((uVar6 == 0) || (iVar2 = memcmp(*(void **)(p_Var8 + 0x10),p_Var3,uVar6), iVar2 == 0)) {
        iVar2 = uVar10 - uVar1;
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
    if (p_Var5 == p_Var4) goto LAB_0006a9d0;
    uVar10 = *(uint *)(p_Var5 + 0x14);
    uVar6 = uVar1;
    if (uVar10 <= uVar1) {
      uVar6 = uVar10;
    }
    if ((uVar6 == 0) || (iVar2 = memcmp(p_Var3,*(void **)(p_Var5 + 0x10),uVar6), iVar2 == 0)) {
      iVar2 = uVar1 - uVar10;
    }
    if (iVar2 < 0) goto LAB_0006a9d0;
  }
  local_b8 = (_Rb_tree_node *)&local_70;
  google::protobuf::SimpleItoa_abi_cxx11_((int)local_b8);
  p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
  if (local_70 == (_Rb_tree_node *)local_68) {
    if (local_6c != 0) {
      if (local_6c == 1) {
        *p_Var3 = local_68[0]._0_1_;
        p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
      }
      else {
        memcpy(p_Var3,(_Rb_tree_node *)local_68,local_6c);
        p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
      }
    }
    *(uint *)(p_Var5 + 0x2c) = local_6c;
    p_Var3[local_6c] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var5 + 0x28) = local_70;
    if (p_Var3 == p_Var5 + 0x30) {
      *(uint *)(p_Var5 + 0x2c) = local_6c;
      *(undefined4 *)(p_Var5 + 0x30) = local_68[0];
    }
    else {
      *(uint *)(p_Var5 + 0x2c) = local_6c;
      uVar7 = *(undefined4 *)(p_Var5 + 0x30);
      *(undefined4 *)(p_Var5 + 0x30) = local_68[0];
      if (p_Var3 != (_Rb_tree_node *)0x0) {
        local_70 = p_Var3;
        local_68[0] = uVar7;
        goto LAB_0006a7a2;
      }
    }
    local_70 = (_Rb_tree_node *)local_68;
  }
LAB_0006a7a2:
  local_bc = (_Rb_tree_node *)local_68;
  local_6c = 0;
  *local_70 = (_Rb_tree_node)0x0;
  if (local_70 != local_bc) {
    operator_delete(local_70);
  }
  if (local_40 != (_Rb_tree_node *)local_38) {
    operator_delete(local_40);
  }
  local_40 = (_Rb_tree_node *)local_38;
  std::__cxx11::string::_M_construct<char_const*>((string *)&local_40,"number","",0);
  uVar1 = local_3c;
  p_Var3 = local_40;
  p_Var5 = p_Var4;
  if (local_80 == (_Rb_tree_node *)0x0) {
LAB_0006aa1e:
    local_58 = (string *)&local_40;
    p_Var5 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_88,p_Var5,&DAT_0008a728,&local_58,local_b8);
  }
  else {
    p_Var8 = local_80;
    do {
      uVar10 = *(uint *)(p_Var8 + 0x14);
      uVar6 = uVar10;
      if (uVar1 <= uVar10) {
        uVar6 = uVar1;
      }
      if ((uVar6 == 0) || (iVar2 = memcmp(*(void **)(p_Var8 + 0x10),p_Var3,uVar6), iVar2 == 0)) {
        iVar2 = uVar10 - uVar1;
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
    if (p_Var5 == p_Var4) goto LAB_0006aa1e;
    uVar10 = *(uint *)(p_Var5 + 0x14);
    uVar6 = uVar1;
    if (uVar10 <= uVar1) {
      uVar6 = uVar10;
    }
    if ((uVar6 == 0) || (iVar2 = memcmp(p_Var3,*(void **)(p_Var5 + 0x10),uVar6), iVar2 == 0)) {
      iVar2 = uVar1 - uVar10;
    }
    if (iVar2 < 0) goto LAB_0006aa1e;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_58);
  __dest = *(string **)(p_Var5 + 0x28);
  if (local_58 == (string *)local_50) {
    if (local_54 != 0) {
      if (local_54 == 1) {
        *__dest = local_50[0]._0_1_;
        __dest = *(string **)(p_Var5 + 0x28);
      }
      else {
        memcpy(__dest,(string *)local_50,local_54);
        __dest = *(string **)(p_Var5 + 0x28);
      }
    }
    *(size_t *)(p_Var5 + 0x2c) = local_54;
    __dest[local_54] = (string)0x0;
  }
  else {
    *(string **)(p_Var5 + 0x28) = local_58;
    if (__dest == (string *)(p_Var5 + 0x30)) {
      *(size_t *)(p_Var5 + 0x2c) = local_54;
      *(undefined4 *)(p_Var5 + 0x30) = local_50[0];
    }
    else {
      *(size_t *)(p_Var5 + 0x2c) = local_54;
      uVar7 = *(undefined4 *)(p_Var5 + 0x30);
      *(undefined4 *)(p_Var5 + 0x30) = local_50[0];
      if (__dest != (string *)0x0) {
        local_58 = __dest;
        local_50[0] = uVar7;
        goto LAB_0006a87a;
      }
    }
    local_58 = (string *)local_50;
  }
LAB_0006a87a:
  local_54 = 0;
  *local_58 = (string)0x0;
  if (local_58 != (string *)local_50) {
    operator_delete(local_58);
  }
  if (local_40 != (_Rb_tree_node *)local_38) {
    operator_delete(local_40);
  }
  local_70 = local_bc;
  std::__cxx11::string::_M_construct<char_const*>(local_b8,"options","",0);
  uVar1 = local_6c;
  p_Var3 = local_70;
  p_Var5 = p_Var4;
  p_Var8 = local_80;
  if (local_80 == (_Rb_tree_node *)0x0) {
LAB_0006aa00:
    local_40 = local_b8;
    p_Var5 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_88,p_Var4,&DAT_0008a728,(string *)&local_40,&local_58);
  }
  else {
    do {
      uVar10 = *(uint *)(p_Var8 + 0x14);
      uVar6 = uVar10;
      if (uVar1 <= uVar10) {
        uVar6 = uVar1;
      }
      if ((uVar6 == 0) || (iVar2 = memcmp(*(void **)(p_Var8 + 0x10),p_Var3,uVar6), iVar2 == 0)) {
        iVar2 = uVar10 - uVar1;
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
    bVar11 = p_Var5 == p_Var4;
    p_Var4 = p_Var5;
    if (bVar11) goto LAB_0006aa00;
    uVar10 = *(uint *)(p_Var5 + 0x14);
    uVar6 = uVar1;
    if (uVar10 <= uVar1) {
      uVar6 = uVar10;
    }
    if ((uVar6 == 0) || (iVar2 = memcmp(p_Var3,*(void **)(p_Var5 + 0x10),uVar6), iVar2 == 0)) {
      iVar2 = uVar1 - uVar10;
    }
    if (iVar2 < 0) goto LAB_0006aa00;
  }
  local_58 = (string *)local_50;
  std::__cxx11::string::_M_construct<char_const*>(&local_58,"EnumValueOptions","",0);
  OptionsValue((string *)&local_40,(string *)this);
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
        goto LAB_0006a95e;
      }
    }
    local_40 = (_Rb_tree_node *)local_38;
  }
LAB_0006a95e:
  local_c0 = (_Rb_tree_node *)local_38;
  local_3c = 0;
  *local_40 = (_Rb_tree_node)0x0;
  if (local_40 != local_c0) {
    operator_delete(local_40);
  }
  if (local_58 != (string *)local_50) {
    operator_delete(local_58);
  }
  if (local_70 != local_bc) {
    operator_delete(local_70);
  }
  google::protobuf::io::Printer::Print(*(map **)(this + 0x24),(char *)a_Stack_88);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_88,local_80);
  return;
}
