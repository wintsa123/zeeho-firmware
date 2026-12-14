// 功能：实现 PrintServiceDescriptor：输出日志或调试信息；调用 google::protobuf::compiler::python::Generator::PrintServiceDescriptor、google::protobuf::io::Printer::Print、ModuleLevelServiceDescriptorName_abi_cxx11_、google::protobuf::MessageLite::SerializeToString、ServiceDescriptor，…
// 名称：PrintServiceDescriptor
// 地址：0x6d2ec
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* google::protobuf::compiler::python::Generator::PrintServiceDescriptor(google::protobuf::ServiceDescriptor
   const&) const */

void __thiscall
google::protobuf::compiler::python::Generator::PrintServiceDescriptor
          (Generator *this,ServiceDescriptor *param_1)

{
  ServiceDescriptorProto **__s2;
  ServiceDescriptorProto *pSVar1;
  int iVar2;
  _Rb_tree_node *p_Var3;
  string *__dest;
  Descriptor *pDVar4;
  _Rb_tree_node *p_Var5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  _Rb_tree_node *p_Var9;
  _Rb_tree_node *p_Var10;
  undefined4 uVar11;
  _Rb_tree_node *local_1e0;
  int local_1d8;
  int local_1d0;
  undefined1 *local_1a0 [2];
  undefined1 auStack_198 [16];
  undefined1 *local_188;
  undefined4 uStack_184;
  undefined1 local_180 [16];
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_170 [4];
  undefined4 local_16c;
  _Rb_tree_node *local_168;
  _Rb_tree_node *local_164;
  _Rb_tree_node *p_Stack_160;
  undefined4 local_15c;
  _Rb_tree_node *local_158;
  size_t local_154;
  undefined4 local_150 [4];
  _Rb_tree_node *local_140;
  size_t local_13c;
  undefined4 local_138 [4];
  _Rb_tree_node *local_128;
  size_t local_124;
  undefined4 local_120 [4];
  _Rb_tree_node *local_110;
  size_t local_10c;
  undefined4 local_108 [4];
  _Rb_tree_node *local_f8;
  uint local_f4;
  undefined4 local_f0 [4];
  string *local_e0;
  size_t local_dc;
  undefined4 local_d8 [4];
  Descriptor *local_c8;
  uint local_c4;
  undefined4 local_c0 [4];
  ServiceDescriptorProto **local_b0;
  uint local_ac;
  ServiceDescriptorProto *apSStack_a8 [8];
  ServiceDescriptorProto *local_88;
  uint local_84;
  ServiceDescriptorProto aSStack_80 [92];

  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  ModuleLevelServiceDescriptorName_abi_cxx11_((ServiceDescriptor *)local_1a0);
  local_180[0] = 0;
  uStack_184 = 0;
  local_188 = local_180;
  google::protobuf::MessageLite::SerializeToString(*(string **)(param_1 + 0xc));
  google::protobuf::io::Printer::Print
            (*(char **)(this + 0x24),"$service_name$ = _descriptor.ServiceDescriptor(\n",
             (string *)"service_name");
  google::protobuf::io::Printer::Indent();
  local_16c = 0;
  local_168 = (_Rb_tree_node *)0x0;
  local_15c = 0;
  local_164 = (_Rb_tree_node *)&local_16c;
  p_Stack_160 = (_Rb_tree_node *)&local_16c;
  local_88 = aSStack_80;
  std::__cxx11::string::_M_construct<char_const*>(&local_88,"name","",0);
  uVar6 = local_84;
  pSVar1 = local_88;
  p_Var5 = (_Rb_tree_node *)&local_16c;
  if (local_168 == (_Rb_tree_node *)0x0) {
LAB_0006ddca:
    local_b0 = &local_88;
    p_Var5 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_170,p_Var5,&DAT_0008a728,&local_b0,&local_c8);
  }
  else {
    p_Var3 = local_168;
    do {
      uVar7 = *(uint *)(p_Var3 + 0x14);
      uVar8 = uVar7;
      if (uVar6 <= uVar7) {
        uVar8 = uVar6;
      }
      if ((uVar8 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),pSVar1,uVar8), iVar2 == 0)) {
        iVar2 = uVar7 - uVar6;
      }
      if (iVar2 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var5 = p_Var3;
      }
      p_Var3 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    if (p_Var5 == (_Rb_tree_node *)&local_16c) goto LAB_0006ddca;
    uVar7 = *(uint *)(p_Var5 + 0x14);
    uVar8 = uVar6;
    if (uVar7 <= uVar6) {
      uVar8 = uVar7;
    }
    if ((uVar8 == 0) || (iVar2 = memcmp(pSVar1,*(void **)(p_Var5 + 0x10),uVar8), iVar2 == 0)) {
      iVar2 = uVar6 - uVar7;
    }
    if (iVar2 < 0) goto LAB_0006ddca;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var5 + 0x28));
  if (local_88 != aSStack_80) {
    operator_delete(local_88);
  }
  local_88 = aSStack_80;
  std::__cxx11::string::_M_construct<char_const*>(&local_88,"full_name","",0);
  uVar6 = local_84;
  pSVar1 = local_88;
  p_Var5 = (_Rb_tree_node *)&local_16c;
  if (local_168 == (_Rb_tree_node *)0x0) {
LAB_0006ddea:
    local_b0 = &local_88;
    p_Var5 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_170,p_Var5,&DAT_0008a728,&local_b0,&local_c8);
  }
  else {
    p_Var3 = local_168;
    do {
      uVar7 = *(uint *)(p_Var3 + 0x14);
      uVar8 = uVar7;
      if (uVar6 <= uVar7) {
        uVar8 = uVar6;
      }
      if ((uVar8 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),pSVar1,uVar8), iVar2 == 0)) {
        iVar2 = uVar7 - uVar6;
      }
      if (iVar2 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var5 = p_Var3;
      }
      p_Var3 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    if (p_Var5 == (_Rb_tree_node *)&local_16c) goto LAB_0006ddea;
    uVar7 = *(uint *)(p_Var5 + 0x14);
    uVar8 = uVar6;
    if (uVar7 <= uVar6) {
      uVar8 = uVar7;
    }
    if ((uVar8 == 0) || (iVar2 = memcmp(pSVar1,*(void **)(p_Var5 + 0x10),uVar8), iVar2 == 0)) {
      iVar2 = uVar6 - uVar7;
    }
    if (iVar2 < 0) goto LAB_0006ddea;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var5 + 0x28));
  if (local_88 != aSStack_80) {
    operator_delete(local_88);
  }
  local_88 = aSStack_80;
  std::__cxx11::string::_M_construct<char_const*>(&local_88,"file","",0);
  uVar6 = local_84;
  pSVar1 = local_88;
  p_Var5 = (_Rb_tree_node *)&local_16c;
  if (local_168 == (_Rb_tree_node *)0x0) {
LAB_0006de0a:
    local_b0 = &local_88;
    p_Var5 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_170,p_Var5,&DAT_0008a728,&local_b0,&local_c8);
  }
  else {
    p_Var3 = local_168;
    do {
      uVar7 = *(uint *)(p_Var3 + 0x14);
      uVar8 = uVar7;
      if (uVar6 <= uVar7) {
        uVar8 = uVar6;
      }
      if ((uVar8 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),pSVar1,uVar8), iVar2 == 0)) {
        iVar2 = uVar7 - uVar6;
      }
      if (iVar2 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var5 = p_Var3;
      }
      p_Var3 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    if (p_Var5 == (_Rb_tree_node *)&local_16c) goto LAB_0006de0a;
    uVar7 = *(uint *)(p_Var5 + 0x14);
    uVar8 = uVar6;
    if (uVar7 <= uVar6) {
      uVar8 = uVar7;
    }
    if ((uVar8 == 0) || (iVar2 = memcmp(pSVar1,*(void **)(p_Var5 + 0x10),uVar8), iVar2 == 0)) {
      iVar2 = uVar6 - uVar7;
    }
    if (iVar2 < 0) goto LAB_0006de0a;
  }
  uVar11 = 10;
  std::__cxx11::string::_M_replace((uint)(p_Var5 + 0x28),0,*(char **)(p_Var5 + 0x2c),0x8a71c);
  if (local_88 != aSStack_80) {
    operator_delete(local_88);
  }
  local_88 = aSStack_80;
  std::__cxx11::string::_M_construct<char_const*>(&local_88,"index","",0,uVar11);
  pSVar1 = local_88;
  p_Var5 = (_Rb_tree_node *)&local_16c;
  if (local_168 == (_Rb_tree_node *)0x0) {
LAB_0006de2a:
    local_b0 = &local_88;
    p_Var5 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_170,p_Var5,&DAT_0008a728,&local_b0,&local_c8);
  }
  else {
    p_Var3 = local_168;
    do {
      uVar8 = *(uint *)(p_Var3 + 0x14);
      uVar6 = uVar8;
      if (local_84 <= uVar8) {
        uVar6 = local_84;
      }
      if ((uVar6 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),pSVar1,uVar6), iVar2 == 0)) {
        iVar2 = uVar8 - local_84;
      }
      if (iVar2 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var5 = p_Var3;
      }
      p_Var3 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    if (p_Var5 == (_Rb_tree_node *)&local_16c) goto LAB_0006de2a;
    uVar8 = *(uint *)(p_Var5 + 0x14);
    uVar6 = local_84;
    if (uVar8 <= local_84) {
      uVar6 = uVar8;
    }
    if ((uVar6 == 0) || (iVar2 = memcmp(pSVar1,*(void **)(p_Var5 + 0x10),uVar6), iVar2 == 0)) {
      iVar2 = local_84 - uVar8;
    }
    if (iVar2 < 0) goto LAB_0006de2a;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_158);
  p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
  if (local_158 == (_Rb_tree_node *)local_150) {
    if (local_154 != 0) {
      if (local_154 == 1) {
        *p_Var3 = local_150[0]._0_1_;
        p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
      }
      else {
        memcpy(p_Var3,(_Rb_tree_node *)local_150,local_154);
        p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
      }
    }
    *(size_t *)(p_Var5 + 0x2c) = local_154;
    p_Var3[local_154] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var5 + 0x28) = local_158;
    *(size_t *)(p_Var5 + 0x2c) = local_154;
    if (p_Var3 == p_Var5 + 0x30) {
      *(undefined4 *)(p_Var5 + 0x30) = local_150[0];
    }
    else {
      uVar11 = *(undefined4 *)(p_Var5 + 0x30);
      *(undefined4 *)(p_Var5 + 0x30) = local_150[0];
      if (p_Var3 != (_Rb_tree_node *)0x0) {
        local_158 = p_Var3;
        local_150[0] = uVar11;
        goto LAB_0006d608;
      }
    }
    local_158 = (_Rb_tree_node *)local_150;
  }
