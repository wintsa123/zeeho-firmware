// 功能：实现 GenerateMethods：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::EnumGenerator::GenerateMethods、std::tuple<std::__cxx11::string&&>,std::tuple<>>、std::__cxx11::string::_M_assign、operator_delete、google::protobuf::io::Printer::Print，使用字符串 "case $number$: "，并访问全…
// 名称：GenerateMethods
// 地址：0x40edc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::EnumGenerator::GenerateMethods(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::EnumGenerator::GenerateMethods
          (EnumGenerator *this,Printer *param_1)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node *p_Var5;
  _Rb_tree_node *p_Var6;
  size_t sVar7;
  undefined4 uVar8;
  _Rb_tree_node *p_Var9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  int local_ac;
  undefined1 auStack_8c [4];
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_88 [4];
  undefined4 local_84;
  _Rb_tree_node *local_80;
  _Rb_tree_node *local_7c;
  _Rb_tree_node *local_78;
  undefined4 local_74;
  _Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> a_Stack_70 [4];
  undefined4 local_6c;
  _Rb_tree_node_base *local_68;
  _Rb_tree_node_base *local_64;
  _Rb_tree_node_base *local_60;
  int local_5c;
  cpp *local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined2 local_4c;
  undefined1 local_4a;
  _Rb_tree_node *local_40;
  size_t local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30;
  undefined1 local_2e;
  undefined1 local_2d;

  local_38._0_1_ = (_Rb_tree_node)0x63;
  local_38._1_1_ = 'l';
  local_38._2_1_ = 'a';
  local_38._3_1_ = 's';
  local_34._0_1_ = 's';
  local_34._1_1_ = 'n';
  local_34._2_1_ = 'a';
  local_34._3_1_ = 'm';
  local_84 = 0;
  local_80 = (_Rb_tree_node *)0x0;
  local_74 = 0;
  local_30 = 0x65;
  local_3c = 9;
  local_7c = (_Rb_tree_node *)&local_84;
  local_78 = (_Rb_tree_node *)&local_84;
  local_58 = (cpp *)&local_40;
  local_40 = (_Rb_tree_node *)&local_38;
  iVar1 = std::
          _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::
          _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                    (a_Stack_88,(_Rb_tree_node *)&local_84,&DAT_00072560,(_Rb_tree_node *)&local_58,
                     a_Stack_70);
  std::__cxx11::string::_M_assign((string *)(iVar1 + 0x28));
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  if (*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) != 3) {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_88);
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_88);
  local_5c = 0;
  local_6c = 0;
  iVar1 = *(int *)this;
  local_68 = (_Rb_tree_node_base *)0x0;
  local_64 = (_Rb_tree_node_base *)&local_6c;
  local_60 = (_Rb_tree_node_base *)&local_6c;
  if (0 < *(int *)(iVar1 + 0x18)) {
    iVar11 = 0;
    do {
      iVar12 = *(int *)(iVar11 * 0x14 + *(int *)(iVar1 + 0x1c) + 8);
      p_Var4 = local_68;
      if (local_68 == (_Rb_tree_node_base *)0x0) {
        p_Var4 = (_Rb_tree_node_base *)&local_6c;
LAB_00041008:
        if (local_64 != p_Var4) {
          iVar3 = std::_Rb_tree_decrement(p_Var4);
          iVar3 = *(int *)(iVar3 + 0x10);
          goto LAB_00040fc6;
        }
LAB_00040fcc:
        if (p_Var4 == (_Rb_tree_node_base *)&local_6c) {
          bVar13 = true;
        }
        else {
          bVar13 = iVar12 < *(int *)(p_Var4 + 0x10);
        }
        p_Var2 = operator_new(0x14);
        *(int *)(p_Var2 + 0x10) = iVar12;
        std::_Rb_tree_insert_and_rebalance(bVar13,p_Var2,p_Var4,(_Rb_tree_node_base *)&local_6c);
        iVar1 = *(int *)this;
        local_5c = local_5c + 1;
      }
      else {
        while( true ) {
          iVar3 = *(int *)(p_Var4 + 0x10);
          if (iVar12 < iVar3) {
            p_Var2 = *(_Rb_tree_node_base **)(p_Var4 + 8);
          }
          else {
            p_Var2 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
          }
          if (p_Var2 == (_Rb_tree_node_base *)0x0) break;
          p_Var4 = p_Var2;
        }
        if (iVar12 < iVar3) goto LAB_00041008;
LAB_00040fc6:
        if ((iVar3 < iVar12) && (p_Var4 != (_Rb_tree_node_base *)0x0)) goto LAB_00040fcc;
      }
      iVar11 = iVar11 + 1;
      p_Var4 = local_64;
    } while (iVar11 < *(int *)(iVar1 + 0x18));
    for (; p_Var4 != (_Rb_tree_node_base *)&local_6c;
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4)) {
      google::protobuf::SimpleItoa_abi_cxx11_((int)&local_40);
      google::protobuf::io::Printer::Print
                ((char *)param_1,"    case $number$:\n",(string *)"number");
      if (local_40 != (_Rb_tree_node *)&local_38) {
        operator_delete(local_40);
      }
    }
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_88);
  if (*(int *)(*(int *)this + 0xc) == 0) goto LAB_0004114e;
  google::protobuf::io::Printer::Print((char *)param_1);
  local_4c = 0x746e;
  local_54 = 6;
  uStack_50._0_1_ = 'p';
  uStack_50._1_1_ = 'a';
  uStack_50._2_1_ = 'r';
  uStack_50._3_1_ = 'e';
  local_4a = 0;
  p_Var5 = local_80;
  p_Var6 = (_Rb_tree_node *)&local_84;
  local_58 = (cpp *)&uStack_50;
  if (local_80 == (_Rb_tree_node *)0x0) {
LAB_00041242:
    local_40 = (_Rb_tree_node *)&local_58;
    p_Var6 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_88,p_Var6,&DAT_00072560,(cpp *)&local_40,auStack_8c);
  }
  else {
    do {
      uVar10 = *(uint *)(p_Var5 + 0x14);
      if (uVar10 < 7) {
        if (uVar10 != 0) {
          iVar1 = memcmp(*(void **)(p_Var5 + 0x10),(cpp *)&uStack_50,uVar10);
          goto joined_r0x000410c0;
        }
LAB_0004109c:
        iVar1 = uVar10 - 6;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var5 + 0x10),(cpp *)&uStack_50,6);
joined_r0x000410c0:
        if (iVar1 == 0) goto LAB_0004109c;
      }
      if (iVar1 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var5 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var5 + 8);
        p_Var6 = p_Var5;
      }
      p_Var5 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    if (p_Var6 == (_Rb_tree_node *)&local_84) goto LAB_00041242;
    uVar10 = *(uint *)(p_Var6 + 0x14);
    if (uVar10 < 6) {
      if (uVar10 != 0) {
        sVar7 = uVar10;
        goto LAB_0004118a;
      }
LAB_0004123a:
      iVar1 = 6 - uVar10;
    }
    else {
      sVar7 = 6;
LAB_0004118a:
      iVar1 = memcmp((cpp *)&uStack_50,*(void **)(p_Var6 + 0x10),sVar7);
      if (iVar1 == 0) goto LAB_0004123a;
    }
    if (iVar1 < 0) goto LAB_00041242;
  }
  ClassName_abi_cxx11_((cpp *)&local_40,*(Descriptor **)(*(int *)this + 0xc),false);
  p_Var5 = *(_Rb_tree_node **)(p_Var6 + 0x28);
  if (local_40 == (_Rb_tree_node *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *p_Var5 = local_38._0_1_;
        p_Var5 = *(_Rb_tree_node **)(p_Var6 + 0x28);
      }
      else {
        memcpy(p_Var5,(_Rb_tree_node *)&local_38,local_3c);
        p_Var5 = *(_Rb_tree_node **)(p_Var6 + 0x28);
      }
    }
    *(size_t *)(p_Var6 + 0x2c) = local_3c;
    p_Var5[local_3c] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var6 + 0x28) = local_40;
    if (p_Var5 == p_Var6 + 0x30) {
      *(size_t *)(p_Var6 + 0x2c) = local_3c;
      *(undefined4 *)(p_Var6 + 0x30) = local_38;
    }
    else {
      *(size_t *)(p_Var6 + 0x2c) = local_3c;
      uVar8 = *(undefined4 *)(p_Var6 + 0x30);
      *(undefined4 *)(p_Var6 + 0x30) = local_38;
      if (p_Var5 != (_Rb_tree_node *)0x0) {
        local_40 = p_Var5;
        local_38 = uVar8;
        goto LAB_000411d0;
      }
    }
    local_40 = (_Rb_tree_node *)&local_38;
  }
