// 功能：实现 PrintFieldDescriptor：输出日志或调试信息；调用 block、google::protobuf::compiler::python::Generator::PrintFieldDescriptor、google::protobuf::MessageLite::SerializeToString、std::__cxx11::string::_M_construct<char_const*>、std::tuple<std::__cxx11::string&&>,std::tuple<>>，…
// 名称：PrintFieldDescriptor
// 地址：0x6b48c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006c482) */
/* WARNING: Removing unreachable block (ram,0x0006c44c) */
/* WARNING: Removing unreachable block (ram,0x0006c486) */
/* WARNING: Removing unreachable block (ram,0x0006bff0) */
/* WARNING: Removing unreachable block (ram,0x0006c6be) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* google::protobuf::compiler::python::Generator::PrintFieldDescriptor(google::protobuf::FieldDescriptor
   const&, bool) const */

void __thiscall
google::protobuf::compiler::python::Generator::PrintFieldDescriptor
          (Generator *this,FieldDescriptor *param_1,bool param_2)

{
  uint uVar1;
  int iVar2;
  _Rb_tree_node *p_Var3;
  _Rb_tree_node *p_Var4;
  undefined4 *puVar5;
  size_t sVar6;
  LogMessage *pLVar7;
  _Rb_tree_node *extraout_r1;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  char *pcVar11;
  _Rb_tree_node *p_Var12;
  _Rb_tree_node *p_Var13;
  uint uVar14;
  _Rb_tree_node *p_Var15;
  _Rb_tree_node **pp_Var16;
  bool bVar17;
  float fVar18;
  double dVar19;
  undefined8 uVar20;
  _Rb_tree_node *local_288;
  _Rb_tree_node *local_284;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_250 [4];
  undefined4 local_24c;
  _Rb_tree_node *local_248;
  _Rb_tree_node *local_244;
  _Rb_tree_node *p_Stack_240;
  undefined4 local_23c;
  _Rb_tree_node *local_238;
  size_t local_234;
  undefined4 local_230 [4];
  _Rb_tree_node *local_220;
  size_t local_21c;
  undefined4 local_218 [4];
  _Rb_tree_node *local_208;
  size_t local_204;
  undefined4 local_200 [4];
  _Rb_tree_node *local_1f0;
  size_t local_1ec;
  undefined4 local_1e8 [4];
  _Rb_tree_node *local_1d8;
  uint local_1d4;
  undefined4 local_1d0 [4];
  _Rb_tree_node *local_1c0;
  uint local_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  LogMessage *local_1a8;
  size_t local_1a4;
  undefined4 local_1a0 [4];
  _Rb_tree_node **local_190;
  uint local_18c;
  _Rb_tree_node *local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;

  google::protobuf::MessageLite::SerializeToString(*(string **)(param_1 + 0x38));
  p_Var15 = (_Rb_tree_node *)&local_24c;
  local_24c = 0;
  local_248 = (_Rb_tree_node *)0x0;
  local_23c = 0;
  local_244 = p_Var15;
  p_Stack_240 = p_Var15;
  local_190 = &local_188;
  std::__cxx11::string::_M_construct<char_const*>((LogMessage *)&local_190,"name","",0);
  uVar1 = local_18c;
  pp_Var16 = local_190;
  p_Var4 = p_Var15;
  if (local_248 == (_Rb_tree_node *)0x0) {
LAB_0006bcc2:
    local_1a8 = (LogMessage *)&local_190;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_250,p_Var4,&DAT_0008a728,&local_1a8,&local_1c0);
  }
  else {
    p_Var3 = local_248;
    do {
      uVar14 = *(uint *)(p_Var3 + 0x14);
      uVar10 = uVar14;
      if (uVar1 <= uVar14) {
        uVar10 = uVar1;
      }
      if ((uVar10 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),pp_Var16,uVar10), iVar2 == 0))
      {
        iVar2 = uVar14 - uVar1;
      }
      if (iVar2 < 0) {
        p_Var12 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var12 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var12;
    } while (p_Var12 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var15) goto LAB_0006bcc2;
    uVar14 = *(uint *)(p_Var4 + 0x14);
    uVar10 = uVar1;
    if (uVar14 <= uVar1) {
      uVar10 = uVar14;
    }
    if ((uVar10 == 0) || (iVar2 = memcmp(pp_Var16,*(void **)(p_Var4 + 0x10),uVar10), iVar2 == 0)) {
      iVar2 = uVar1 - uVar14;
    }
    if (iVar2 < 0) goto LAB_0006bcc2;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var4 + 0x28));
  if (local_190 != &local_188) {
    operator_delete(local_190);
  }
  local_190 = &local_188;
  std::__cxx11::string::_M_construct<char_const*>((LogMessage *)&local_190,"full_name","",0);
  uVar1 = local_18c;
  pp_Var16 = local_190;
  p_Var4 = p_Var15;
  if (local_248 == (_Rb_tree_node *)0x0) {
LAB_0006bce0:
    local_1a8 = (LogMessage *)&local_190;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_250,p_Var4,&DAT_0008a728,&local_1a8,&local_1c0);
  }
  else {
    p_Var3 = local_248;
    do {
      uVar14 = *(uint *)(p_Var3 + 0x14);
      uVar10 = uVar14;
      if (uVar1 <= uVar14) {
        uVar10 = uVar1;
      }
      if ((uVar10 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),pp_Var16,uVar10), iVar2 == 0))
      {
        iVar2 = uVar14 - uVar1;
      }
      if (iVar2 < 0) {
        p_Var12 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var12 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var12;
    } while (p_Var12 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var15) goto LAB_0006bce0;
    uVar14 = *(uint *)(p_Var4 + 0x14);
    uVar10 = uVar1;
    if (uVar14 <= uVar1) {
      uVar10 = uVar14;
    }
    if ((uVar10 == 0) || (iVar2 = memcmp(pp_Var16,*(void **)(p_Var4 + 0x10),uVar10), iVar2 == 0)) {
      iVar2 = uVar1 - uVar14;
    }
    if (iVar2 < 0) goto LAB_0006bce0;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var4 + 0x28));
  if (local_190 != &local_188) {
    operator_delete(local_190);
  }
  local_190 = &local_188;
  std::__cxx11::string::_M_construct<char_const*>((LogMessage *)&local_190,"index","",0);
  uVar1 = local_18c;
  pp_Var16 = local_190;
  p_Var4 = p_Var15;
  if (local_248 == (_Rb_tree_node *)0x0) {
LAB_0006bcfe:
    local_1a8 = (LogMessage *)&local_190;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_250,p_Var4,&DAT_0008a728,&local_1a8,&local_1c0);
  }
  else {
    p_Var3 = local_248;
    do {
      uVar14 = *(uint *)(p_Var3 + 0x14);
      uVar10 = uVar14;
      if (uVar1 <= uVar14) {
        uVar10 = uVar1;
      }
      if ((uVar10 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),pp_Var16,uVar10), iVar2 == 0))
      {
        iVar2 = uVar14 - uVar1;
      }
      if (iVar2 < 0) {
        p_Var12 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var12 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var12;
    } while (p_Var12 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var15) goto LAB_0006bcfe;
    uVar14 = *(uint *)(p_Var4 + 0x14);
    uVar10 = uVar1;
    if (uVar14 <= uVar1) {
      uVar10 = uVar14;
    }
    if ((uVar10 == 0) || (iVar2 = memcmp(pp_Var16,*(void **)(p_Var4 + 0x10),uVar10), iVar2 == 0)) {
      iVar2 = uVar1 - uVar14;
    }
    if (iVar2 < 0) goto LAB_0006bcfe;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_238);
  p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
  if (local_238 == (_Rb_tree_node *)local_230) {
    if (local_234 != 0) {
      if (local_234 == 1) {
        *p_Var3 = local_230[0]._0_1_;
        p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
      else {
        memcpy(p_Var3,(_Rb_tree_node *)local_230,local_234);
        p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
    }
    *(size_t *)(p_Var4 + 0x2c) = local_234;
    p_Var3[local_234] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var4 + 0x28) = local_238;
    *(size_t *)(p_Var4 + 0x2c) = local_234;
    if (p_Var3 == p_Var4 + 0x30) {
      *(undefined4 *)(p_Var4 + 0x30) = local_230[0];
    }
    else {
      uVar8 = *(undefined4 *)(p_Var4 + 0x30);
      *(undefined4 *)(p_Var4 + 0x30) = local_230[0];
      if (p_Var3 != (_Rb_tree_node *)0x0) {
        local_238 = p_Var3;
        local_230[0] = uVar8;
        goto LAB_0006b71c;
      }
    }
    local_238 = (_Rb_tree_node *)local_230;
  }
LAB_0006b71c:
  local_234 = 0;
  *local_238 = (_Rb_tree_node)0x0;
  if (local_238 != (_Rb_tree_node *)local_230) {
    operator_delete(local_238);
  }
  if (local_190 != &local_188) {
    operator_delete(local_190);
  }
  local_190 = &local_188;
  std::__cxx11::string::_M_construct<char_const*>((LogMessage *)&local_190,"number","",0);
  uVar1 = local_18c;
  pp_Var16 = local_190;
  p_Var4 = p_Var15;
  if (local_248 == (_Rb_tree_node *)0x0) {
LAB_0006c082:
    local_1a8 = (LogMessage *)&local_190;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_250,p_Var4,&DAT_0008a728,&local_1a8,&local_1c0);
  }
  else {
    p_Var3 = local_248;
    do {
      uVar14 = *(uint *)(p_Var3 + 0x14);
      uVar10 = uVar14;
      if (uVar1 <= uVar14) {
        uVar10 = uVar1;
      }
      if ((uVar10 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),pp_Var16,uVar10), iVar2 == 0))
      {
        iVar2 = uVar14 - uVar1;
      }
      if (iVar2 < 0) {
        p_Var12 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var12 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var12;
    } while (p_Var12 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var15) goto LAB_0006c082;
    uVar14 = *(uint *)(p_Var4 + 0x14);
    uVar10 = uVar1;
    if (uVar14 <= uVar1) {
      uVar10 = uVar14;
    }
    if ((uVar10 == 0) || (iVar2 = memcmp(pp_Var16,*(void **)(p_Var4 + 0x10),uVar10), iVar2 == 0)) {
      iVar2 = uVar1 - uVar14;
    }
    if (iVar2 < 0) goto LAB_0006c082;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_220);
  uVar8 = local_218[0];
  p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
  if (local_220 == (_Rb_tree_node *)local_218) {
    if (local_21c != 0) {
      if (local_21c == 1) {
        *p_Var3 = local_218[0]._0_1_;
        p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
      else {
        memcpy(p_Var3,(_Rb_tree_node *)local_218,local_21c);
        p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
    }
    *(size_t *)(p_Var4 + 0x2c) = local_21c;
    p_Var3[local_21c] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var4 + 0x28) = local_220;
    *(size_t *)(p_Var4 + 0x2c) = local_21c;
    if (p_Var3 == p_Var4 + 0x30) {
      *(undefined4 *)(p_Var4 + 0x30) = uVar8;
    }
    else {
      uVar9 = *(undefined4 *)(p_Var4 + 0x30);
      *(undefined4 *)(p_Var4 + 0x30) = uVar8;
      if (p_Var3 != (_Rb_tree_node *)0x0) {
        local_220 = p_Var3;
        local_218[0] = uVar9;
        goto LAB_0006b818;
      }
    }
    local_220 = (_Rb_tree_node *)local_218;
  }
LAB_0006b818:
  local_21c = 0;
  *local_220 = (_Rb_tree_node)0x0;
  if (local_220 != (_Rb_tree_node *)local_218) {
    operator_delete(local_220);
  }
  if (local_190 != &local_188) {
    operator_delete(local_190);
  }
  local_190 = &local_188;
  std::__cxx11::string::_M_construct<char_const*>((LogMessage *)&local_190,"type","",0);
  uVar1 = local_18c;
  pp_Var16 = local_190;
  p_Var4 = p_Var15;
  if (local_248 == (_Rb_tree_node *)0x0) {
LAB_0006c066:
    local_1a8 = (LogMessage *)&local_190;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_250,p_Var4,&DAT_0008a728,&local_1a8,&local_1c0);
  }
  else {
    p_Var3 = local_248;
    do {
      uVar14 = *(uint *)(p_Var3 + 0x14);
      uVar10 = uVar14;
      if (uVar1 <= uVar14) {
        uVar10 = uVar1;
      }
      if ((uVar10 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),pp_Var16,uVar10), iVar2 == 0))
      {
        iVar2 = uVar14 - uVar1;
      }
      if (iVar2 < 0) {
        p_Var12 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var12 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var12;
    } while (p_Var12 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var15) goto LAB_0006c066;
    uVar14 = *(uint *)(p_Var4 + 0x14);
    uVar10 = uVar1;
    if (uVar14 <= uVar1) {
      uVar10 = uVar14;
    }
    if ((uVar10 == 0) || (iVar2 = memcmp(pp_Var16,*(void **)(p_Var4 + 0x10),uVar10), iVar2 == 0)) {
      iVar2 = uVar1 - uVar14;
    }
    if (iVar2 < 0) goto LAB_0006c066;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_208);
  uVar8 = local_200[0];
  p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
  if (local_208 == (_Rb_tree_node *)local_200) {
    if (local_204 != 0) {
      if (local_204 == 1) {
        *p_Var3 = local_200[0]._0_1_;
        p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
      else {
        memcpy(p_Var3,(_Rb_tree_node *)local_200,local_204);
        p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
    }
    *(size_t *)(p_Var4 + 0x2c) = local_204;
    p_Var3[local_204] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var4 + 0x28) = local_208;
    *(size_t *)(p_Var4 + 0x2c) = local_204;
    if (p_Var3 == p_Var4 + 0x30) {
      *(undefined4 *)(p_Var4 + 0x30) = uVar8;
    }
    else {
      uVar9 = *(undefined4 *)(p_Var4 + 0x30);
      *(undefined4 *)(p_Var4 + 0x30) = uVar8;
      if (p_Var3 != (_Rb_tree_node *)0x0) {
        local_208 = p_Var3;
        local_200[0] = uVar9;
        goto LAB_0006b914;
      }
    }
    local_208 = (_Rb_tree_node *)local_200;
  }
LAB_0006b914:
  local_204 = 0;
  *local_208 = (_Rb_tree_node)0x0;
  if (local_208 != (_Rb_tree_node *)local_200) {
    operator_delete(local_208);
  }
  if (local_190 != &local_188) {
    operator_delete(local_190);
  }
  local_190 = &local_188;
  std::__cxx11::string::_M_construct<char_const*>((LogMessage *)&local_190,"cpp_type","",0);
  uVar1 = local_18c;
  pp_Var16 = local_190;
  p_Var4 = p_Var15;
  if (local_248 == (_Rb_tree_node *)0x0) {
LAB_0006c04a:
    local_1a8 = (LogMessage *)&local_190;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_250,p_Var4,&DAT_0008a728,&local_1a8,&local_1c0);
  }
  else {
    p_Var3 = local_248;
    do {
      uVar14 = *(uint *)(p_Var3 + 0x14);
      uVar10 = uVar14;
      if (uVar1 <= uVar14) {
        uVar10 = uVar1;
      }
      if ((uVar10 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),pp_Var16,uVar10), iVar2 == 0))
      {
        iVar2 = uVar14 - uVar1;
      }
      if (iVar2 < 0) {
        p_Var12 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var12 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var12;
    } while (p_Var12 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var15) goto LAB_0006c04a;
    uVar14 = *(uint *)(p_Var4 + 0x14);
    uVar10 = uVar1;
    if (uVar14 <= uVar1) {
      uVar10 = uVar14;
    }
    if ((uVar10 == 0) || (iVar2 = memcmp(pp_Var16,*(void **)(p_Var4 + 0x10),uVar10), iVar2 == 0)) {
      iVar2 = uVar1 - uVar14;
    }
    if (iVar2 < 0) goto LAB_0006c04a;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_1f0);
  uVar8 = local_1e8[0];
  p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
  if (local_1f0 == (_Rb_tree_node *)local_1e8) {
    if (local_1ec != 0) {
      if (local_1ec == 1) {
        *p_Var3 = local_1e8[0]._0_1_;
        p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
      else {
        memcpy(p_Var3,(_Rb_tree_node *)local_1e8,local_1ec);
        p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
    }
    *(size_t *)(p_Var4 + 0x2c) = local_1ec;
    p_Var3[local_1ec] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var4 + 0x28) = local_1f0;
    *(size_t *)(p_Var4 + 0x2c) = local_1ec;
    if (p_Var3 == p_Var4 + 0x30) {
      *(undefined4 *)(p_Var4 + 0x30) = uVar8;
    }
    else {
      uVar9 = *(undefined4 *)(p_Var4 + 0x30);
      *(undefined4 *)(p_Var4 + 0x30) = uVar8;
      if (p_Var3 != (_Rb_tree_node *)0x0) {
        local_1f0 = p_Var3;
        local_1e8[0] = uVar9;
        goto LAB_0006ba20;
      }
    }
    local_1f0 = (_Rb_tree_node *)local_1e8;
  }
LAB_0006ba20:
  local_1ec = 0;
  *local_1f0 = (_Rb_tree_node)0x0;
  if (local_1f0 != (_Rb_tree_node *)local_1e8) {
    operator_delete(local_1f0);
  }
  if (local_190 != &local_188) {
    operator_delete(local_190);
  }
  local_190 = &local_188;
  std::__cxx11::string::_M_construct<char_const*>((LogMessage *)&local_190,"label","",0);
  uVar1 = local_18c;
  pp_Var16 = local_190;
  p_Var4 = p_Var15;
  if (local_248 == (_Rb_tree_node *)0x0) {
LAB_0006c02e:
    local_1a8 = (LogMessage *)&local_190;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_250,p_Var4,&DAT_0008a728,&local_1a8,&local_1c0);
  }
  else {
    p_Var3 = local_248;
    do {
      uVar14 = *(uint *)(p_Var3 + 0x14);
      uVar10 = uVar14;
      if (uVar1 <= uVar14) {
        uVar10 = uVar1;
      }
      if ((uVar10 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),pp_Var16,uVar10), iVar2 == 0))
      {
        iVar2 = uVar14 - uVar1;
      }
      if (iVar2 < 0) {
        p_Var12 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var12 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var12;
    } while (p_Var12 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var15) goto LAB_0006c02e;
    uVar14 = *(uint *)(p_Var4 + 0x14);
    uVar10 = uVar1;
    if (uVar14 <= uVar1) {
      uVar10 = uVar14;
    }
    if ((uVar10 == 0) || (iVar2 = memcmp(pp_Var16,*(void **)(p_Var4 + 0x10),uVar10), iVar2 == 0)) {
      iVar2 = uVar1 - uVar14;
    }
    if (iVar2 < 0) goto LAB_0006c02e;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_1d8);
  p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
  if (local_1d8 == (_Rb_tree_node *)local_1d0) {
    if (local_1d4 != 0) {
      if (local_1d4 == 1) {
        *p_Var3 = local_1d0[0]._0_1_;
        p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
      else {
        memcpy(p_Var3,(_Rb_tree_node *)local_1d0,local_1d4);
        p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
    }
    *(uint *)(p_Var4 + 0x2c) = local_1d4;
    p_Var3[local_1d4] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var4 + 0x28) = local_1d8;
    if (p_Var3 == p_Var4 + 0x30) {
      *(uint *)(p_Var4 + 0x2c) = local_1d4;
      *(undefined4 *)(p_Var4 + 0x30) = local_1d0[0];
    }
    else {
      *(uint *)(p_Var4 + 0x2c) = local_1d4;
      uVar8 = *(undefined4 *)(p_Var4 + 0x30);
      *(undefined4 *)(p_Var4 + 0x30) = local_1d0[0];
      if (p_Var3 != (_Rb_tree_node *)0x0) {
        local_1d8 = p_Var3;
        local_1d0[0] = uVar8;
        goto LAB_0006bb1a;
      }
    }
    local_1d8 = (_Rb_tree_node *)local_1d0;
  }
LAB_0006bb1a:
  local_284 = (_Rb_tree_node *)local_1d0;
  local_1d4 = 0;
  *local_1d8 = (_Rb_tree_node)0x0;
  if (local_1d8 != local_284) {
    operator_delete(local_1d8);
  }
  if (local_190 != &local_188) {
    operator_delete(local_190);
  }
  local_190 = &local_188;
  std::__cxx11::string::_M_construct<char_const*>((LogMessage *)&local_190,"has_default_value","",0)
  ;
  uVar1 = local_18c;
  pp_Var16 = local_190;
  p_Var4 = p_Var15;
  if (local_248 == (_Rb_tree_node *)0x0) {
LAB_0006bffe:
    local_1a8 = (LogMessage *)&local_190;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_250,p_Var4,&DAT_0008a728,&local_1a8,&local_1c0);
    p_Var3 = p_Var4 + 0x28;
    if (param_1[0x3c] == (FieldDescriptor)0x0) goto LAB_0006bbde;
LAB_0006c024:
    uVar8 = 4;
    pcVar11 = "True";
  }
  else {
    p_Var3 = local_248;
    do {
      uVar14 = *(uint *)(p_Var3 + 0x14);
      uVar10 = uVar14;
      if (uVar1 <= uVar14) {
        uVar10 = uVar1;
      }
      if ((uVar10 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),pp_Var16,uVar10), iVar2 == 0))
      {
        iVar2 = uVar14 - uVar1;
      }
      if (iVar2 < 0) {
        p_Var12 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var12 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var12;
    } while (p_Var12 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var15) goto LAB_0006bffe;
    uVar14 = *(uint *)(p_Var4 + 0x14);
    uVar10 = uVar1;
    if (uVar14 <= uVar1) {
      uVar10 = uVar14;
    }
    if ((uVar10 == 0) || (iVar2 = memcmp(pp_Var16,*(void **)(p_Var4 + 0x10),uVar10), iVar2 == 0)) {
      iVar2 = uVar1 - uVar14;
    }
    if (iVar2 < 0) goto LAB_0006bffe;
    p_Var3 = p_Var4 + 0x28;
    if (param_1[0x3c] != (FieldDescriptor)0x0) goto LAB_0006c024;