LAB_0006d608:
  local_154 = 0;
  *local_158 = (_Rb_tree_node)0x0;
  if (local_158 != (_Rb_tree_node *)local_150) {
    operator_delete(local_158);
  }
  if (local_88 != aSStack_80) {
    operator_delete(local_88);
  }
  local_b0 = apSStack_a8;
  std::__cxx11::string::_M_construct<char_const*>
            ((ServiceDescriptorProto *)&local_b0,"options_value","",0);
  __s2 = local_b0;
  p_Var5 = (_Rb_tree_node *)&local_16c;
  if (local_168 == (_Rb_tree_node *)0x0) {
LAB_0006e086:
    local_88 = (ServiceDescriptorProto *)&local_b0;
    p_Var5 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_170,p_Var5,&DAT_0008a728,&local_88,&local_c8);
  }
  else {
    p_Var3 = local_168;
    do {
      uVar8 = *(uint *)(p_Var3 + 0x14);
      uVar6 = uVar8;
      if (local_ac <= uVar8) {
        uVar6 = local_ac;
      }
      if ((uVar6 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),__s2,uVar6), iVar2 == 0)) {
        iVar2 = uVar8 - local_ac;
      }
      if (iVar2 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var5 = p_Var3;
      }
      p_Var3 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    if (p_Var5 == (_Rb_tree_node *)&local_16c) goto LAB_0006e086;
    uVar8 = *(uint *)(p_Var5 + 0x14);
    uVar6 = local_ac;
    if (uVar8 <= local_ac) {
      uVar6 = uVar8;
    }
    if ((uVar6 == 0) || (iVar2 = memcmp(__s2,*(void **)(p_Var5 + 0x10),uVar6), iVar2 == 0)) {
      iVar2 = local_ac - uVar8;
    }
    if (iVar2 < 0) goto LAB_0006e086;
  }
  local_88 = aSStack_80;
  std::__cxx11::string::_M_construct<char_const*>(&local_88,"ServiceOptions","",0);
  OptionsValue((string *)&local_140,(string *)this);
  p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
  if (local_140 == (_Rb_tree_node *)local_138) {
    if (local_13c != 0) {
      if (local_13c == 1) {
        *p_Var3 = local_138[0]._0_1_;
        p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
      }
      else {
        memcpy(p_Var3,(_Rb_tree_node *)local_138,local_13c);
        p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
      }
    }
    *(size_t *)(p_Var5 + 0x2c) = local_13c;
    p_Var3[local_13c] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var5 + 0x28) = local_140;
    *(size_t *)(p_Var5 + 0x2c) = local_13c;
    if (p_Var3 == p_Var5 + 0x30) {
      *(undefined4 *)(p_Var5 + 0x30) = local_138[0];
    }
    else {
      uVar11 = *(undefined4 *)(p_Var5 + 0x30);
      *(undefined4 *)(p_Var5 + 0x30) = local_138[0];
      if (p_Var3 != (_Rb_tree_node *)0x0) {
        local_140 = p_Var3;
        local_138[0] = uVar11;
        goto LAB_0006d708;
      }
    }
    local_140 = (_Rb_tree_node *)local_138;
  }
