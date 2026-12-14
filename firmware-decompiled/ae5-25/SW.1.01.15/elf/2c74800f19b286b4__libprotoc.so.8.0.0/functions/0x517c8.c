// 功能：实现 GenerateDescriptorInitializer：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::ServiceGenerator::GenerateDescriptorInitializer、builtin_strncpy、std::tuple<std::__cxx11::string&&>,std::tuple<>>、std::__cxx11::string::_M_assign、operator_delete，使用字符串 "sname"，并访问全…
// 名称：GenerateDescriptorInitializer
// 地址：0x517c8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::ServiceGenerator::GenerateDescriptorInitializer(google::protobuf::io::Printer*,
   int) */

void google::protobuf::compiler::cpp::ServiceGenerator::GenerateDescriptorInitializer
               (Printer *param_1,int param_2)

{
  int iVar1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node *p_Var3;
  size_t __n;
  undefined4 uVar4;
  uint uVar5;
  _Rb_tree_node *p_Var6;
  undefined1 auStack_74 [4];
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_70 [4];
  undefined4 local_6c;
  _Rb_tree_node *local_68;
  _Rb_tree_node *local_64;
  _Rb_tree_node *local_60;
  undefined4 local_5c;
  _Rb_tree_node **local_58;
  undefined4 local_54;
  char acStack_50 [16];
  _Rb_tree_node *local_40;
  size_t local_3c;
  undefined4 local_38;
  char acStack_34 [16];

  local_38._0_1_ = (_Rb_tree_node)0x63;
  local_38._1_1_ = 'l';
  local_38._2_1_ = 'a';
  local_38._3_1_ = 's';
  builtin_strncpy(acStack_34,"sname",6);
  local_6c = 0;
  local_68 = (_Rb_tree_node *)0x0;
  local_5c = 0;
  local_3c = 9;
  local_64 = (_Rb_tree_node *)&local_6c;
  local_60 = (_Rb_tree_node *)&local_6c;
  local_58 = &local_40;
  local_40 = (_Rb_tree_node *)&local_38;
  iVar1 = std::
          _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::
          _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                    (a_Stack_70,(_Rb_tree_node *)&local_6c,&DAT_0007b580,(_Rb_tree_node *)&local_58,
                     auStack_74);
  std::__cxx11::string::_M_assign((string *)(iVar1 + 0x28));
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  local_58 = (_Rb_tree_node **)acStack_50;
  builtin_strncpy(acStack_50,"index",6);
  local_54 = 5;
  p_Var3 = (_Rb_tree_node *)&local_6c;
  if (local_68 == (_Rb_tree_node *)0x0) {
LAB_0005192a:
    local_40 = (_Rb_tree_node *)&local_58;
    p_Var3 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_70,p_Var3,&DAT_0007b580,&local_40,auStack_74);
  }
  else {
    p_Var2 = local_68;
    do {
      uVar5 = *(uint *)(p_Var2 + 0x14);
      if (uVar5 < 6) {
        if (uVar5 != 0) {
          iVar1 = memcmp(*(void **)(p_Var2 + 0x10),acStack_50,uVar5);
          goto joined_r0x00051894;
        }
LAB_00051872:
        iVar1 = uVar5 - 5;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var2 + 0x10),acStack_50,5);
joined_r0x00051894:
        if (iVar1 == 0) goto LAB_00051872;
      }
      if (iVar1 < 0) {
        p_Var6 = *(_Rb_tree_node **)(p_Var2 + 0xc);
      }
      else {
        p_Var6 = *(_Rb_tree_node **)(p_Var2 + 8);
        p_Var3 = p_Var2;
      }
      p_Var2 = p_Var6;
    } while (p_Var6 != (_Rb_tree_node *)0x0);
    if (p_Var3 == (_Rb_tree_node *)&local_6c) goto LAB_0005192a;
    uVar5 = *(uint *)(p_Var3 + 0x14);
    if (uVar5 < 5) {
      if (uVar5 != 0) {
        __n = uVar5;
        goto LAB_000518bc;
      }
LAB_000518c4:
      iVar1 = 5 - uVar5;
    }
    else {
      __n = 5;
LAB_000518bc:
      iVar1 = memcmp(acStack_50,*(void **)(p_Var3 + 0x10),__n);
      if (iVar1 == 0) goto LAB_000518c4;
    }
    if (iVar1 < 0) goto LAB_0005192a;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_40);
  p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
  if (local_40 == (_Rb_tree_node *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *p_Var2 = local_38._0_1_;
        p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
      }
      else {
        memcpy(p_Var2,(_Rb_tree_node *)&local_38,local_3c);
        p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
      }
    }
    *(size_t *)(p_Var3 + 0x2c) = local_3c;
    p_Var2[local_3c] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var3 + 0x28) = local_40;
    if (p_Var2 == p_Var3 + 0x30) {
      *(size_t *)(p_Var3 + 0x2c) = local_3c;
      *(undefined4 *)(p_Var3 + 0x30) = local_38;
    }
    else {
      *(size_t *)(p_Var3 + 0x2c) = local_3c;
      uVar4 = *(undefined4 *)(p_Var3 + 0x30);
      *(undefined4 *)(p_Var3 + 0x30) = local_38;
      if (p_Var2 != (_Rb_tree_node *)0x0) {
        local_40 = p_Var2;
        local_38 = uVar4;
        goto LAB_000518f6;
      }
    }
    local_40 = (_Rb_tree_node *)&local_38;
  }
LAB_000518f6:
  local_3c = 0;
  *local_40 = (_Rb_tree_node)0x0;
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (_Rb_tree_node **)acStack_50) {
    operator_delete(local_58);
  }
  google::protobuf::io::Printer::Print((map *)param_2,(char *)a_Stack_70);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_70,local_68);
  return;
}
