// 功能：实现 GenerateImplementation：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::ServiceGenerator::GenerateImplementation、google::protobuf::io::Printer::Print、GenerateNotImplementedMethods、GenerateCallMethod、GenerateGetPrototype，使用字符串 "ut_t"，并访问全局量 DAT_0007b580，根据条件分…
// 名称：GenerateImplementation
// 地址：0x51770
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::ServiceGenerator::GenerateImplementation(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::ServiceGenerator::GenerateImplementation
          (ServiceGenerator *this,Printer *param_1)

{
  _Rb_tree_node *p_Var1;
  cpp *pcVar2;
  _Rb_tree_node *p_Var3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  _Rb_tree_node *p_Var9;
  int iStack_a8;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_88 [4];
  undefined4 uStack_84;
  _Rb_tree_node *p_Stack_80;
  _Rb_tree_node *p_Stack_7c;
  _Rb_tree_node *p_Stack_78;
  undefined4 uStack_74;
  _Rb_tree_node *p_Stack_70;
  size_t sStack_6c;
  undefined4 auStack_68 [4];
  cpp *pcStack_58;
  size_t sStack_54;
  undefined4 uStack_50;
  char acStack_4c [4];
  undefined2 uStack_48;
  undefined1 uStack_46;
  undefined1 uStack_45;
  cpp *pcStack_40;
  size_t sStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined2 uStack_30;
  undefined1 uStack_2e;

  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 4));
  GenerateNotImplementedMethods(this,param_1);
  GenerateCallMethod(this,param_1);
  GenerateGetPrototype(this,0,param_1);
  GenerateGetPrototype(this,1,param_1);
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 4));
  iVar5 = *(int *)this;
  if (0 < *(int *)(iVar5 + 0x10)) {
    iStack_a8 = 0;
    do {
      uStack_38._0_1_ = (cpp)0x63;
      uStack_38._1_1_ = 'l';
      uStack_38._2_1_ = 'a';
      uStack_38._3_1_ = 's';
      uStack_34._0_1_ = 's';
      uStack_34._1_1_ = 'n';
      uStack_34._2_1_ = 'a';
      uStack_34._3_1_ = 'm';
      iVar8 = *(int *)(iVar5 + 0x14) + iStack_a8 * 0x18;
      sStack_3c = 9;
      uStack_84 = 0;
      p_Stack_80 = (_Rb_tree_node *)0x0;
      uStack_74 = 0;
      uStack_30 = 0x65;
      p_Stack_7c = (_Rb_tree_node *)&uStack_84;
      p_Stack_78 = (_Rb_tree_node *)&uStack_84;
      pcStack_58 = (cpp *)&pcStack_40;
      pcStack_40 = (cpp *)&uStack_38;
      iVar5 = std::
              _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::
              _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                        (a_Stack_88,(_Rb_tree_node *)&uStack_84,&DAT_0007b580,(cpp *)&pcStack_58,
                         &p_Stack_70);
      std::__cxx11::string::_M_assign((string *)(iVar5 + 0x28));
      if (pcStack_40 != (cpp *)&uStack_38) {
        operator_delete(pcStack_40);
      }
      pcStack_40 = (cpp *)&uStack_38;
      uStack_38 = 0x656d616e;
      sStack_3c = 4;
      uStack_34 = uStack_34 & 0xffffff00;
      p_Var1 = p_Stack_80;
      p_Var3 = (_Rb_tree_node *)&uStack_84;
      if (p_Stack_80 == (_Rb_tree_node *)0x0) {
LAB_0005163a:
        pcStack_58 = (cpp *)&pcStack_40;
        p_Var3 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_88,p_Var3,&DAT_0007b580,(cpp *)&pcStack_58,&p_Stack_70);
      }
      else {
        do {
          uVar7 = *(uint *)(p_Var1 + 0x14);
          if (uVar7 < 5) {
            if (uVar7 != 0) {
              iVar5 = memcmp(*(void **)(p_Var1 + 0x10),(cpp *)&uStack_38,uVar7);
              goto joined_r0x000512dc;
            }
LAB_000512ba:
            iVar5 = uVar7 - 4;
          }
          else {
            iVar5 = memcmp(*(void **)(p_Var1 + 0x10),(cpp *)&uStack_38,4);
joined_r0x000512dc:
            if (iVar5 == 0) goto LAB_000512ba;
          }
          if (iVar5 < 0) {
            p_Var9 = *(_Rb_tree_node **)(p_Var1 + 0xc);
          }
          else {
            p_Var9 = *(_Rb_tree_node **)(p_Var1 + 8);
            p_Var3 = p_Var1;
          }
          p_Var1 = p_Var9;
        } while (p_Var9 != (_Rb_tree_node *)0x0);
        if (p_Var3 == (_Rb_tree_node *)&uStack_84) goto LAB_0005163a;
        uVar7 = *(uint *)(p_Var3 + 0x14);
        if (uVar7 < 4) {
          if (uVar7 != 0) {
            sVar4 = uVar7;
            goto LAB_00051306;
          }
LAB_0005130e:
          iVar5 = 4 - uVar7;
        }
        else {
          sVar4 = 4;
LAB_00051306:
          iVar5 = memcmp((cpp *)&uStack_38,*(void **)(p_Var3 + 0x10),sVar4);
          if (iVar5 == 0) goto LAB_0005130e;
        }
        if (iVar5 < 0) goto LAB_0005163a;
      }
      std::__cxx11::string::_M_assign((string *)(p_Var3 + 0x28));
      if (pcStack_40 != (cpp *)&uStack_38) {
        operator_delete(pcStack_40);
      }
      pcStack_40 = (cpp *)&uStack_38;
      uStack_38._0_1_ = (cpp)0x69;
      uStack_38._1_1_ = 'n';
      uStack_38._2_1_ = 'd';
      uStack_38._3_1_ = 'e';
      sStack_3c = 5;
      uStack_34 = CONCAT22(uStack_34._2_2_,0x78);
      p_Var1 = p_Stack_80;
      p_Var3 = (_Rb_tree_node *)&uStack_84;
      if (p_Stack_80 == (_Rb_tree_node *)0x0) {
LAB_00051620:
        pcStack_58 = (cpp *)&pcStack_40;
        p_Var3 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_88,p_Var3,&DAT_0007b580,(cpp *)&pcStack_58,&p_Stack_70);
      }
      else {
        do {
          uVar7 = *(uint *)(p_Var1 + 0x14);
          if (uVar7 < 6) {
            if (uVar7 != 0) {
              iVar5 = memcmp(*(void **)(p_Var1 + 0x10),(cpp *)&uStack_38,uVar7);
              goto joined_r0x0005137c;
            }
LAB_0005135a:
            iVar5 = uVar7 - 5;
          }
          else {
            iVar5 = memcmp(*(void **)(p_Var1 + 0x10),(cpp *)&uStack_38,5);
joined_r0x0005137c:
            if (iVar5 == 0) goto LAB_0005135a;
          }
          if (iVar5 < 0) {
            p_Var9 = *(_Rb_tree_node **)(p_Var1 + 0xc);
          }
          else {
            p_Var9 = *(_Rb_tree_node **)(p_Var1 + 8);
            p_Var3 = p_Var1;
          }
          p_Var1 = p_Var9;
        } while (p_Var9 != (_Rb_tree_node *)0x0);
        if (p_Var3 == (_Rb_tree_node *)&uStack_84) goto LAB_00051620;
        uVar7 = *(uint *)(p_Var3 + 0x14);
        if (uVar7 < 5) {
          if (uVar7 != 0) {
            sVar4 = uVar7;
            goto LAB_000513a4;
          }
LAB_000513ac:
          iVar5 = 5 - uVar7;
        }
        else {
          sVar4 = 5;
LAB_000513a4:
          iVar5 = memcmp((cpp *)&uStack_38,*(void **)(p_Var3 + 0x10),sVar4);
          if (iVar5 == 0) goto LAB_000513ac;
        }
        if (iVar5 < 0) goto LAB_00051620;
      }
      google::protobuf::SimpleItoa_abi_cxx11_((int)&p_Stack_70);
      p_Var1 = *(_Rb_tree_node **)(p_Var3 + 0x28);
      if (p_Stack_70 == (_Rb_tree_node *)auStack_68) {
        if (sStack_6c != 0) {
          if (sStack_6c == 1) {
            *p_Var1 = auStack_68[0]._0_1_;
            p_Var1 = *(_Rb_tree_node **)(p_Var3 + 0x28);
          }
          else {
            memcpy(p_Var1,(_Rb_tree_node *)auStack_68,sStack_6c);
            p_Var1 = *(_Rb_tree_node **)(p_Var3 + 0x28);
          }
        }
        *(size_t *)(p_Var3 + 0x2c) = sStack_6c;
        p_Var1[sStack_6c] = (_Rb_tree_node)0x0;
      }
      else {
        *(_Rb_tree_node **)(p_Var3 + 0x28) = p_Stack_70;
        if (p_Var1 == p_Var3 + 0x30) {
          *(size_t *)(p_Var3 + 0x2c) = sStack_6c;
          *(undefined4 *)(p_Var3 + 0x30) = auStack_68[0];
        }
        else {
          *(size_t *)(p_Var3 + 0x2c) = sStack_6c;
          uVar6 = *(undefined4 *)(p_Var3 + 0x30);
          *(undefined4 *)(p_Var3 + 0x30) = auStack_68[0];
          if (p_Var1 != (_Rb_tree_node *)0x0) {
            p_Stack_70 = p_Var1;
            auStack_68[0] = uVar6;
            goto LAB_000513ea;
          }
        }
        p_Stack_70 = (_Rb_tree_node *)auStack_68;
      }
