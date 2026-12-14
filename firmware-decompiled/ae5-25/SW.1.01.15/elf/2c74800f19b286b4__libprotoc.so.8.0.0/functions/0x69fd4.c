// 功能：实现 AddMessageToFileDescriptor：输出日志或调试信息；调用 google::protobuf::compiler::python::Generator::AddMessageToFileDescriptor、std::__cxx11::string::_M_construct<char_const*>、std::tuple<std::__cxx11::string&&>,std::tuple<>>、memcmp、std::__cxx11::string::_M_replace，使用字…
// 名称：AddMessageToFileDescriptor
// 地址：0x69fd4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::AddMessageToFileDescriptor(google::protobuf::Descriptor
   const&) const */

void google::protobuf::compiler::python::Generator::AddMessageToFileDescriptor(Descriptor *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  _Rb_tree_node *p_Var3;
  _Rb_tree_node *p_Var4;
  uint uVar5;
  _Rb_tree_node *p_Var6;
  _Rb_tree_node *p_Var7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined1 auStack_b4 [4];
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_b0 [4];
  undefined4 local_ac;
  _Rb_tree_node *local_a8;
  _Rb_tree_node *local_a4;
  _Rb_tree_node *p_Stack_a0;
  undefined4 local_9c;
  _Rb_tree_node *local_98;
  size_t local_94;
  undefined4 local_90 [4];
  undefined1 *local_80;
  uint local_7c;
  undefined1 auStack_78 [84];

  p_Var3 = (_Rb_tree_node *)&local_ac;
  local_ac = 0;
  local_a8 = (_Rb_tree_node *)0x0;
  local_9c = 0;
  local_a4 = p_Var3;
  p_Stack_a0 = p_Var3;
  local_80 = auStack_78;
  std::__cxx11::string::_M_construct<char_const*>((_Rb_tree_node *)&local_80,"descriptor_name","",0)
  ;
  uVar5 = local_7c;
  puVar1 = local_80;
  p_Var4 = p_Var3;
  if (local_a8 == (_Rb_tree_node *)0x0) {
LAB_0006a224:
    local_98 = (_Rb_tree_node *)&local_80;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_b0,p_Var4,&DAT_0008a728,&local_98,auStack_b4);
  }
  else {
    p_Var7 = local_a8;
    do {
      uVar9 = *(uint *)(p_Var7 + 0x14);
      uVar8 = uVar9;
      if (uVar5 <= uVar9) {
        uVar8 = uVar5;
      }
      if ((uVar8 == 0) || (iVar2 = memcmp(*(void **)(p_Var7 + 0x10),puVar1,uVar8), iVar2 == 0)) {
        iVar2 = uVar9 - uVar5;
      }
      if (iVar2 < 0) {
        p_Var6 = *(_Rb_tree_node **)(p_Var7 + 0xc);
      }
      else {
        p_Var6 = *(_Rb_tree_node **)(p_Var7 + 8);
        p_Var4 = p_Var7;
      }
      p_Var7 = p_Var6;
    } while (p_Var6 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var3) goto LAB_0006a224;
    uVar9 = *(uint *)(p_Var4 + 0x14);
    uVar8 = uVar5;
    if (uVar9 <= uVar5) {
      uVar8 = uVar9;
    }
    if ((uVar8 == 0) || (iVar2 = memcmp(puVar1,*(void **)(p_Var4 + 0x10),uVar8), iVar2 == 0)) {
      iVar2 = uVar5 - uVar9;
    }
    if (iVar2 < 0) goto LAB_0006a224;
  }
  uVar11 = 10;
  std::__cxx11::string::_M_replace((uint)(p_Var4 + 0x28),0,*(char **)(p_Var4 + 0x2c),0x8a71c);
  if (local_80 != auStack_78) {
    operator_delete(local_80);
  }
  local_80 = auStack_78;
  std::__cxx11::string::_M_construct<char_const*>
            ((_Rb_tree_node *)&local_80,"message_name","",0,uVar11);
  uVar5 = local_7c;
  puVar1 = local_80;
  p_Var7 = local_a8;
  p_Var4 = p_Var3;
  if (local_a8 == (_Rb_tree_node *)0x0) {
LAB_0006a244:
    local_98 = (_Rb_tree_node *)&local_80;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_b0,p_Var4,&DAT_0008a728,&local_98,auStack_b4);
  }
  else {
    do {
      uVar9 = *(uint *)(p_Var7 + 0x14);
      uVar8 = uVar9;
      if (uVar5 <= uVar9) {
        uVar8 = uVar5;
      }
      if ((uVar8 == 0) || (iVar2 = memcmp(*(void **)(p_Var7 + 0x10),puVar1,uVar8), iVar2 == 0)) {
        iVar2 = uVar9 - uVar5;
      }
      if (iVar2 < 0) {
        p_Var6 = *(_Rb_tree_node **)(p_Var7 + 0xc);
      }
      else {
        p_Var6 = *(_Rb_tree_node **)(p_Var7 + 8);
        p_Var4 = p_Var7;
      }
      p_Var7 = p_Var6;
    } while (p_Var6 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var3) goto LAB_0006a244;
    uVar9 = *(uint *)(p_Var4 + 0x14);
    uVar8 = uVar5;
    if (uVar9 <= uVar5) {
      uVar8 = uVar9;
    }
    if ((uVar8 == 0) || (iVar2 = memcmp(puVar1,*(void **)(p_Var4 + 0x10),uVar8), iVar2 == 0)) {
      iVar2 = uVar5 - uVar9;
    }
    if (iVar2 < 0) goto LAB_0006a244;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var4 + 0x28));
  if (local_80 != auStack_78) {
    operator_delete(local_80);
  }
  local_80 = auStack_78;
  std::__cxx11::string::_M_construct<char_const*>
            ((_Rb_tree_node *)&local_80,"message_descriptor_name","",0);
  puVar1 = local_80;
  p_Var7 = local_a8;
  p_Var4 = p_Var3;
  if (local_a8 == (_Rb_tree_node *)0x0) {
LAB_0006a260:
    local_98 = (_Rb_tree_node *)&local_80;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_b0,p_Var3,&DAT_0008a728,&local_98,auStack_b4);
  }
  else {
    do {
      uVar8 = *(uint *)(p_Var7 + 0x14);
      uVar5 = uVar8;
      if (local_7c <= uVar8) {
        uVar5 = local_7c;
      }
      if ((uVar5 == 0) || (iVar2 = memcmp(*(void **)(p_Var7 + 0x10),puVar1,uVar5), iVar2 == 0)) {
        iVar2 = uVar8 - local_7c;
      }
      if (iVar2 < 0) {
        p_Var6 = *(_Rb_tree_node **)(p_Var7 + 0xc);
      }
      else {
        p_Var6 = *(_Rb_tree_node **)(p_Var7 + 8);
        p_Var4 = p_Var7;
      }
      p_Var7 = p_Var6;
    } while (p_Var6 != (_Rb_tree_node *)0x0);
    bVar10 = p_Var4 == p_Var3;
    p_Var3 = p_Var4;
    if (bVar10) goto LAB_0006a260;
    uVar8 = *(uint *)(p_Var4 + 0x14);
    uVar5 = local_7c;
    if (uVar8 <= local_7c) {
      uVar5 = uVar8;
    }
    if ((uVar5 == 0) || (iVar2 = memcmp(puVar1,*(void **)(p_Var4 + 0x10),uVar5), iVar2 == 0)) {
      iVar2 = local_7c - uVar8;
    }
    if (iVar2 < 0) goto LAB_0006a260;
  }
  ModuleLevelDescriptorName<google::protobuf::Descriptor>((Descriptor *)&local_98);
  p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
  if (local_98 == (_Rb_tree_node *)local_90) {
    if (local_94 != 0) {
      if (local_94 == 1) {
        *p_Var3 = local_90[0]._0_1_;
        p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
      else {
        memcpy(p_Var3,(_Rb_tree_node *)local_90,local_94);
        p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
    }
    *(size_t *)(p_Var4 + 0x2c) = local_94;
    p_Var3[local_94] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var4 + 0x28) = local_98;
    if (p_Var3 == p_Var4 + 0x30) {
      *(size_t *)(p_Var4 + 0x2c) = local_94;
      *(undefined4 *)(p_Var4 + 0x30) = local_90[0];
    }
    else {
      *(size_t *)(p_Var4 + 0x2c) = local_94;
      uVar11 = *(undefined4 *)(p_Var4 + 0x30);
      *(undefined4 *)(p_Var4 + 0x30) = local_90[0];
      if (p_Var3 != (_Rb_tree_node *)0x0) {
        local_98 = p_Var3;
        local_90[0] = uVar11;
        goto LAB_0006a1e2;
      }
    }
    local_98 = (_Rb_tree_node *)local_90;
  }
LAB_0006a1e2:
  local_94 = 0;
  *local_98 = (_Rb_tree_node)0x0;
  if (local_98 != (_Rb_tree_node *)local_90) {
    operator_delete(local_98);
  }
  if (local_80 != auStack_78) {
    operator_delete(local_80);
  }
  memcpy((_Rb_tree_node *)&local_80,
         "$descriptor_name$.message_types_by_name[\'$message_name$\'] = $message_descriptor_name$\n"
         ,0x57);
  google::protobuf::io::Printer::Print(*(map **)(param_1 + 0x24),(char *)a_Stack_b0);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_b0,local_a8);
  return;
}
