// 功能：实现 GenerateSymbolImports：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::EnumGenerator::GenerateSymbolImports、builtin_strncpy、std::tuple<std::__cxx11::string&&>,std::tuple<>>、std::__cxx11::string::_M_assign、operator_delete，使用字符串 "ed_n"，并访问全局量 DAT_00072560，根据条件…
// 名称：GenerateSymbolImports
// 地址：0x408a8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::EnumGenerator::GenerateSymbolImports(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::EnumGenerator::GenerateSymbolImports
          (EnumGenerator *this,Printer *param_1)

{
  int iVar1;
  int iVar2;
  _Rb_tree_node *p_Var3;
  size_t sVar4;
  _Rb_tree_node *p_Var5;
  _Rb_tree_node *p_Var6;
  uint uVar7;
  undefined1 auStack_60 [4];
  uint **local_5c;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_58 [4];
  undefined4 local_54;
  _Rb_tree_node *local_50;
  _Rb_tree_node *local_4c;
  _Rb_tree_node *local_48;
  undefined4 local_44;
  uint *local_40;
  undefined4 local_3c;
  uint local_38;
  char acStack_34 [4];
  undefined2 local_30;
  undefined1 local_2e;
  undefined1 local_2d;

  local_38._0_1_ = 'n';
  local_38._1_1_ = 'e';
  local_38._2_1_ = 's';
  local_38._3_1_ = 't';
  builtin_strncpy(acStack_34,"ed_n",4);
  local_30 = 0x6d61;
  local_2e = 0x65;
  local_54 = 0;
  local_50 = (_Rb_tree_node *)0x0;
  local_44 = 0;
  local_2d = 0;
  local_3c = 0xb;
  local_5c = &local_40;
  local_4c = (_Rb_tree_node *)&local_54;
  local_48 = (_Rb_tree_node *)&local_54;
  local_40 = &local_38;
  iVar1 = std::
          _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::
          _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                    (a_Stack_58,(_Rb_tree_node *)&local_54,&DAT_00072560,&local_5c,auStack_60);
  std::__cxx11::string::_M_assign((string *)(iVar1 + 0x28));
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_38._0_1_ = 'c';
  local_38._1_1_ = 'l';
  local_38._2_1_ = 'a';
  local_38._3_1_ = 's';
  builtin_strncpy(acStack_34,"snam",4);
  local_30 = 0x65;
  local_3c = 9;
  p_Var6 = local_50;
  p_Var3 = (_Rb_tree_node *)&local_54;
  local_40 = &local_38;
  if (local_50 != (_Rb_tree_node *)0x0) {
    do {
      uVar7 = *(uint *)(p_Var6 + 0x14);
      if (uVar7 < 10) {
        if (uVar7 != 0) {
          iVar1 = memcmp(*(void **)(p_Var6 + 0x10),&local_38,uVar7);
          goto joined_r0x00040968;
        }
LAB_00040944:
        iVar1 = uVar7 - 9;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var6 + 0x10),&local_38,9);
joined_r0x00040968:
        if (iVar1 == 0) goto LAB_00040944;
      }
      if (iVar1 < 0) {
        p_Var5 = *(_Rb_tree_node **)(p_Var6 + 0xc);
      }
      else {
        p_Var5 = *(_Rb_tree_node **)(p_Var6 + 8);
        p_Var3 = p_Var6;
      }
      p_Var6 = p_Var5;
    } while (p_Var5 != (_Rb_tree_node *)0x0);
    if (p_Var3 != (_Rb_tree_node *)&local_54) {
      uVar7 = *(uint *)(p_Var3 + 0x14);
      if (uVar7 < 9) {
        if (uVar7 != 0) {
          sVar4 = uVar7;
          goto LAB_0004098e;
        }
LAB_00040996:
        iVar1 = 9 - uVar7;
      }
      else {
        sVar4 = 9;
LAB_0004098e:
        iVar1 = memcmp(&local_38,*(void **)(p_Var3 + 0x10),sVar4);
        if (iVar1 == 0) goto LAB_00040996;
      }
      if (-1 < iVar1) goto LAB_0004099e;
    }
  }
  local_5c = &local_40;
  p_Var3 = (_Rb_tree_node *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::
           _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                     (a_Stack_58,p_Var3,&DAT_00072560,&local_5c,auStack_60);
LAB_0004099e:
  std::__cxx11::string::_M_assign((string *)(p_Var3 + 0x28));
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_58);
  if (0 < *(int *)(*(int *)this + 0x18)) {
    iVar1 = 0;
    do {
      local_38 = CONCAT22(local_38._2_2_,0x6174);
      local_3c = 3;
      local_38 = local_38 & 0xffffff;
      p_Var6 = local_50;
      p_Var3 = (_Rb_tree_node *)&local_54;
      local_40 = &local_38;
      if (local_50 == (_Rb_tree_node *)0x0) {
LAB_00040b08:
        local_5c = &local_40;
        p_Var3 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_58,p_Var3,&DAT_00072560,&local_5c,auStack_60);
      }
      else {
        do {
          uVar7 = *(uint *)(p_Var6 + 0x14);
          if (uVar7 < 4) {
            if (uVar7 != 0) {
              iVar2 = memcmp(*(void **)(p_Var6 + 0x10),&local_38,uVar7);
              goto joined_r0x00040a30;
            }
LAB_00040a0e:
            iVar2 = uVar7 - 3;
          }
          else {
            iVar2 = memcmp(*(void **)(p_Var6 + 0x10),&local_38,3);
joined_r0x00040a30:
            if (iVar2 == 0) goto LAB_00040a0e;
          }
          if (iVar2 < 0) {
            p_Var5 = *(_Rb_tree_node **)(p_Var6 + 0xc);
          }
          else {
            p_Var5 = *(_Rb_tree_node **)(p_Var6 + 8);
            p_Var3 = p_Var6;
          }
          p_Var6 = p_Var5;
        } while (p_Var5 != (_Rb_tree_node *)0x0);
        if (p_Var3 == (_Rb_tree_node *)&local_54) goto LAB_00040b08;
        uVar7 = *(uint *)(p_Var3 + 0x14);
        if (uVar7 < 3) {
          if (uVar7 != 0) {
            sVar4 = uVar7;
            goto LAB_00040a6e;
          }
LAB_00040a76:
          iVar2 = 3 - uVar7;
        }
        else {
          sVar4 = 3;
LAB_00040a6e:
          iVar2 = memcmp(&local_38,*(void **)(p_Var3 + 0x10),sVar4);
          if (iVar2 == 0) goto LAB_00040a76;
        }
        if (iVar2 < 0) goto LAB_00040b08;
      }
      std::__cxx11::string::_M_assign((string *)(p_Var3 + 0x28));
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
      google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_58);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(*(int *)this + 0x18));
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_58);
  if (*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) != 3) {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_58);
    google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_58);
    google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_58);
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_58,local_50);
  return;
}
