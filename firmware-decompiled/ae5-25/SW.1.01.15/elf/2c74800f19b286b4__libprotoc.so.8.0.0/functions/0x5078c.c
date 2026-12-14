// 功能：实现 GenerateCallMethod：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::ServiceGenerator::GenerateCallMethod、google::protobuf::io::Printer::Print、std::tuple<std::__cxx11::string&&>,std::tuple<>>、std::__cxx11::string::_M_assign、operator_delete，使用字符串 "ut_t"，并访问全局量…
// 名称：GenerateCallMethod
// 地址：0x5078c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::ServiceGenerator::GenerateCallMethod(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::ServiceGenerator::GenerateCallMethod
          (ServiceGenerator *this,Printer *param_1)

{
  _Rb_tree_node *p_Var1;
  cpp *pcVar2;
  _Rb_tree_node *p_Var3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  _Rb_tree_node *p_Var8;
  int iVar9;
  int iVar10;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_88 [4];
  undefined4 local_84;
  _Rb_tree_node *local_80;
  _Rb_tree_node *local_7c;
  _Rb_tree_node *local_78;
  undefined4 local_74;
  _Rb_tree_node *local_70;
  size_t local_6c;
  undefined4 local_68 [4];
  cpp *local_58;
  size_t local_54;
  undefined4 local_50;
  char acStack_4c [4];
  undefined2 uStack_48;
  undefined1 local_46;
  undefined1 local_45;
  cpp *local_40;
  size_t local_3c;
  undefined4 local_38;
  undefined1 local_34;
  undefined1 local_33;
  undefined2 local_30;
  undefined1 local_2e;

  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 4));
  iVar5 = *(int *)this;
  if (0 < *(int *)(iVar5 + 0x10)) {
    iVar10 = 0;
    do {
      iVar9 = *(int *)(iVar5 + 0x14) + iVar10 * 0x18;
      local_38 = 0x656d616e;
      local_84 = 0;
      local_80 = (_Rb_tree_node *)0x0;
      local_74 = 0;
      local_34 = 0;
      local_3c = 4;
      local_7c = (_Rb_tree_node *)&local_84;
      local_78 = (_Rb_tree_node *)&local_84;
      local_58 = (cpp *)&local_40;
      local_40 = (cpp *)&local_38;
      iVar5 = std::
              _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::
              _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                        (a_Stack_88,(_Rb_tree_node *)&local_84,&DAT_0007b580,(cpp *)&local_58,
                         &local_70);
      std::__cxx11::string::_M_assign((string *)(iVar5 + 0x28));
      if (local_40 != (cpp *)&local_38) {
        operator_delete(local_40);
      }
      local_38._0_1_ = (cpp)0x69;
      local_38._1_1_ = 'n';
      local_38._2_1_ = 'd';
      local_38._3_1_ = 'e';
      local_34 = 0x78;
      local_3c = 5;
      local_33 = 0;
      p_Var3 = (_Rb_tree_node *)&local_84;
      if (local_80 == (_Rb_tree_node *)0x0) {
        local_40 = (cpp *)&local_38;
LAB_00050b30:
        local_58 = (cpp *)&local_40;
        p_Var3 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_88,p_Var3,&DAT_0007b580,(cpp *)&local_58,&local_70);
      }
      else {
        p_Var1 = local_80;
        local_40 = (cpp *)&local_38;
        do {
          uVar7 = *(uint *)(p_Var1 + 0x14);
          if (uVar7 < 6) {
            if (uVar7 != 0) {
              iVar5 = memcmp(*(void **)(p_Var1 + 0x10),(cpp *)&local_38,uVar7);
              goto joined_r0x00050888;
            }
LAB_00050866:
            iVar5 = uVar7 - 5;
          }
          else {
            iVar5 = memcmp(*(void **)(p_Var1 + 0x10),(cpp *)&local_38,5);
joined_r0x00050888:
            if (iVar5 == 0) goto LAB_00050866;
          }
          if (iVar5 < 0) {
            p_Var8 = *(_Rb_tree_node **)(p_Var1 + 0xc);
          }
          else {
            p_Var8 = *(_Rb_tree_node **)(p_Var1 + 8);
            p_Var3 = p_Var1;
          }
          p_Var1 = p_Var8;
        } while (p_Var8 != (_Rb_tree_node *)0x0);
        if (p_Var3 == (_Rb_tree_node *)&local_84) goto LAB_00050b30;
        uVar7 = *(uint *)(p_Var3 + 0x14);
        if (uVar7 < 5) {
          if (uVar7 != 0) {
            sVar4 = uVar7;
            goto LAB_000508b2;
          }
LAB_000508ba:
          iVar5 = 5 - uVar7;
        }
        else {
          sVar4 = 5;
LAB_000508b2:
          iVar5 = memcmp((cpp *)&local_38,*(void **)(p_Var3 + 0x10),sVar4);
          if (iVar5 == 0) goto LAB_000508ba;
        }
        if (iVar5 < 0) goto LAB_00050b30;
      }
      google::protobuf::SimpleItoa_abi_cxx11_((int)&local_70);
      p_Var1 = *(_Rb_tree_node **)(p_Var3 + 0x28);
      if (local_70 == (_Rb_tree_node *)local_68) {
        if (local_6c != 0) {
          if (local_6c == 1) {
            *p_Var1 = local_68[0]._0_1_;
            p_Var1 = *(_Rb_tree_node **)(p_Var3 + 0x28);
          }
          else {
            memcpy(p_Var1,(_Rb_tree_node *)local_68,local_6c);
            p_Var1 = *(_Rb_tree_node **)(p_Var3 + 0x28);
          }
        }
        *(size_t *)(p_Var3 + 0x2c) = local_6c;
        p_Var1[local_6c] = (_Rb_tree_node)0x0;
      }
      else {
        *(_Rb_tree_node **)(p_Var3 + 0x28) = local_70;
        if (p_Var1 == p_Var3 + 0x30) {
          *(size_t *)(p_Var3 + 0x2c) = local_6c;
          *(undefined4 *)(p_Var3 + 0x30) = local_68[0];
        }
        else {
          *(size_t *)(p_Var3 + 0x2c) = local_6c;
          uVar6 = *(undefined4 *)(p_Var3 + 0x30);
          *(undefined4 *)(p_Var3 + 0x30) = local_68[0];
          if (p_Var1 != (_Rb_tree_node *)0x0) {
            local_70 = p_Var1;
            local_68[0] = uVar6;
            goto LAB_000508f8;
          }
        }
        local_70 = (_Rb_tree_node *)local_68;
      }
LAB_000508f8:
      local_6c = 0;
      *local_70 = (_Rb_tree_node)0x0;
      if (local_70 != (_Rb_tree_node *)local_68) {
        operator_delete(local_70);
      }
      if (local_40 != (cpp *)&local_38) {
        operator_delete(local_40);
      }
      local_38._0_1_ = (cpp)0x69;
      local_38._1_1_ = 'n';
      local_38._2_1_ = 'p';
      local_38._3_1_ = 'u';
      local_34 = 0x74;
      local_33 = 0x5f;
      local_30 = 0x6570;
      local_3c = 10;
      local_2e = 0;
      p_Var3 = (_Rb_tree_node *)&local_84;
      if (local_80 == (_Rb_tree_node *)0x0) {
        local_40 = (cpp *)&local_38;
LAB_00050b4c:
        local_58 = (cpp *)&local_40;
        p_Var3 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_88,p_Var3,&DAT_0007b580,(cpp *)&local_58,&local_70);
      }
      else {
        p_Var1 = local_80;
        local_40 = (cpp *)&local_38;
        do {
          uVar7 = *(uint *)(p_Var1 + 0x14);
          if (uVar7 < 0xb) {
            if (uVar7 != 0) {
              iVar5 = memcmp(*(void **)(p_Var1 + 0x10),(cpp *)&local_38,uVar7);
              goto joined_r0x00050964;
            }
LAB_00050940:
            iVar5 = uVar7 - 10;
          }
          else {
            iVar5 = memcmp(*(void **)(p_Var1 + 0x10),(cpp *)&local_38,10);
joined_r0x00050964:
            if (iVar5 == 0) goto LAB_00050940;
          }
          if (iVar5 < 0) {
            p_Var8 = *(_Rb_tree_node **)(p_Var1 + 0xc);
          }
          else {
            p_Var8 = *(_Rb_tree_node **)(p_Var1 + 8);
            p_Var3 = p_Var1;
          }
          p_Var1 = p_Var8;
        } while (p_Var8 != (_Rb_tree_node *)0x0);
        if (p_Var3 == (_Rb_tree_node *)&local_84) goto LAB_00050b4c;
        uVar7 = *(uint *)(p_Var3 + 0x14);
        if (uVar7 < 10) {
          if (uVar7 != 0) {
            sVar4 = uVar7;
            goto LAB_0005098e;
          }
LAB_00050996:
          iVar5 = 10 - uVar7;
        }
        else {
          sVar4 = 10;
LAB_0005098e:
          iVar5 = memcmp((cpp *)&local_38,*(void **)(p_Var3 + 0x10),sVar4);
          if (iVar5 == 0) goto LAB_00050996;
        }
        if (iVar5 < 0) goto LAB_00050b4c;
      }
      ClassName_abi_cxx11_((cpp *)&local_58,*(Descriptor **)(iVar9 + 0xc),true);
      pcVar2 = *(cpp **)(p_Var3 + 0x28);
      if (local_58 == (cpp *)&local_50) {
        if (local_54 != 0) {
          if (local_54 == 1) {
            *pcVar2 = local_50._0_1_;
            pcVar2 = *(cpp **)(p_Var3 + 0x28);
          }
          else {
            memcpy(pcVar2,(cpp *)&local_50,local_54);
            pcVar2 = *(cpp **)(p_Var3 + 0x28);
          }
        }
        *(size_t *)(p_Var3 + 0x2c) = local_54;
        pcVar2[local_54] = (cpp)0x0;
      }
      else {
        *(cpp **)(p_Var3 + 0x28) = local_58;
        if (pcVar2 == (cpp *)(p_Var3 + 0x30)) {
          *(size_t *)(p_Var3 + 0x2c) = local_54;
          *(undefined4 *)(p_Var3 + 0x30) = local_50;
        }
        else {
          *(size_t *)(p_Var3 + 0x2c) = local_54;
          uVar6 = *(undefined4 *)(p_Var3 + 0x30);
          *(undefined4 *)(p_Var3 + 0x30) = local_50;
          if (pcVar2 != (cpp *)0x0) {
            local_58 = pcVar2;
            local_50 = uVar6;
            goto LAB_000509da;
          }
        }
        local_58 = (cpp *)&local_50;
      }