LAB_000411d0:
  local_3c = 0;
  *local_40 = (_Rb_tree_node)0x0;
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (cpp *)&uStack_50) {
    operator_delete(local_58);
  }
  local_38._0_1_ = (_Rb_tree_node)0x6e;
  local_38._1_1_ = 'e';
  local_38._2_1_ = 's';
  local_38._3_1_ = 't';
  local_34._0_1_ = 'e';
  local_34._1_1_ = 'd';
  local_34._2_1_ = '_';
  local_34._3_1_ = 'n';
  local_30 = 0x6d61;
  local_2e = 0x65;
  local_2d = 0;
  local_3c = 0xb;
  p_Var5 = local_80;
  p_Var6 = (_Rb_tree_node *)&local_84;
  local_40 = (_Rb_tree_node *)&local_38;
  if (local_80 == (_Rb_tree_node *)0x0) {
LAB_00041324:
    local_58 = (cpp *)&local_40;
    p_Var6 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_88,p_Var6,&DAT_00072560,(_Rb_tree_node *)&local_58,auStack_8c);
  }
  else {
    do {
      uVar10 = *(uint *)(p_Var5 + 0x14);
      if (uVar10 < 0xc) {
        if (uVar10 != 0) {
          iVar1 = memcmp(*(void **)(p_Var5 + 0x10),(_Rb_tree_node *)&local_38,uVar10);
          goto joined_r0x00041236;
        }
LAB_00041212:
        iVar1 = uVar10 - 0xb;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var5 + 0x10),(_Rb_tree_node *)&local_38,0xb);
joined_r0x00041236:
        if (iVar1 == 0) goto LAB_00041212;
      }
      if (iVar1 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var5 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var5 + 8);
        p_Var6 = p_Var5;
      }
      p_Var5 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    if (p_Var6 == (_Rb_tree_node *)&local_84) goto LAB_00041324;
    uVar10 = *(uint *)(p_Var6 + 0x14);
    if (uVar10 < 0xb) {
      if (uVar10 != 0) {
        sVar7 = uVar10;
        goto LAB_0004127e;
      }
LAB_0004131c:
      iVar1 = 0xb - uVar10;
    }
    else {
      sVar7 = 0xb;
LAB_0004127e:
      iVar1 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var6 + 0x10),sVar7);
      if (iVar1 == 0) goto LAB_0004131c;
    }
    if (iVar1 < 0) goto LAB_00041324;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var6 + 0x28));
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  if (0 < *(int *)(*(int *)this + 0x18)) {
    local_ac = 0;
    do {
      local_38._0_1_ = (_Rb_tree_node)0x76;
      local_38._1_1_ = 'a';
      local_38._2_1_ = 'l';
      local_38._3_1_ = 'u';
      local_3c = 5;
      local_34._0_1_ = 'e';
      local_34._1_1_ = '\0';
      p_Var5 = local_80;
      p_Var6 = (_Rb_tree_node *)&local_84;
      local_40 = (_Rb_tree_node *)&local_38;
      if (local_80 == (_Rb_tree_node *)0x0) {
LAB_0004134c:
        local_58 = (cpp *)&local_40;
        p_Var6 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_88,p_Var6,&DAT_00072560,(_Rb_tree_node *)&local_58,auStack_8c);
      }
      else {
        do {
          uVar10 = *(uint *)(p_Var5 + 0x14);
          if (uVar10 < 6) {
            if (uVar10 != 0) {
              iVar1 = memcmp(*(void **)(p_Var5 + 0x10),(_Rb_tree_node *)&local_38,uVar10);
              goto joined_r0x00041318;
            }
LAB_000412f2:
            iVar1 = uVar10 - 5;
          }
          else {
            iVar1 = memcmp(*(void **)(p_Var5 + 0x10),(_Rb_tree_node *)&local_38,5);
joined_r0x00041318:
            if (iVar1 == 0) goto LAB_000412f2;
          }
          if (iVar1 < 0) {
            p_Var9 = *(_Rb_tree_node **)(p_Var5 + 0xc);
          }
          else {
            p_Var9 = *(_Rb_tree_node **)(p_Var5 + 8);
            p_Var6 = p_Var5;
          }
          p_Var5 = p_Var9;
        } while (p_Var9 != (_Rb_tree_node *)0x0);
        if (p_Var6 == (_Rb_tree_node *)&local_84) goto LAB_0004134c;
        uVar10 = *(uint *)(p_Var6 + 0x14);
        if (uVar10 < 5) {
          if (uVar10 != 0) {
            sVar7 = uVar10;
            goto LAB_000410ea;
          }
LAB_000410f2:
          iVar1 = 5 - uVar10;
        }
        else {
          sVar7 = 5;
LAB_000410ea:
          iVar1 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var6 + 0x10),sVar7);
          if (iVar1 == 0) goto LAB_000410f2;
        }
        if (iVar1 < 0) goto LAB_0004134c;
      }
      std::__cxx11::string::_M_assign((string *)(p_Var6 + 0x28));
      if (local_40 != (_Rb_tree_node *)&local_38) {
        operator_delete(local_40);
      }
      google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_88);
      local_ac = local_ac + 1;
    } while (local_ac < *(int *)(*(int *)this + 0x18));
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_88);
  google::protobuf::io::Printer::Print((char *)param_1);
LAB_0004114e:
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
            (a_Stack_70,(_Rb_tree_node *)local_68);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_88,local_80);
  return;
}
