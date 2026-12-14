// 功能：实现 GenerateFieldAccessorDeclarations：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateFieldAccessorDeclarations、FUN_0004a680、SetCommonFieldVariables、std::__cxx11::string::_M_construct<char_const*>、std::tuple<std::__cxx11::string&&>,std…
// 名称：GenerateFieldAccessorDeclarations
// 地址：0x4b974
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateFieldAccessorDeclarations(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateFieldAccessorDeclarations
          (MessageGenerator *this,Printer *param_1)

{
  undefined1 *__s2;
  uint uVar1;
  _Rb_tree_node *p_Var2;
  int *piVar3;
  _Rb_tree_node *p_Var4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  _Rb_tree_node *p_Var9;
  FieldDescriptor *pFVar10;
  int iVar11;
  undefined1 auStack_74 [4];
  map amStack_70 [4];
  undefined4 local_6c;
  _Rb_tree_node *local_68;
  _Rb_tree_node *local_64;
  _Rb_tree_node *local_60;
  undefined4 local_5c;
  undefined1 *local_58;
  uint local_54;
  undefined1 auStack_50 [16];
  _Rb_tree_node *local_40;
  size_t local_3c;
  undefined4 local_38 [5];

  iVar6 = *(int *)this;
  if (0 < *(int *)(iVar6 + 0x18)) {
    iVar11 = 0;
    do {
      pFVar10 = (FieldDescriptor *)(iVar11 * 0x48 + *(int *)(iVar6 + 0x1c));
      FUN_0004a680(param_1,pFVar10);
      local_6c = 0;
      local_68 = (_Rb_tree_node *)0x0;
      local_5c = 0;
      local_64 = (_Rb_tree_node *)&local_6c;
      local_60 = (_Rb_tree_node *)&local_6c;
      SetCommonFieldVariables(pFVar10,amStack_70,(Options *)(this + 0x1c));
      local_58 = auStack_50;
      std::__cxx11::string::_M_construct<char_const*>
                ((_Rb_tree_node *)&local_58,"constant_name","",0);
      uVar1 = local_54;
      __s2 = local_58;
      p_Var4 = (_Rb_tree_node *)&local_6c;
      if (local_68 == (_Rb_tree_node *)0x0) {
LAB_0004bb20:
        local_40 = (_Rb_tree_node *)&local_58;
        p_Var4 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (amStack_70,p_Var4,&DAT_0007882c,&local_40,auStack_74);
      }
      else {
        p_Var2 = local_68;
        do {
          uVar8 = *(uint *)(p_Var2 + 0x14);
          uVar5 = uVar8;
          if (uVar1 <= uVar8) {
            uVar5 = uVar1;
          }
          if ((uVar5 == 0) || (iVar6 = memcmp(*(void **)(p_Var2 + 0x10),__s2,uVar5), iVar6 == 0)) {
            iVar6 = uVar8 - uVar1;
          }
          if (iVar6 < 0) {
            p_Var9 = *(_Rb_tree_node **)(p_Var2 + 0xc);
          }
          else {
            p_Var9 = *(_Rb_tree_node **)(p_Var2 + 8);
            p_Var4 = p_Var2;
          }
          p_Var2 = p_Var9;
        } while (p_Var9 != (_Rb_tree_node *)0x0);
        if (p_Var4 == (_Rb_tree_node *)&local_6c) goto LAB_0004bb20;
        uVar8 = *(uint *)(p_Var4 + 0x14);
        uVar5 = uVar1;
        if (uVar8 <= uVar1) {
          uVar5 = uVar8;
        }
        if ((uVar5 == 0) || (iVar6 = memcmp(__s2,*(void **)(p_Var4 + 0x10),uVar5), iVar6 == 0)) {
          iVar6 = uVar1 - uVar8;
        }
        if (iVar6 < 0) goto LAB_0004bb20;
      }
      FieldConstantName_abi_cxx11_((cpp *)&local_40,pFVar10);
      p_Var2 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      if (local_40 == (_Rb_tree_node *)local_38) {
        if (local_3c != 0) {
          if (local_3c == 1) {
            *p_Var2 = local_38[0]._0_1_;
            p_Var2 = *(_Rb_tree_node **)(p_Var4 + 0x28);
          }
          else {
            memcpy(p_Var2,(_Rb_tree_node *)local_38,local_3c);
            p_Var2 = *(_Rb_tree_node **)(p_Var4 + 0x28);
          }
        }
        *(size_t *)(p_Var4 + 0x2c) = local_3c;
        p_Var2[local_3c] = (_Rb_tree_node)0x0;
      }
      else {
        *(_Rb_tree_node **)(p_Var4 + 0x28) = local_40;
        if (p_Var2 == p_Var4 + 0x30) {
          *(size_t *)(p_Var4 + 0x2c) = local_3c;
          *(undefined4 *)(p_Var4 + 0x30) = local_38[0];
        }
        else {
          *(size_t *)(p_Var4 + 0x2c) = local_3c;
          uVar7 = *(undefined4 *)(p_Var4 + 0x30);
          *(undefined4 *)(p_Var4 + 0x30) = local_38[0];
          if (p_Var2 != (_Rb_tree_node *)0x0) {
            local_40 = p_Var2;
            local_38[0] = uVar7;
            goto LAB_0004ba86;
          }
        }
        local_40 = (_Rb_tree_node *)local_38;
      }
LAB_0004ba86:
      local_3c = 0;
      *local_40 = (_Rb_tree_node)0x0;
      if (local_40 != (_Rb_tree_node *)local_38) {
        operator_delete(local_40);
      }
      if (local_58 != auStack_50) {
        operator_delete(local_58);
      }
      if (*(int *)(pFVar10 + 0x1c) == 3) {
        google::protobuf::io::Printer::Print((map *)param_1,(char *)amStack_70);
      }
      else {
        google::protobuf::io::Printer::Print((map *)param_1,(char *)amStack_70);
      }
      google::protobuf::io::Printer::Print((map *)param_1,(char *)amStack_70);
      google::protobuf::io::Printer::Print((map *)param_1,(char *)amStack_70);
      piVar3 = (int *)FieldGeneratorMap::get((FieldGeneratorMap *)(this + 0x38),pFVar10);
      (**(code **)(*piVar3 + 0xc))(piVar3,param_1);
      google::protobuf::io::Printer::Print((char *)param_1);
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)amStack_70,local_68);
      iVar6 = *(int *)this;
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(iVar6 + 0x18));
  }
  if (0 < *(int *)(iVar6 + 0x30)) {
    google::protobuf::io::Printer::Print
              ((char *)param_1,"GOOGLE_PROTOBUF_EXTENSION_ACCESSORS($classname$)\n",
               (string *)0x71bec);
  }
  return;
}