LAB_000509da:
      local_54 = 0;
      *local_58 = (cpp)0x0;
      if (local_58 != (cpp *)&local_50) {
        operator_delete(local_58);
      }
      if (local_40 != (cpp *)&local_38) {
        operator_delete(local_40);
      }
      local_50._0_1_ = (cpp)0x6f;
      local_50._1_1_ = 'u';
      local_50._2_1_ = 't';
      local_50._3_1_ = 'p';
      builtin_strncpy(acStack_4c,"ut_t",4);
      uStack_48 = 0x7079;
      local_46 = 0x65;
      local_54 = 0xb;
      local_45 = 0;
      p_Var3 = (_Rb_tree_node *)&local_84;
      local_58 = (cpp *)&local_50;
      if (local_80 == (_Rb_tree_node *)0x0) {
LAB_00050b14:
        local_40 = (cpp *)&local_58;
        p_Var3 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_88,p_Var3,&DAT_0007b580,(cpp *)&local_40,&local_70);
      }
      else {
        p_Var1 = local_80;
        do {
          uVar7 = *(uint *)(p_Var1 + 0x14);
          if (uVar7 < 0xc) {
            if (uVar7 != 0) {
              iVar5 = memcmp(*(void **)(p_Var1 + 0x10),(cpp *)&local_50,uVar7);
              goto joined_r0x00050a50;
            }
LAB_00050a2c:
            iVar5 = uVar7 - 0xb;
          }
          else {
            iVar5 = memcmp(*(void **)(p_Var1 + 0x10),(cpp *)&local_50,0xb);
joined_r0x00050a50:
            if (iVar5 == 0) goto LAB_00050a2c;
          }
          if (iVar5 < 0) {
            p_Var8 = *(_Rb_tree_node **)(p_Var1 + 0xc);
          }
          else {
            p_Var8 = *(_Rb_tree_node **)(p_Var1 + 8);
            p_Var3 = p_Var1;
          }
          p_Var1 = p_Var8;
        } while (p_Var8 != (_Rb_tree_node *)0x0);
        if (p_Var3 == (_Rb_tree_node *)&local_84) goto LAB_00050b14;
        uVar7 = *(uint *)(p_Var3 + 0x14);
        if (uVar7 < 0xb) {
          if (uVar7 != 0) {
            sVar4 = uVar7;
            goto LAB_00050a7e;
          }
LAB_00050a86:
          iVar5 = 0xb - uVar7;
        }
        else {
          sVar4 = 0xb;
LAB_00050a7e:
          iVar5 = memcmp((cpp *)&local_50,*(void **)(p_Var3 + 0x10),sVar4);
          if (iVar5 == 0) goto LAB_00050a86;
        }
        if (iVar5 < 0) goto LAB_00050b14;
      }
      ClassName_abi_cxx11_((cpp *)&local_40,*(Descriptor **)(iVar9 + 0x10),true);
      pcVar2 = *(cpp **)(p_Var3 + 0x28);
      if (local_40 == (cpp *)&local_38) {
        if (local_3c != 0) {
          if (local_3c == 1) {
            *pcVar2 = local_38._0_1_;
            pcVar2 = *(cpp **)(p_Var3 + 0x28);
          }
          else {
            memcpy(pcVar2,(cpp *)&local_38,local_3c);
            pcVar2 = *(cpp **)(p_Var3 + 0x28);
          }
        }
        *(size_t *)(p_Var3 + 0x2c) = local_3c;
        pcVar2[local_3c] = (cpp)0x0;
      }
      else {
        *(cpp **)(p_Var3 + 0x28) = local_40;
        if (pcVar2 == (cpp *)(p_Var3 + 0x30)) {
          *(size_t *)(p_Var3 + 0x2c) = local_3c;
          *(undefined4 *)(p_Var3 + 0x30) = local_38;
        }
        else {
          *(size_t *)(p_Var3 + 0x2c) = local_3c;
          uVar6 = *(undefined4 *)(p_Var3 + 0x30);
          *(undefined4 *)(p_Var3 + 0x30) = local_38;
          if (pcVar2 != (cpp *)0x0) {
            local_40 = pcVar2;
            local_38 = uVar6;
            goto LAB_00050ac2;
          }
        }
        local_40 = (cpp *)&local_38;
      }
LAB_00050ac2:
      local_3c = 0;
      *local_40 = (cpp)0x0;
      if (local_40 != (cpp *)&local_38) {
        operator_delete(local_40);
      }
      if (local_58 != (cpp *)&local_50) {
        operator_delete(local_58);
      }
      google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_88);
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::_M_erase(a_Stack_88,local_80);
      iVar10 = iVar10 + 1;
      iVar5 = *(int *)this;
    } while (iVar10 < *(int *)(iVar5 + 0x10));
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 4));
  return;
}