LAB_0006bbde:
    uVar8 = 5;
    pcVar11 = "False";
  }
  std::__cxx11::string::_M_replace((uint)p_Var3,0,*(char **)(p_Var4 + 0x2c),(uint)pcVar11);
  if (local_190 != &local_188) {
    operator_delete(local_190);
  }
  local_1d8 = local_284;
  std::__cxx11::string::_M_construct<char_const*>(&local_1d8,"default_value","",0,uVar8);
  uVar1 = local_1d4;
  p_Var4 = local_1d8;
  if (local_248 == (_Rb_tree_node *)0x0) {
    p_Var3 = p_Var15;
LAB_0006bd3a:
    local_190 = &local_1d8;
    uVar20 = std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_250,p_Var3,&DAT_0008a728,(LogMessage *)&local_190,&local_1a8);
    p_Var3 = (_Rb_tree_node *)uVar20;
    if (*(int *)(param_1 + 0x1c) != 3) goto LAB_0006bc98;
LAB_0006bd5a:
    local_1c0 = (_Rb_tree_node *)&local_1b8;
    std::__cxx11::string::_M_construct<char_const*>(&local_1c0,&DAT_00089e30,&DAT_00089e32,0);
  }
  else {
    p_Var12 = local_248;
    p_Var3 = p_Var15;
    do {
      uVar14 = *(uint *)(p_Var12 + 0x14);
      uVar10 = uVar14;
      if (uVar1 <= uVar14) {
        uVar10 = uVar1;
      }
      if ((uVar10 == 0) || (iVar2 = memcmp(*(void **)(p_Var12 + 0x10),p_Var4,uVar10), iVar2 == 0)) {
        iVar2 = uVar14 - uVar1;
      }
      if (iVar2 < 0) {
        p_Var13 = *(_Rb_tree_node **)(p_Var12 + 0xc);
      }
      else {
        p_Var13 = *(_Rb_tree_node **)(p_Var12 + 8);
        p_Var3 = p_Var12;
      }
      p_Var12 = p_Var13;
    } while (p_Var13 != (_Rb_tree_node *)0x0);
    if (p_Var3 == p_Var15) goto LAB_0006bd3a;
    uVar14 = *(uint *)(p_Var3 + 0x14);
    uVar10 = uVar1;
    if (uVar14 <= uVar1) {
      uVar10 = uVar14;
    }
    if (uVar10 == 0) {
LAB_0006bc8a:
      iVar2 = uVar1 - uVar14;
    }
    else {
      iVar2 = memcmp(p_Var4,*(void **)(p_Var3 + 0x10),uVar10);
      p_Var4 = extraout_r1;
      if (iVar2 == 0) goto LAB_0006bc8a;
    }
    uVar20 = CONCAT44(p_Var4,p_Var3);
    if (iVar2 < 0) goto LAB_0006bd3a;
    if (*(int *)(param_1 + 0x1c) == 3) goto LAB_0006bd5a;
LAB_0006bc98:
    uVar8 = (undefined4)((ulonglong)uVar20 >> 0x20);
    p_Var3 = (_Rb_tree_node *)uVar20;
    switch((&FieldDescriptor::kTypeToCppTypeMap)[*(int *)(param_1 + 0x18)]) {
    case 1:
      google::protobuf::SimpleItoa_abi_cxx11_((int)&local_1c0);
      break;
    case 2:
      google::protobuf::SimpleItoa_abi_cxx11_(CONCAT44(uVar8,&local_1c0));
      break;
    case 3:
      google::protobuf::SimpleItoa_abi_cxx11_((uint)&local_1c0);
      break;
    case 4:
      google::protobuf::SimpleItoa_abi_cxx11_(CONCAT44(uVar8,&local_1c0));
      break;
    case 5:
      dVar19 = *(double *)(param_1 + 0x40);
      if (dVar19 == INFINITY) {
LAB_0006c5cc:
        local_1c0 = (_Rb_tree_node *)&local_1b8;
        std::__cxx11::string::_M_construct<char_const*>(&local_1c0,&DAT_00089e34,&DAT_00089e3b,0);
      }
      else if (dVar19 == -INFINITY) {
LAB_0006c60a:
        local_1c0 = (_Rb_tree_node *)&local_1b8;
        std::__cxx11::string::_M_construct<char_const*>(&local_1c0,&DAT_00089e3c,&DAT_00089e44,0);
      }
      else {
        google::protobuf::SimpleDtoa_abi_cxx11_(dVar19);
      }
      break;
    case 6:
      fVar18 = *(float *)(param_1 + 0x40);
      if (fVar18 == INFINITY) goto LAB_0006c5cc;
      if (fVar18 == -INFINITY) goto LAB_0006c60a;
      google::protobuf::SimpleFtoa_abi_cxx11_(fVar18);
      break;
    case 7:
      if (param_1[0x40] == (FieldDescriptor)0x0) {
        pcVar11 = "False";
      }
      else {
        pcVar11 = "True";
      }
      local_1c0 = (_Rb_tree_node *)&local_1b8;
      sVar6 = strlen(pcVar11);
      std::__cxx11::string::_M_construct<char_const*>(&local_1c0,pcVar11,pcVar11 + sVar6,0);
      break;
    case 8:
      google::protobuf::SimpleItoa_abi_cxx11_((int)&local_1c0);
      break;
    case 9:
      if (*(int *)(param_1 + 0x18) == 9) {
        google::protobuf::CEscape((string *)&local_1a8);
        puVar5 = (undefined4 *)
                 std::__cxx11::string::_M_replace((uint)&local_1a8,0,(char *)0x0,0x89e58);
        pp_Var16 = (_Rb_tree_node **)(puVar5 + 2);
        if ((_Rb_tree_node **)*puVar5 == pp_Var16) {
          local_188 = *pp_Var16;
          uStack_184 = puVar5[3];
          uStack_180 = puVar5[4];
          uStack_17c = puVar5[5];
          local_190 = &local_188;
        }
        else {
          local_188 = (_Rb_tree_node *)puVar5[2];
          local_190 = (_Rb_tree_node **)*puVar5;
        }
        local_18c = puVar5[1];
        puVar5[1] = 0;
        *(undefined1 *)(puVar5 + 2) = 0;
        *puVar5 = pp_Var16;
        if (0x3fffffff - local_18c < 0xb) {
          std::__throw_length_error("basic_string::append");
          goto LAB_0006c680;
        }
        puVar5 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_190,0x89e64);
      }
      else {
        google::protobuf::CEscape((string *)&local_1a8);
        puVar5 = (undefined4 *)
                 std::__cxx11::string::_M_replace((uint)&local_1a8,0,(char *)0x0,0x89e60);
        pp_Var16 = (_Rb_tree_node **)(puVar5 + 2);
        if ((_Rb_tree_node **)*puVar5 == pp_Var16) {
          local_188 = *pp_Var16;
          uStack_184 = puVar5[3];
          uStack_180 = puVar5[4];
          uStack_17c = puVar5[5];
          local_190 = &local_188;
        }
        else {
          local_188 = (_Rb_tree_node *)puVar5[2];
          local_190 = (_Rb_tree_node **)*puVar5;
        }
        local_18c = puVar5[1];
        puVar5[1] = 0;
        *(undefined1 *)(puVar5 + 2) = 0;
        *puVar5 = pp_Var16;
        if (local_18c == 0x3fffffff) {
LAB_0006c680:
          std::__throw_length_error("basic_string::append");
          if (local_190 != &local_188) {
            operator_delete(local_190);
          }
          if (local_1a8 != (LogMessage *)local_1a0) {
            operator_delete(local_1a8);
          }
          if (local_1d8 != local_284) {
            operator_delete(local_1d8);
          }
          std::
          _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::_M_erase(a_Stack_250,local_248);
                    /* WARNING: Subroutine does not return */
          __cxa_end_cleanup();
        }
        puVar5 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_190,0x89e60);
      }
      local_1c0 = (_Rb_tree_node *)&local_1b8;
      p_Var4 = (_Rb_tree_node *)(puVar5 + 2);
      if ((_Rb_tree_node *)*puVar5 == p_Var4) {
        local_1b8 = *(undefined4 *)p_Var4;
        uStack_1b4 = puVar5[3];
        uStack_1b0 = puVar5[4];
        uStack_1ac = puVar5[5];
      }
      else {
        local_1c0 = (_Rb_tree_node *)*puVar5;
        local_1b8 = puVar5[2];
      }
      local_1bc = puVar5[1];
      *(undefined1 *)(puVar5 + 2) = 0;
      *puVar5 = p_Var4;
      puVar5[1] = 0;
      if (local_190 != &local_188) {
        operator_delete(local_190);
      }
      if (local_1a8 != (LogMessage *)local_1a0) {
        operator_delete(local_1a8);
      }
      break;
    case 10:
      local_1c0 = (_Rb_tree_node *)&local_1b8;
      std::__cxx11::string::_M_construct<char_const*>(&local_1c0,&DAT_00089824,&DAT_00089828,0);
      break;
    default:
      google::protobuf::internal::LogMessage::LogMessage
                ((LogMessage *)&local_190,3,"google/protobuf/compiler/python/python_generator.cc",
                 0xe7);
      pLVar7 = (LogMessage *)
               google::protobuf::internal::LogMessage::operator<<
                         ((LogMessage *)&local_190,"Not reached.");
      google::protobuf::internal::LogFinisher::operator=((LogFinisher *)&local_1a8,pLVar7);
      google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)&local_190);
      local_1c0 = (_Rb_tree_node *)&local_1b8;
      std::__cxx11::string::_M_construct<char_const*>(&local_1c0,"","",0);
    }
  }
  local_288 = (_Rb_tree_node *)&local_1b8;
  p_Var4 = *(_Rb_tree_node **)(p_Var3 + 0x28);
  if (local_1c0 == local_288) {
    if (local_1bc != 0) {
      if (local_1bc == 1) {
        *p_Var4 = local_1b8._0_1_;
        p_Var4 = *(_Rb_tree_node **)(p_Var3 + 0x28);
      }
      else {
        memcpy(p_Var4,local_288,local_1bc);
        p_Var4 = *(_Rb_tree_node **)(p_Var3 + 0x28);
      }
    }
    *(uint *)(p_Var3 + 0x2c) = local_1bc;
    p_Var4[local_1bc] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var3 + 0x28) = local_1c0;
    if (p_Var4 == p_Var3 + 0x30) {
      *(uint *)(p_Var3 + 0x2c) = local_1bc;
      *(undefined4 *)(p_Var3 + 0x30) = local_1b8;
    }
    else {
      *(uint *)(p_Var3 + 0x2c) = local_1bc;
      uVar8 = *(undefined4 *)(p_Var3 + 0x30);
      *(undefined4 *)(p_Var3 + 0x30) = local_1b8;
      if (p_Var4 != (_Rb_tree_node *)0x0) {
        local_1c0 = p_Var4;
        local_1b8 = uVar8;
        goto LAB_0006bdb6;
      }
    }
    local_1c0 = local_288;
  }