LAB_000513ea:
      sStack_6c = 0;
      *p_Stack_70 = (_Rb_tree_node)0x0;
      if (p_Stack_70 != (_Rb_tree_node *)auStack_68) {
        operator_delete(p_Stack_70);
      }
      if (pcStack_40 != (cpp *)&uStack_38) {
        operator_delete(pcStack_40);
      }
      pcStack_40 = (cpp *)&uStack_38;
      uStack_38._0_1_ = (cpp)0x69;
      uStack_38._1_1_ = 'n';
      uStack_38._2_1_ = 'p';
      uStack_38._3_1_ = 'u';
      uStack_34._0_1_ = 't';
      uStack_34._1_1_ = '_';
      uStack_34._2_1_ = 't';
      uStack_34._3_1_ = 'y';
      uStack_30 = 0x6570;
      uStack_2e = 0;
      sStack_3c = 10;
      p_Var3 = (_Rb_tree_node *)&uStack_84;
      p_Var1 = p_Stack_80;
      if (p_Stack_80 == (_Rb_tree_node *)0x0) {
LAB_00051606:
        pcStack_58 = (cpp *)&pcStack_40;
        p_Var3 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_88,p_Var3,&DAT_0007b580,(cpp *)&pcStack_58,&p_Stack_70);
      }
      else {
        do {
          uVar7 = *(uint *)(p_Var1 + 0x14);
          if (uVar7 < 0xb) {
            if (uVar7 != 0) {
              iVar5 = memcmp(*(void **)(p_Var1 + 0x10),(cpp *)&uStack_38,uVar7);
              goto joined_r0x00051454;
            }
LAB_00051430:
            iVar5 = uVar7 - 10;
          }
          else {
            iVar5 = memcmp(*(void **)(p_Var1 + 0x10),(cpp *)&uStack_38,10);
joined_r0x00051454:
            if (iVar5 == 0) goto LAB_00051430;
          }
          if (iVar5 < 0) {
            p_Var9 = *(_Rb_tree_node **)(p_Var1 + 0xc);
          }
          else {
            p_Var9 = *(_Rb_tree_node **)(p_Var1 + 8);
            p_Var3 = p_Var1;
          }
          p_Var1 = p_Var9;
        } while (p_Var9 != (_Rb_tree_node *)0x0);
        if (p_Var3 == (_Rb_tree_node *)&uStack_84) goto LAB_00051606;
        uVar7 = *(uint *)(p_Var3 + 0x14);
        if (uVar7 < 10) {
          if (uVar7 != 0) {
            sVar4 = uVar7;
            goto LAB_0005147c;
          }
LAB_00051484:
          iVar5 = 10 - uVar7;
        }
        else {
          sVar4 = 10;
LAB_0005147c:
          iVar5 = memcmp((cpp *)&uStack_38,*(void **)(p_Var3 + 0x10),sVar4);
          if (iVar5 == 0) goto LAB_00051484;
        }
        if (iVar5 < 0) goto LAB_00051606;
      }
      ClassName_abi_cxx11_((cpp *)&pcStack_58,*(Descriptor **)(iVar8 + 0xc),true);
      pcVar2 = *(cpp **)(p_Var3 + 0x28);
      if (pcStack_58 == (cpp *)&uStack_50) {
        if (sStack_54 != 0) {
          if (sStack_54 == 1) {
            *pcVar2 = uStack_50._0_1_;
            pcVar2 = *(cpp **)(p_Var3 + 0x28);
          }
          else {
            memcpy(pcVar2,(cpp *)&uStack_50,sStack_54);
            pcVar2 = *(cpp **)(p_Var3 + 0x28);
          }
        }
        *(size_t *)(p_Var3 + 0x2c) = sStack_54;
        pcVar2[sStack_54] = (cpp)0x0;
      }
      else {
        *(cpp **)(p_Var3 + 0x28) = pcStack_58;
        if (pcVar2 == (cpp *)(p_Var3 + 0x30)) {
          *(size_t *)(p_Var3 + 0x2c) = sStack_54;
          *(undefined4 *)(p_Var3 + 0x30) = uStack_50;
        }
        else {
          *(size_t *)(p_Var3 + 0x2c) = sStack_54;
          uVar6 = *(undefined4 *)(p_Var3 + 0x30);
          *(undefined4 *)(p_Var3 + 0x30) = uStack_50;
          if (pcVar2 != (cpp *)0x0) {
            pcStack_58 = pcVar2;
            uStack_50 = uVar6;
            goto LAB_000514c8;
          }
        }
        pcStack_58 = (cpp *)&uStack_50;
      }