LAB_0006d708:
  local_13c = 0;
  *local_140 = (_Rb_tree_node)0x0;
  if (local_140 != (_Rb_tree_node *)local_138) {
    operator_delete(local_140);
  }
  if (local_88 != aSStack_80) {
    operator_delete(local_88);
  }
  if (local_b0 != apSStack_a8) {
    operator_delete(local_b0);
  }
  memcpy(&local_88,
         "name=\'$name$\',\nfull_name=\'$full_name$\',\nfile=$file$,\nindex=$index$,\noptions=$options_value$,\n"
         ,0x5e);
  google::protobuf::io::Printer::Print(*(map **)(this + 0x24),(char *)a_Stack_170);
  google::protobuf::ServiceDescriptorProto::ServiceDescriptorProto
            ((ServiceDescriptorProto *)&local_b0);
  PrintSerializedPbInterval<google::protobuf::ServiceDescriptor,google::protobuf::ServiceDescriptorProto>
            (this,param_1,(ServiceDescriptorProto *)&local_b0);
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  if (0 < *(int *)(param_1 + 0x10)) {
    local_1d8 = 0;
    local_1d0 = 0;
    do {
      google::protobuf::MessageLite::SerializeToString
                (*(string **)(*(int *)(param_1 + 0x14) + local_1d8 + 0x14));
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::_M_erase(a_Stack_170,local_168);
      local_168 = (_Rb_tree_node *)0x0;
      local_15c = 0;
      local_164 = (_Rb_tree_node *)&local_16c;
      p_Stack_160 = (_Rb_tree_node *)&local_16c;
      local_c8 = (Descriptor *)local_c0;
      std::__cxx11::string::_M_construct<char_const*>((string *)&local_c8,"name","",0);
      uVar6 = local_c4;
      pDVar4 = local_c8;
      p_Var3 = local_168;
      p_Var5 = (_Rb_tree_node *)&local_16c;
      if (local_168 == (_Rb_tree_node *)0x0) {
LAB_0006df0e:
        local_e0 = (string *)&local_c8;
        p_Var5 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_170,p_Var5,&DAT_0008a728,&local_e0,&local_f8);
      }
      else {
        do {
          uVar7 = *(uint *)(p_Var3 + 0x14);
          uVar8 = uVar7;
          if (uVar6 <= uVar7) {
            uVar8 = uVar6;
          }
          if ((uVar8 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),pDVar4,uVar8), iVar2 == 0))
          {
            iVar2 = uVar7 - uVar6;
          }
          if (iVar2 < 0) {
            p_Var9 = *(_Rb_tree_node **)(p_Var3 + 0xc);
          }
          else {
            p_Var9 = *(_Rb_tree_node **)(p_Var3 + 8);
            p_Var5 = p_Var3;
          }
          p_Var3 = p_Var9;
        } while (p_Var9 != (_Rb_tree_node *)0x0);
        if (p_Var5 == (_Rb_tree_node *)&local_16c) goto LAB_0006df0e;
        uVar7 = *(uint *)(p_Var5 + 0x14);
        uVar8 = uVar6;
        if (uVar7 <= uVar6) {
          uVar8 = uVar7;
        }
        if ((uVar8 == 0) || (iVar2 = memcmp(pDVar4,*(void **)(p_Var5 + 0x10),uVar8), iVar2 == 0)) {
          iVar2 = uVar6 - uVar7;
        }
        if (iVar2 < 0) goto LAB_0006df0e;
      }
      std::__cxx11::string::_M_assign((string *)(p_Var5 + 0x28));
      if (local_c8 != (Descriptor *)local_c0) {
        operator_delete(local_c8);
      }
      local_c8 = (Descriptor *)local_c0;
      std::__cxx11::string::_M_construct<char_const*>((string *)&local_c8,"full_name","",0);
      uVar6 = local_c4;
      pDVar4 = local_c8;
      p_Var5 = (_Rb_tree_node *)&local_16c;
      if (local_168 == (_Rb_tree_node *)0x0) {
LAB_0006de74:
        local_e0 = (string *)&local_c8;
        p_Var5 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_170,p_Var5,&DAT_0008a728,&local_e0,&local_f8);
      }
      else {
        p_Var3 = local_168;
        do {
          uVar7 = *(uint *)(p_Var3 + 0x14);
          uVar8 = uVar7;
          if (uVar6 <= uVar7) {
            uVar8 = uVar6;
          }
          if ((uVar8 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),pDVar4,uVar8), iVar2 == 0))
          {
            iVar2 = uVar7 - uVar6;
          }
          if (iVar2 < 0) {
            p_Var9 = *(_Rb_tree_node **)(p_Var3 + 0xc);
          }
          else {
            p_Var9 = *(_Rb_tree_node **)(p_Var3 + 8);
            p_Var5 = p_Var3;
          }
          p_Var3 = p_Var9;
        } while (p_Var9 != (_Rb_tree_node *)0x0);
        if (p_Var5 == (_Rb_tree_node *)&local_16c) goto LAB_0006de74;
        uVar7 = *(uint *)(p_Var5 + 0x14);
        uVar8 = uVar6;
        if (uVar7 <= uVar6) {
          uVar8 = uVar7;
        }
        if ((uVar8 == 0) || (iVar2 = memcmp(pDVar4,*(void **)(p_Var5 + 0x10),uVar8), iVar2 == 0)) {
          iVar2 = uVar6 - uVar7;
        }
        if (iVar2 < 0) goto LAB_0006de74;
      }
      std::__cxx11::string::_M_assign((string *)(p_Var5 + 0x28));
      if (local_c8 != (Descriptor *)local_c0) {
        operator_delete(local_c8);
      }
      local_c8 = (Descriptor *)local_c0;
      std::__cxx11::string::_M_construct<char_const*>((string *)&local_c8,"index","",0);
      uVar6 = local_c4;
      pDVar4 = local_c8;
      p_Var5 = (_Rb_tree_node *)&local_16c;
      if (local_168 == (_Rb_tree_node *)0x0) {
LAB_0006df8c:
        local_e0 = (string *)&local_c8;
        p_Var5 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_170,p_Var5,&DAT_0008a728,&local_e0,&local_f8);
      }
      else {
        p_Var3 = local_168;
        do {
          uVar7 = *(uint *)(p_Var3 + 0x14);
          uVar8 = uVar7;
          if (uVar6 <= uVar7) {
            uVar8 = uVar6;
          }
          if ((uVar8 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),pDVar4,uVar8), iVar2 == 0))
          {
            iVar2 = uVar7 - uVar6;
          }
          if (iVar2 < 0) {
            p_Var9 = *(_Rb_tree_node **)(p_Var3 + 0xc);
          }
          else {
            p_Var9 = *(_Rb_tree_node **)(p_Var3 + 8);
            p_Var5 = p_Var3;
          }
          p_Var3 = p_Var9;
        } while (p_Var9 != (_Rb_tree_node *)0x0);
        if (p_Var5 == (_Rb_tree_node *)&local_16c) goto LAB_0006df8c;
        uVar7 = *(uint *)(p_Var5 + 0x14);
        uVar8 = uVar6;
        if (uVar7 <= uVar6) {
          uVar8 = uVar7;
        }
        if ((uVar8 == 0) || (iVar2 = memcmp(pDVar4,*(void **)(p_Var5 + 0x10),uVar8), iVar2 == 0)) {
          iVar2 = uVar6 - uVar7;
        }
        if (iVar2 < 0) goto LAB_0006df8c;
      }
      google::protobuf::SimpleItoa_abi_cxx11_((int)&local_128);
      p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
      if (local_128 == (_Rb_tree_node *)local_120) {
        if (local_124 != 0) {
          if (local_124 == 1) {
            *p_Var3 = local_120[0]._0_1_;
            p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
          }
          else {
            memcpy(p_Var3,(_Rb_tree_node *)local_120,local_124);
            p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
          }
        }
        *(size_t *)(p_Var5 + 0x2c) = local_124;
        p_Var3[local_124] = (_Rb_tree_node)0x0;
      }
      else {
        *(_Rb_tree_node **)(p_Var5 + 0x28) = local_128;
        *(size_t *)(p_Var5 + 0x2c) = local_124;
        if (p_Var3 == p_Var5 + 0x30) {
          *(undefined4 *)(p_Var5 + 0x30) = local_120[0];
        }
        else {
          uVar11 = *(undefined4 *)(p_Var5 + 0x30);
          *(undefined4 *)(p_Var5 + 0x30) = local_120[0];
          if (p_Var3 != (_Rb_tree_node *)0x0) {
            local_128 = p_Var3;
            local_120[0] = uVar11;
            goto LAB_0006d9a8;
          }
        }
        local_128 = (_Rb_tree_node *)local_120;
      }
