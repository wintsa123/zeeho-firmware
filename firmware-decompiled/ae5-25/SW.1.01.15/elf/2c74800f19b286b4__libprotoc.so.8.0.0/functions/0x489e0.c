// 功能：实现 PrintHandlingOptionalStaticInitializers：输出日志或调试信息；调用 google::protobuf::compiler::cpp::PrintHandlingOptionalStaticInitializers、strlen、std::__cxx11::string::_M_construct<char_const*>、std::tuple<std::__cxx11::string&&>,std::tuple<>>、memcmp，操作全局量 LAB_00048b8…
// 名称：PrintHandlingOptionalStaticInitializers
// 地址：0x489e0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::PrintHandlingOptionalStaticInitializers(google::protobuf::FileDescriptor
   const*, google::protobuf::io::Printer*, char const*, char const*, char const*,
   std::__cxx11::string const&, char const*, std::__cxx11::string const&) */

void google::protobuf::compiler::cpp::PrintHandlingOptionalStaticInitializers
               (FileDescriptor *param_1,Printer *param_2,char *param_3,char *param_4,char *param_5,
               string *param_6,char *param_7,string *param_8)

{
  undefined1 *puVar1;
  size_t sVar2;
  int iVar3;
  _Rb_tree_node *p_Var4;
  uint uVar5;
  _Rb_tree_node *p_Var6;
  _Rb_tree_node *p_Var7;
  uint uVar8;
  uint uVar9;
  _Rb_tree_node *p_Var10;
  bool bVar11;
  undefined1 auStack_60 [4];
  undefined1 **local_5c;
  map amStack_58 [4];
  undefined4 local_54;
  _Rb_tree_node *local_50;
  _Rb_tree_node *local_4c;
  _Rb_tree_node *p_Stack_48;
  undefined4 local_44;
  undefined1 *local_40;
  uint local_3c;
  undefined1 auStack_38 [20];

  p_Var10 = (_Rb_tree_node *)&local_54;
  local_54 = 0;
  local_50 = (_Rb_tree_node *)0x0;
  local_44 = 0;
  local_4c = p_Var10;
  p_Stack_48 = p_Var10;
  if (param_5 != (char *)0x0) {
    local_40 = auStack_38;
    sVar2 = strlen(param_5);
    std::__cxx11::string::_M_construct<char_const*>(&local_40,param_5,param_5 + sVar2,0);
    uVar5 = local_3c;
    puVar1 = local_40;
    p_Var7 = local_50;
    p_Var4 = p_Var10;
    if (local_50 == (_Rb_tree_node *)0x0) {
LAB_00048b82:
      local_5c = &local_40;
      p_Var4 = (_Rb_tree_node *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (amStack_58,p_Var4,&DAT_000754f0,&local_5c,auStack_60);
    }
    else {
      do {
        uVar8 = *(uint *)(p_Var7 + 0x14);
        uVar9 = uVar8;
        if (uVar5 <= uVar8) {
          uVar9 = uVar5;
        }
        if ((uVar9 == 0) || (iVar3 = memcmp(*(void **)(p_Var7 + 0x10),puVar1,uVar9), iVar3 == 0)) {
          iVar3 = uVar8 - uVar5;
        }
        if (iVar3 < 0) {
          p_Var6 = *(_Rb_tree_node **)(p_Var7 + 0xc);
        }
        else {
          p_Var6 = *(_Rb_tree_node **)(p_Var7 + 8);
          p_Var4 = p_Var7;
        }
        p_Var7 = p_Var6;
      } while (p_Var6 != (_Rb_tree_node *)0x0);
      if (p_Var4 == p_Var10) goto LAB_00048b82;
      uVar8 = *(uint *)(p_Var4 + 0x14);
      uVar9 = uVar5;
      if (uVar8 <= uVar5) {
        uVar9 = uVar8;
      }
      if ((uVar9 == 0) || (iVar3 = memcmp(puVar1,*(void **)(p_Var4 + 0x10),uVar9), iVar3 == 0)) {
        iVar3 = uVar5 - uVar8;
      }
      if (iVar3 < 0) goto LAB_00048b82;
    }
    std::__cxx11::string::_M_assign((string *)(p_Var4 + 0x28));
    if (local_40 != auStack_38) {
      operator_delete(local_40);
    }
  }
  if (param_7 == (char *)0x0) goto LAB_00048b56;
  local_40 = auStack_38;
  sVar2 = strlen(param_7);
  std::__cxx11::string::_M_construct<char_const*>(&local_40,param_7,param_7 + sVar2,0);
  puVar1 = local_40;
  p_Var7 = local_50;
  p_Var4 = p_Var10;
  if (local_50 == (_Rb_tree_node *)0x0) {
LAB_00048ba2:
    local_5c = &local_40;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (amStack_58,p_Var10,&DAT_000754f0,&local_5c,auStack_60);
  }
  else {
    do {
      uVar9 = *(uint *)(p_Var7 + 0x14);
      uVar5 = uVar9;
      if (local_3c <= uVar9) {
        uVar5 = local_3c;
      }
      if ((uVar5 == 0) || (iVar3 = memcmp(*(void **)(p_Var7 + 0x10),puVar1,uVar5), iVar3 == 0)) {
        iVar3 = uVar9 - local_3c;
      }
      if (iVar3 < 0) {
        p_Var6 = *(_Rb_tree_node **)(p_Var7 + 0xc);
      }
      else {
        p_Var6 = *(_Rb_tree_node **)(p_Var7 + 8);
        p_Var4 = p_Var7;
      }
      p_Var7 = p_Var6;
    } while (p_Var6 != (_Rb_tree_node *)0x0);
    bVar11 = p_Var4 == p_Var10;
    p_Var10 = p_Var4;
    if (bVar11) goto LAB_00048ba2;
    uVar9 = *(uint *)(p_Var4 + 0x14);
    uVar5 = local_3c;
    if (uVar9 <= local_3c) {
      uVar5 = uVar9;
    }
    if ((uVar5 == 0) || (iVar3 = memcmp(puVar1,*(void **)(p_Var4 + 0x10),uVar5), iVar3 == 0)) {
      iVar3 = local_3c - uVar9;
    }
    if (iVar3 < 0) goto LAB_00048ba2;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var4 + 0x28));
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
LAB_00048b56:
  PrintHandlingOptionalStaticInitializers(amStack_58,param_1,param_2,param_3,param_4);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)amStack_58,local_50);
  return;
}
