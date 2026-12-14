// 功能：实现 GenerateInlineMethods：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateInlineMethods、google::protobuf::io::Printer::Print、FUN_0004a680、SetCommonFieldVariables、std::__cxx11::string::_M_construct<char_const*>，使用字符串 "// $classname$ "，并…
// 名称：GenerateInlineMethods
// 地址：0x4bfdc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateInlineMethods(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateInlineMethods
          (MessageGenerator *this,Printer *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  _Rb_tree_node *p_Var3;
  char *__s;
  int *piVar4;
  _Rb_tree_node *p_Var5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  FieldDescriptor *pFVar9;
  int iVar10;
  _Rb_tree_node *p_Var11;
  uint uVar12;
  int iStack_b4;
  undefined1 auStack_7c [4];
  map amStack_78 [4];
  undefined4 uStack_74;
  _Rb_tree_node *p_Stack_70;
  _Rb_tree_node *p_Stack_6c;
  _Rb_tree_node *p_Stack_68;
  undefined4 uStack_64;
  undefined1 *puStack_60;
  uint uStack_5c;
  undefined1 auStack_58 [16];
  _Rb_tree_node *p_Stack_48;
  size_t sStack_44;
  undefined4 auStack_40 [10];

  if (0 < *(int *)(*(int *)this + 0x20)) {
    iVar10 = 0;
    do {
      iVar1 = iVar10 * 4;
      iVar10 = iVar10 + 1;
      GenerateInlineMethods(*(MessageGenerator **)(*(int *)(this + 0x40) + iVar1),param_1);
      google::protobuf::io::Printer::Print((char *)param_1);
      google::protobuf::io::Printer::Print((char *)param_1);
    } while (iVar10 < *(int *)(*(int *)this + 0x20));
  }
  google::protobuf::io::Printer::Print((char *)param_1,"// $classname$\n\n",(string *)0x71bec);
  iVar10 = *(int *)this;
  if (0 < *(int *)(iVar10 + 0x18)) {
    iStack_b4 = 0;
    do {
      pFVar9 = (FieldDescriptor *)(iStack_b4 * 0x48 + *(int *)(iVar10 + 0x1c));
      FUN_0004a680(param_1,pFVar9);
      uStack_74 = 0;
      p_Stack_70 = (_Rb_tree_node *)0x0;
      uStack_64 = 0;
      p_Stack_6c = (_Rb_tree_node *)&uStack_74;
      p_Stack_68 = (_Rb_tree_node *)&uStack_74;
      SetCommonFieldVariables(pFVar9,amStack_78,(Options *)(this + 0x1c));
      if (*(int *)(pFVar9 + 0x1c) == 3) {
        google::protobuf::io::Printer::Print((map *)param_1,(char *)amStack_78);
      }
      else {
        puStack_60 = auStack_58;
        std::__cxx11::string::_M_construct<char_const*>
                  ((_Rb_tree_node *)&puStack_60,"has_array_index","",0);
        uVar7 = uStack_5c;
        puVar2 = puStack_60;
        p_Var5 = (_Rb_tree_node *)&uStack_74;
        if (p_Stack_70 == (_Rb_tree_node *)0x0) {
LAB_0004beca:
          p_Stack_48 = (_Rb_tree_node *)&puStack_60;
          p_Var5 = (_Rb_tree_node *)
                   std::
                   _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   ::
                   _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                             (amStack_78,p_Var5,&DAT_0007882c,&p_Stack_48,auStack_7c);
        }
        else {
          p_Var3 = p_Stack_70;
          do {
            uVar12 = *(uint *)(p_Var3 + 0x14);
            uVar8 = uVar12;
            if (uVar7 <= uVar12) {
              uVar8 = uVar7;
            }
            if ((uVar8 == 0) ||
               (iVar10 = memcmp(*(void **)(p_Var3 + 0x10),puVar2,uVar8), iVar10 == 0)) {
              iVar10 = uVar12 - uVar7;
            }
            if (iVar10 < 0) {
              p_Var11 = *(_Rb_tree_node **)(p_Var3 + 0xc);
            }
            else {
              p_Var11 = *(_Rb_tree_node **)(p_Var3 + 8);
              p_Var5 = p_Var3;
            }
            p_Var3 = p_Var11;
          } while (p_Var11 != (_Rb_tree_node *)0x0);
          if (p_Var5 == (_Rb_tree_node *)&uStack_74) goto LAB_0004beca;
          uVar12 = *(uint *)(p_Var5 + 0x14);
          uVar8 = uVar7;
          if (uVar12 <= uVar7) {
            uVar8 = uVar12;
          }
          if ((uVar8 == 0) || (iVar10 = memcmp(puVar2,*(void **)(p_Var5 + 0x10),uVar8), iVar10 == 0)
             ) {
            iVar10 = uVar7 - uVar12;
          }
          if (iVar10 < 0) goto LAB_0004beca;
        }
        google::protobuf::SimpleItoa_abi_cxx11_((int)&p_Stack_48);
        p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
        if (p_Stack_48 == (_Rb_tree_node *)auStack_40) {
          if (sStack_44 != 0) {
            if (sStack_44 == 1) {
              *p_Var3 = auStack_40[0]._0_1_;
              p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
            }
            else {
              memcpy(p_Var3,(_Rb_tree_node *)auStack_40,sStack_44);
              p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
            }
          }
          *(size_t *)(p_Var5 + 0x2c) = sStack_44;
          p_Var3[sStack_44] = (_Rb_tree_node)0x0;
        }
        else {
          *(_Rb_tree_node **)(p_Var5 + 0x28) = p_Stack_48;
          if (p_Var3 == p_Var5 + 0x30) {
            *(size_t *)(p_Var5 + 0x2c) = sStack_44;
            *(undefined4 *)(p_Var5 + 0x30) = auStack_40[0];
          }
          else {
            *(size_t *)(p_Var5 + 0x2c) = sStack_44;
            uVar6 = *(undefined4 *)(p_Var5 + 0x30);
            *(undefined4 *)(p_Var5 + 0x30) = auStack_40[0];
            if (p_Var3 != (_Rb_tree_node *)0x0) {
              p_Stack_48 = p_Var3;
              auStack_40[0] = uVar6;
              goto LAB_0004bd34;
            }
          }
          p_Stack_48 = (_Rb_tree_node *)auStack_40;
        }
LAB_0004bd34:
        sStack_44 = 0;
        *p_Stack_48 = (_Rb_tree_node)0x0;
        if (p_Stack_48 != (_Rb_tree_node *)auStack_40) {
          operator_delete(p_Stack_48);
        }
        if (puStack_60 != auStack_58) {
          operator_delete(puStack_60);
        }
        puStack_60 = auStack_58;
        std::__cxx11::string::_M_construct<char_const*>
                  ((_Rb_tree_node *)&puStack_60,"has_mask","",0);
        uVar7 = uStack_5c;
        puVar2 = puStack_60;
        p_Var5 = (_Rb_tree_node *)&uStack_74;
        if (p_Stack_70 == (_Rb_tree_node *)0x0) {
LAB_0004bf02:
          p_Stack_48 = (_Rb_tree_node *)&puStack_60;
          p_Var5 = (_Rb_tree_node *)
                   std::
                   _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   ::
                   _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                             (amStack_78,p_Var5,&DAT_0007882c,&p_Stack_48,auStack_7c);
          p_Var3 = p_Var5 + 0x28;
          if (pFVar9[0x20] != (FieldDescriptor)0x0) goto LAB_0004bddc;
LAB_0004bf28:
          uVar7 = ((int)pFVar9 - *(int *)(*(int *)(pFVar9 + 0x24) + 0x1c) >> 3) * 0x38e38e39;
        }
        else {
          p_Var3 = p_Stack_70;
          do {
            uVar12 = *(uint *)(p_Var3 + 0x14);
            uVar8 = uVar12;
            if (uVar7 <= uVar12) {
              uVar8 = uVar7;
            }
            if ((uVar8 == 0) ||
               (iVar10 = memcmp(*(void **)(p_Var3 + 0x10),puVar2,uVar8), iVar10 == 0)) {
              iVar10 = uVar12 - uVar7;
            }
            if (iVar10 < 0) {
              p_Var11 = *(_Rb_tree_node **)(p_Var3 + 0xc);
            }
            else {
              p_Var11 = *(_Rb_tree_node **)(p_Var3 + 8);
              p_Var5 = p_Var3;
            }
            p_Var3 = p_Var11;
          } while (p_Var11 != (_Rb_tree_node *)0x0);
          if (p_Var5 == (_Rb_tree_node *)&uStack_74) goto LAB_0004bf02;
          uVar12 = *(uint *)(p_Var5 + 0x14);
          uVar8 = uVar7;
          if (uVar12 <= uVar7) {
            uVar8 = uVar12;
          }
          if ((uVar8 == 0) || (iVar10 = memcmp(puVar2,*(void **)(p_Var5 + 0x10),uVar8), iVar10 == 0)
             ) {
            iVar10 = uVar7 - uVar12;
          }
          if (iVar10 < 0) goto LAB_0004bf02;
          p_Var3 = p_Var5 + 0x28;
          if (pFVar9[0x20] == (FieldDescriptor)0x0) goto LAB_0004bf28;
LAB_0004bddc:
          if (*(int *)(pFVar9 + 0x28) == 0) {
            uVar7 = ((int)pFVar9 - *(int *)(*(int *)(pFVar9 + 0x10) + 0x40) >> 3) * 0x38e38e39;
          }
          else {
            uVar7 = ((int)pFVar9 - *(int *)(*(int *)(pFVar9 + 0x28) + 0x3c) >> 3) * 0x38e38e39;
          }
        }
        uVar8 = uVar7 & 0x1f;
        if (-1 < (int)-uVar7) {
          uVar8 = -(-uVar7 & 0x1f);
        }
        __s = (char *)google::protobuf::FastHex32ToBuffer(1 << (uVar8 & 0xff),(char *)&p_Stack_48);
        strlen(__s);
        std::__cxx11::string::_M_replace((uint)p_Var3,0,*(char **)(p_Var5 + 0x2c),(uint)__s);
        if (puStack_60 != auStack_58) {
          operator_delete(puStack_60);
        }
        google::protobuf::io::Printer::Print((map *)param_1,(char *)amStack_78);
      }
      google::protobuf::io::Printer::Print((map *)param_1,(char *)amStack_78);
      google::protobuf::io::Printer::Indent();
      piVar4 = (int *)FieldGeneratorMap::get((FieldGeneratorMap *)(this + 0x38),pFVar9);
      (**(code **)(*piVar4 + 0x18))(piVar4,param_1);
      google::protobuf::io::Printer::Outdent();
      if (*(int *)(pFVar9 + 0x1c) != 3) {
        google::protobuf::io::Printer::Print((map *)param_1,(char *)amStack_78);
      }
      google::protobuf::io::Printer::Print((char *)param_1);
      piVar4 = (int *)FieldGeneratorMap::get((FieldGeneratorMap *)(this + 0x38),pFVar9);
      (**(code **)(*piVar4 + 0x10))(piVar4,param_1);
      google::protobuf::io::Printer::Print((char *)param_1);
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)amStack_78,p_Stack_70);
      iVar10 = *(int *)this;
      iStack_b4 = iStack_b4 + 1;
    } while (iStack_b4 < *(int *)(iVar10 + 0x18));
  }
  return;
}