LAB_0006d9a8:
      local_124 = 0;
      *local_128 = (_Rb_tree_node)0x0;
      if (local_128 != (_Rb_tree_node *)local_120) {
        operator_delete(local_128);
      }
      if (local_c8 != (Descriptor *)local_c0) {
        operator_delete(local_c8);
      }
      local_c8 = (Descriptor *)local_c0;
      std::__cxx11::string::_M_construct<char_const*>((string *)&local_c8,"serialized_options","",0)
      ;
      uVar6 = local_c4;
      pDVar4 = local_c8;
      p_Var5 = (_Rb_tree_node *)&local_16c;
      if (local_168 == (_Rb_tree_node *)0x0) {
LAB_0006df6c:
        local_e0 = (string *)&local_c8;
        p_Var5 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_170,p_Var5,&DAT_0008a728,&local_e0,&local_f8);
      }
      else {
        p_Var3 = local_168;
        do {
          uVar7 = *(uint *)(p_Var3 + 0x14);
          uVar8 = uVar7;
          if (uVar6 <= uVar7) {
            uVar8 = uVar6;
          }
          if ((uVar8 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),pDVar4,uVar8), iVar2 == 0))
          {
            iVar2 = uVar7 - uVar6;
          }
          if (iVar2 < 0) {
            p_Var9 = *(_Rb_tree_node **)(p_Var3 + 0xc);
          }
          else {
            p_Var9 = *(_Rb_tree_node **)(p_Var3 + 8);
            p_Var5 = p_Var3;
          }
          p_Var3 = p_Var9;
        } while (p_Var9 != (_Rb_tree_node *)0x0);
        if (p_Var5 == (_Rb_tree_node *)&local_16c) goto LAB_0006df6c;
        uVar7 = *(uint *)(p_Var5 + 0x14);
        uVar8 = uVar6;
        if (uVar7 <= uVar6) {
          uVar8 = uVar7;
        }
        if ((uVar8 == 0) || (iVar2 = memcmp(pDVar4,*(void **)(p_Var5 + 0x10),uVar8), iVar2 == 0)) {
          iVar2 = uVar6 - uVar7;
        }
        if (iVar2 < 0) goto LAB_0006df6c;
      }
      google::protobuf::CEscape((string *)&local_110);
      p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
      if (local_110 == (_Rb_tree_node *)local_108) {
        if (local_10c != 0) {
          if (local_10c == 1) {
            *p_Var3 = local_108[0]._0_1_;
            p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
          }
          else {
            memcpy(p_Var3,(_Rb_tree_node *)local_108,local_10c);
            p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
          }
        }
        *(size_t *)(p_Var5 + 0x2c) = local_10c;
        p_Var3[local_10c] = (_Rb_tree_node)0x0;
      }
      else {
        *(_Rb_tree_node **)(p_Var5 + 0x28) = local_110;
        *(size_t *)(p_Var5 + 0x2c) = local_10c;
        if (p_Var3 == p_Var5 + 0x30) {
          *(undefined4 *)(p_Var5 + 0x30) = local_108[0];
        }
        else {
          uVar11 = *(undefined4 *)(p_Var5 + 0x30);
          *(undefined4 *)(p_Var5 + 0x30) = local_108[0];
          if (p_Var3 != (_Rb_tree_node *)0x0) {
            local_110 = p_Var3;
            local_108[0] = uVar11;
            goto LAB_0006da76;
          }
        }
        local_110 = (_Rb_tree_node *)local_108;
      }