LAB_0006bdb6:
  local_288 = (_Rb_tree_node *)&local_1b8;
  local_1bc = 0;
  *local_1c0 = (_Rb_tree_node)0x0;
  if (local_1c0 != local_288) {
    operator_delete(local_1c0);
  }
  if (local_1d8 != local_284) {
    operator_delete(local_1d8);
  }
  local_190 = &local_188;
  std::__cxx11::string::_M_construct<char_const*>((LogMessage *)&local_190,"is_extension","",0);
  uVar1 = local_18c;
  pp_Var16 = local_190;
  p_Var4 = p_Var15;
  if (local_248 == (_Rb_tree_node *)0x0) {
LAB_0006c250:
    local_1a8 = (LogMessage *)&local_190;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_250,p_Var4,&DAT_0008a728,&local_1a8,&local_1c0);
    p_Var3 = p_Var4 + 0x28;
    if (!param_2) goto LAB_0006be7c;
LAB_0006c276:
    uVar8 = 4;
    pcVar11 = "True";
  }
  else {
    p_Var3 = local_248;
    do {
      uVar14 = *(uint *)(p_Var3 + 0x14);
      uVar10 = uVar14;
      if (uVar1 <= uVar14) {
        uVar10 = uVar1;
      }
      if ((uVar10 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),pp_Var16,uVar10), iVar2 == 0))
      {
        iVar2 = uVar14 - uVar1;
      }
      if (iVar2 < 0) {
        p_Var12 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var12 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var12;
    } while (p_Var12 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var15) goto LAB_0006c250;
    uVar14 = *(uint *)(p_Var4 + 0x14);
    uVar10 = uVar1;
    if (uVar14 <= uVar1) {
      uVar10 = uVar14;
    }
    if ((uVar10 == 0) || (iVar2 = memcmp(pp_Var16,*(void **)(p_Var4 + 0x10),uVar10), iVar2 == 0)) {
      iVar2 = uVar1 - uVar14;
    }
    if (iVar2 < 0) goto LAB_0006c250;
    p_Var3 = p_Var4 + 0x28;
    if (param_2) goto LAB_0006c276;