LAB_000514c8:
      sStack_54 = 0;
      *pcStack_58 = (cpp)0x0;
      if (pcStack_58 != (cpp *)&uStack_50) {
        operator_delete(pcStack_58);
      }
      if (pcStack_40 != (cpp *)&uStack_38) {
        operator_delete(pcStack_40);
      }
      pcStack_58 = (cpp *)&uStack_50;
      uStack_50._0_1_ = (cpp)0x6f;
      uStack_50._1_1_ = 'u';
      uStack_50._2_1_ = 't';
      uStack_50._3_1_ = 'p';
      builtin_strncpy(acStack_4c,"ut_t",4);
      uStack_48 = 0x7079;
      uStack_46 = 0x65;
      uStack_45 = 0;
      sStack_54 = 0xb;
      p_Var1 = p_Stack_80;
      p_Var3 = (_Rb_tree_node *)&uStack_84;
      if (p_Stack_80 == (_Rb_tree_node *)0x0) {
LAB_000515ec:
        pcStack_40 = (cpp *)&pcStack_58;
        p_Var3 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_88,p_Var3,&DAT_0007b580,(cpp *)&pcStack_40,&p_Stack_70);
      }
      else {
        do {
          uVar7 = *(uint *)(p_Var1 + 0x14);
          if (uVar7 < 0xc) {
            if (uVar7 != 0) {
              iVar5 = memcmp(*(void **)(p_Var1 + 0x10),(cpp *)&uStack_50,uVar7);
              goto joined_r0x00051538;
            }
LAB_00051514:
            iVar5 = uVar7 - 0xb;
          }
          else {
            iVar5 = memcmp(*(void **)(p_Var1 + 0x10),(cpp *)&uStack_50,0xb);
joined_r0x00051538:
            if (iVar5 == 0) goto LAB_00051514;
          }
          if (iVar5 < 0) {
            p_Var9 = *(_Rb_tree_node **)(p_Var1 + 0xc);
          }
          else {
            p_Var9 = *(_Rb_tree_node **)(p_Var1 + 8);
            p_Var3 = p_Var1;
          }
          p_Var1 = p_Var9;
        } while (p_Var9 != (_Rb_tree_node *)0x0);
        if (p_Var3 == (_Rb_tree_node *)&uStack_84) goto LAB_000515ec;
        uVar7 = *(uint *)(p_Var3 + 0x14);
        if (uVar7 < 0xb) {
          if (uVar7 != 0) {
            sVar4 = uVar7;
            goto LAB_0005155e;
          }
LAB_00051566:
          iVar5 = 0xb - uVar7;
        }
        else {
          sVar4 = 0xb;
LAB_0005155e:
          iVar5 = memcmp((cpp *)&uStack_50,*(void **)(p_Var3 + 0x10),sVar4);
          if (iVar5 == 0) goto LAB_00051566;
        }
        if (iVar5 < 0) goto LAB_000515ec;
      }
      ClassName_abi_cxx11_((cpp *)&pcStack_40,*(Descriptor **)(iVar8 + 0x10),true);
      pcVar2 = *(cpp **)(p_Var3 + 0x28);
      if (pcStack_40 == (cpp *)&uStack_38) {
        if (sStack_3c != 0) {
          if (sStack_3c == 1) {
            *pcVar2 = uStack_38._0_1_;
            pcVar2 = *(cpp **)(p_Var3 + 0x28);
          }
          else {
            memcpy(pcVar2,(cpp *)&uStack_38,sStack_3c);
            pcVar2 = *(cpp **)(p_Var3 + 0x28);
          }
        }
        *(size_t *)(p_Var3 + 0x2c) = sStack_3c;
        pcVar2[sStack_3c] = (cpp)0x0;
      }
      else {
        *(cpp **)(p_Var3 + 0x28) = pcStack_40;
        if (pcVar2 == (cpp *)(p_Var3 + 0x30)) {
          *(size_t *)(p_Var3 + 0x2c) = sStack_3c;
          *(undefined4 *)(p_Var3 + 0x30) = uStack_38;
        }
        else {
          *(size_t *)(p_Var3 + 0x2c) = sStack_3c;
          uVar6 = *(undefined4 *)(p_Var3 + 0x30);
          *(undefined4 *)(p_Var3 + 0x30) = uStack_38;
          if (pcVar2 != (cpp *)0x0) {
            pcStack_40 = pcVar2;
            uStack_38 = uVar6;
            goto LAB_000515a4;
          }
        }
        pcStack_40 = (cpp *)&uStack_38;
      }
LAB_000515a4:
      sStack_3c = 0;
      *pcStack_40 = (cpp)0x0;
      if (pcStack_40 != (cpp *)&uStack_38) {
        operator_delete(pcStack_40);
      }
      if (pcStack_58 != (cpp *)&uStack_50) {
        operator_delete(pcStack_58);
      }
      google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_88);
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::_M_erase(a_Stack_88,p_Stack_80);
      iVar5 = *(int *)this;
      iStack_a8 = iStack_a8 + 1;
    } while (iStack_a8 < *(int *)(iVar5 + 0x10));
  }
  return;
}