LAB_0006da76:
      local_10c = 0;
      *local_110 = (_Rb_tree_node)0x0;
      if (local_110 != (_Rb_tree_node *)local_108) {
        operator_delete(local_110);
      }
      if (local_c8 != (Descriptor *)local_c0) {
        operator_delete(local_c8);
      }
      local_c8 = (Descriptor *)local_c0;
      std::__cxx11::string::_M_construct<char_const*>((string *)&local_c8,"input_type","",0);
      uVar6 = local_c4;
      pDVar4 = local_c8;
      p_Var5 = (_Rb_tree_node *)&local_16c;
      if (local_168 == (_Rb_tree_node *)0x0) {
LAB_0006df4c:
        local_e0 = (string *)&local_c8;
        p_Var5 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_170,p_Var5,&DAT_0008a728,&local_e0,&local_f8);
      }
      else {
        p_Var3 = local_168;
        do {
          uVar7 = *(uint *)(p_Var3 + 0x14);
          uVar8 = uVar7;
          if (uVar6 <= uVar7) {
            uVar8 = uVar6;
          }
          if ((uVar8 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),pDVar4,uVar8), iVar2 == 0))
          {
            iVar2 = uVar7 - uVar6;
          }
          if (iVar2 < 0) {
            p_Var9 = *(_Rb_tree_node **)(p_Var3 + 0xc);
          }
          else {
            p_Var9 = *(_Rb_tree_node **)(p_Var3 + 8);
            p_Var5 = p_Var3;
          }
          p_Var3 = p_Var9;
        } while (p_Var9 != (_Rb_tree_node *)0x0);
        if (p_Var5 == (_Rb_tree_node *)&local_16c) goto LAB_0006df4c;
        uVar7 = *(uint *)(p_Var5 + 0x14);
        uVar8 = uVar6;
        if (uVar7 <= uVar6) {
          uVar8 = uVar7;
        }
        if ((uVar8 == 0) || (iVar2 = memcmp(pDVar4,*(void **)(p_Var5 + 0x10),uVar8), iVar2 == 0)) {
          iVar2 = uVar6 - uVar7;
        }
        if (iVar2 < 0) goto LAB_0006df4c;
      }
      ModuleLevelDescriptorName<google::protobuf::Descriptor>((Descriptor *)&local_f8);
      p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
      if (local_f8 == (_Rb_tree_node *)local_f0) {
        if (local_f4 != 0) {
          if (local_f4 == 1) {
            *p_Var3 = local_f0[0]._0_1_;
            p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
          }
          else {
            memcpy(p_Var3,(_Rb_tree_node *)local_f0,local_f4);
            p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
          }
        }
        *(uint *)(p_Var5 + 0x2c) = local_f4;
        p_Var3[local_f4] = (_Rb_tree_node)0x0;
      }
      else {
        *(_Rb_tree_node **)(p_Var5 + 0x28) = local_f8;
        if (p_Var3 == p_Var5 + 0x30) {
          *(uint *)(p_Var5 + 0x2c) = local_f4;
          *(undefined4 *)(p_Var5 + 0x30) = local_f0[0];
        }
        else {
          *(uint *)(p_Var5 + 0x2c) = local_f4;
          uVar11 = *(undefined4 *)(p_Var5 + 0x30);
          *(undefined4 *)(p_Var5 + 0x30) = local_f0[0];
          if (p_Var3 != (_Rb_tree_node *)0x0) {
            local_f8 = p_Var3;
            local_f0[0] = uVar11;
            goto LAB_0006db4c;
          }
        }
        local_f8 = (_Rb_tree_node *)local_f0;
      }