LAB_0006be7c:
    uVar8 = 5;
    pcVar11 = "False";
  }
  std::__cxx11::string::_M_replace((uint)p_Var3,0,*(char **)(p_Var4 + 0x2c),(uint)pcVar11);
  if (local_190 != &local_188) {
    operator_delete(local_190);
  }
  local_1c0 = local_288;
  std::__cxx11::string::_M_construct<char_const*>(&local_1c0,"options","",0,uVar8);
  uVar1 = local_1bc;
  p_Var4 = local_1c0;
  if (local_248 == (_Rb_tree_node *)0x0) {
LAB_0006c230:
    local_190 = &local_1c0;
    p_Var3 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_250,p_Var15,&DAT_0008a728,(LogMessage *)&local_190,&local_1a8);
  }
  else {
    p_Var12 = local_248;
    p_Var3 = p_Var15;
    do {
      uVar14 = *(uint *)(p_Var12 + 0x14);
      uVar10 = uVar14;
      if (uVar1 <= uVar14) {
        uVar10 = uVar1;
      }
      if ((uVar10 == 0) || (iVar2 = memcmp(*(void **)(p_Var12 + 0x10),p_Var4,uVar10), iVar2 == 0)) {
        iVar2 = uVar14 - uVar1;
      }
      if (iVar2 < 0) {
        p_Var13 = *(_Rb_tree_node **)(p_Var12 + 0xc);
      }
      else {
        p_Var13 = *(_Rb_tree_node **)(p_Var12 + 8);
        p_Var3 = p_Var12;
      }
      p_Var12 = p_Var13;
    } while (p_Var13 != (_Rb_tree_node *)0x0);
    bVar17 = p_Var3 == p_Var15;
    p_Var15 = p_Var3;
    if (bVar17) goto LAB_0006c230;
    uVar14 = *(uint *)(p_Var3 + 0x14);
    uVar10 = uVar1;
    if (uVar14 <= uVar1) {
      uVar10 = uVar14;
    }
    if ((uVar10 == 0) || (iVar2 = memcmp(p_Var4,*(void **)(p_Var3 + 0x10),uVar10), iVar2 == 0)) {
      iVar2 = uVar1 - uVar14;
    }
    if (iVar2 < 0) goto LAB_0006c230;
  }
  local_190 = &local_188;
  std::__cxx11::string::_M_construct<char_const*>((LogMessage *)&local_190,"FieldOptions","",0);
  OptionsValue((string *)&local_1a8,(string *)this);
  pLVar7 = *(LogMessage **)(p_Var3 + 0x28);
  if (local_1a8 == (LogMessage *)local_1a0) {
    if (local_1a4 != 0) {
      if (local_1a4 == 1) {
        *pLVar7 = local_1a0[0]._0_1_;
        pLVar7 = *(LogMessage **)(p_Var3 + 0x28);
      }
      else {
        memcpy(pLVar7,(LogMessage *)local_1a0,local_1a4);
        pLVar7 = *(LogMessage **)(p_Var3 + 0x28);
      }
    }
    *(size_t *)(p_Var3 + 0x2c) = local_1a4;
    pLVar7[local_1a4] = (LogMessage)0x0;
  }
  else {
    *(LogMessage **)(p_Var3 + 0x28) = local_1a8;
    if (pLVar7 == (LogMessage *)(p_Var3 + 0x30)) {
      *(size_t *)(p_Var3 + 0x2c) = local_1a4;
      *(undefined4 *)(p_Var3 + 0x30) = local_1a0[0];
    }
    else {
      *(size_t *)(p_Var3 + 0x2c) = local_1a4;
      uVar8 = *(undefined4 *)(p_Var3 + 0x30);
      *(undefined4 *)(p_Var3 + 0x30) = local_1a0[0];
      if (pLVar7 != (LogMessage *)0x0) {
        local_1a8 = pLVar7;
        local_1a0[0] = uVar8;
        goto LAB_0006bf96;
      }
    }
    local_1a8 = (LogMessage *)local_1a0;
  }
LAB_0006bf96:
  local_1a4 = 0;
  *local_1a8 = (LogMessage)0x0;
  if (local_1a8 != (LogMessage *)local_1a0) {
    operator_delete(local_1a8);
  }
  if (local_190 != &local_188) {
    operator_delete(local_190);
  }
  if (local_1c0 != local_288) {
    operator_delete(local_1c0);
  }
  memcpy((LogMessage *)&local_190,
         "_descriptor.FieldDescriptor(\n  name=\'$name$\', full_name=\'$full_name$\', index=$index$,\n  number=$number$, type=$type$, cpp_type=$cpp_type$, label=$label$,\n  has_default_value=$has_default_value$, default_value=$default_value$,\n  message_type=None, enum_type=None, containing_type=None,\n  is_extension=$is_extension$, extension_scope=None,\n  options=$options$)"
         ,0x167);
  google::protobuf::io::Printer::Print(*(map **)(this + 0x24),(char *)a_Stack_250);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_250,local_248);
  return;
}