LAB_0006db4c:
      local_1e0 = (_Rb_tree_node *)local_f0;
      local_f4 = 0;
      *local_f8 = (_Rb_tree_node)0x0;
      if (local_f8 != local_1e0) {
        operator_delete(local_f8);
      }
      if (local_c8 != (Descriptor *)local_c0) {
        operator_delete(local_c8);
      }
      local_c8 = (Descriptor *)local_c0;
      std::__cxx11::string::_M_construct<char_const*>((string *)&local_c8,"output_type","",0);
      uVar6 = local_c4;
      pDVar4 = local_c8;
      p_Var5 = (_Rb_tree_node *)&local_16c;
      if (local_168 == (_Rb_tree_node *)0x0) {
LAB_0006df2c:
        local_e0 = (string *)&local_c8;
        p_Var5 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_170,p_Var5,&DAT_0008a728,&local_e0,(Descriptor *)&local_f8);
      }
      else {
        p_Var3 = local_168;
        do {
          uVar7 = *(uint *)(p_Var3 + 0x14);
          uVar8 = uVar7;
          if (uVar6 <= uVar7) {
            uVar8 = uVar6;
          }
          if ((uVar8 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),pDVar4,uVar8), iVar2 == 0))
          {
            iVar2 = uVar7 - uVar6;
          }
          if (iVar2 < 0) {
            p_Var9 = *(_Rb_tree_node **)(p_Var3 + 0xc);
          }
          else {
            p_Var9 = *(_Rb_tree_node **)(p_Var3 + 8);
            p_Var5 = p_Var3;
          }
          p_Var3 = p_Var9;
        } while (p_Var9 != (_Rb_tree_node *)0x0);
        if (p_Var5 == (_Rb_tree_node *)&local_16c) goto LAB_0006df2c;
        uVar7 = *(uint *)(p_Var5 + 0x14);
        uVar8 = uVar6;
        if (uVar7 <= uVar6) {
          uVar8 = uVar7;
        }
        if ((uVar8 == 0) || (iVar2 = memcmp(pDVar4,*(void **)(p_Var5 + 0x10),uVar8), iVar2 == 0)) {
          iVar2 = uVar6 - uVar7;
        }
        if (iVar2 < 0) goto LAB_0006df2c;
      }
      ModuleLevelDescriptorName<google::protobuf::Descriptor>((Descriptor *)&local_e0);
      __dest = *(string **)(p_Var5 + 0x28);
      if (local_e0 == (string *)local_d8) {
        if (local_dc != 0) {
          if (local_dc == 1) {
            *__dest = local_d8[0]._0_1_;
            __dest = *(string **)(p_Var5 + 0x28);
          }
          else {
            memcpy(__dest,(string *)local_d8,local_dc);
            __dest = *(string **)(p_Var5 + 0x28);
          }
        }
        *(size_t *)(p_Var5 + 0x2c) = local_dc;
        __dest[local_dc] = (string)0x0;
      }
      else {
        *(string **)(p_Var5 + 0x28) = local_e0;
        if (__dest == (string *)(p_Var5 + 0x30)) {
          *(size_t *)(p_Var5 + 0x2c) = local_dc;
          *(undefined4 *)(p_Var5 + 0x30) = local_d8[0];
        }
        else {
          *(size_t *)(p_Var5 + 0x2c) = local_dc;
          uVar11 = *(undefined4 *)(p_Var5 + 0x30);
          *(undefined4 *)(p_Var5 + 0x30) = local_d8[0];
          if (__dest != (string *)0x0) {
            local_e0 = __dest;
            local_d8[0] = uVar11;
            goto LAB_0006dc28;
          }
        }
        local_e0 = (string *)local_d8;
      }
LAB_0006dc28:
      local_dc = 0;
      *local_e0 = (string)0x0;
      if (local_e0 != (string *)local_d8) {
        operator_delete(local_e0);
      }
      if (local_c8 != (Descriptor *)local_c0) {
        operator_delete(local_c8);
      }
      local_f8 = local_1e0;
      std::__cxx11::string::_M_construct<char_const*>((Descriptor *)&local_f8,"options_value","",0);
      uVar6 = local_f4;
      p_Var3 = local_f8;
      p_Var5 = (_Rb_tree_node *)&local_16c;
      if (local_168 == (_Rb_tree_node *)0x0) {
LAB_0006de56:
        local_c8 = (Descriptor *)&local_f8;
        p_Var5 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_170,p_Var5,&DAT_0008a728,(string *)&local_c8,
                            (Descriptor *)&local_e0);
      }
      else {
        p_Var9 = local_168;
        do {
          uVar7 = *(uint *)(p_Var9 + 0x14);
          uVar8 = uVar7;
          if (uVar6 <= uVar7) {
            uVar8 = uVar6;
          }
          if ((uVar8 == 0) || (iVar2 = memcmp(*(void **)(p_Var9 + 0x10),p_Var3,uVar8), iVar2 == 0))
          {
            iVar2 = uVar7 - uVar6;
          }
          if (iVar2 < 0) {
            p_Var10 = *(_Rb_tree_node **)(p_Var9 + 0xc);
          }
          else {
            p_Var10 = *(_Rb_tree_node **)(p_Var9 + 8);
            p_Var5 = p_Var9;
          }
          p_Var9 = p_Var10;
        } while (p_Var10 != (_Rb_tree_node *)0x0);
        if (p_Var5 == (_Rb_tree_node *)&local_16c) goto LAB_0006de56;
        uVar7 = *(uint *)(p_Var5 + 0x14);
        uVar8 = uVar6;
        if (uVar7 <= uVar6) {
          uVar8 = uVar7;
        }
        if ((uVar8 == 0) || (iVar2 = memcmp(p_Var3,*(void **)(p_Var5 + 0x10),uVar8), iVar2 == 0)) {
          iVar2 = uVar6 - uVar7;
        }
        if (iVar2 < 0) goto LAB_0006de56;
      }
      local_e0 = (string *)local_d8;
      std::__cxx11::string::_M_construct<char_const*>((Descriptor *)&local_e0,"MethodOptions","",0);
      OptionsValue((string *)&local_c8,(string *)this);
      pDVar4 = *(Descriptor **)(p_Var5 + 0x28);
      if (local_c8 == (Descriptor *)local_c0) {
        if (local_c4 != 0) {
          if (local_c4 == 1) {
            *pDVar4 = local_c0[0]._0_1_;
            pDVar4 = *(Descriptor **)(p_Var5 + 0x28);
          }
          else {
            memcpy(pDVar4,(Descriptor *)local_c0,local_c4);
            pDVar4 = *(Descriptor **)(p_Var5 + 0x28);
          }
        }
        *(uint *)(p_Var5 + 0x2c) = local_c4;
        pDVar4[local_c4] = (Descriptor)0x0;
      }
      else {
        *(Descriptor **)(p_Var5 + 0x28) = local_c8;
        if (pDVar4 == (Descriptor *)(p_Var5 + 0x30)) {
          *(uint *)(p_Var5 + 0x2c) = local_c4;
          *(undefined4 *)(p_Var5 + 0x30) = local_c0[0];
        }
        else {
          *(uint *)(p_Var5 + 0x2c) = local_c4;
          uVar11 = *(undefined4 *)(p_Var5 + 0x30);
          *(undefined4 *)(p_Var5 + 0x30) = local_c0[0];
          if (pDVar4 != (Descriptor *)0x0) {
            local_c8 = pDVar4;
            local_c0[0] = uVar11;
            goto LAB_0006dd18;
          }
        }
        local_c8 = (Descriptor *)local_c0;
      }
LAB_0006dd18:
      local_c4 = 0;
      *local_c8 = (Descriptor)0x0;
      if (local_c8 != (Descriptor *)local_c0) {
        operator_delete(local_c8);
      }
      if (local_e0 != (string *)local_d8) {
        operator_delete(local_e0);
      }
      if (local_f8 != local_1e0) {
        operator_delete(local_f8);
      }
      google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
      google::protobuf::io::Printer::Indent();
      google::protobuf::io::Printer::Print(*(map **)(this + 0x24),(char *)a_Stack_170);
      google::protobuf::io::Printer::Outdent();
      google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
      local_1d0 = local_1d0 + 1;
      local_1d8 = local_1d8 + 0x18;
    } while (local_1d0 < *(int *)(param_1 + 0x10));
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  google::protobuf::ServiceDescriptorProto::~ServiceDescriptorProto
            ((ServiceDescriptorProto *)&local_b0);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_170,local_168);
  if (local_188 != local_180) {
    operator_delete(local_188);
  }
  if (local_1a0[0] != auStack_198) {
    operator_delete(local_1a0[0]);
  }
  return;
}
