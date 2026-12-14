// 功能：实现 SetCommonFieldVariables：设置、写入或发送数据；调用 google::protobuf::compiler::cpp::SetCommonFieldVariables、std::tuple<std::__cxx11::string&&>,std::tuple<>>、memcmp、FieldName_abi_cxx11_、memcpy，使用字符串 "PROTOBUF_DEPRECATED"，并访问全局量 LAB_00044f5a，根据条件分支处理。
// 名称：SetCommonFieldVariables
// 地址：0x44e14
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::SetCommonFieldVariables(google::protobuf::FieldDescriptor
   const*, std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > >*,
   google::protobuf::compiler::cpp::Options const&) */

void google::protobuf::compiler::cpp::SetCommonFieldVariables
               (FieldDescriptor *param_1,map *param_2,Options *param_3)

{
  map *pmVar1;
  map *pmVar2;
  char *pcVar3;
  int iVar4;
  Descriptor *pDVar5;
  size_t sVar6;
  undefined4 uVar7;
  map *pmVar8;
  map *pmVar9;
  uint uVar10;
  bool bVar11;
  undefined1 auStack_5c [4];
  cpp *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_47;
  map *local_40;
  size_t local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined1 local_2c;
  undefined1 local_2b;

  pmVar9 = param_2 + 4;
  local_50 = 0x656d616e;
  local_54 = 4;
  local_4c = local_4c & 0xffffff00;
  pmVar1 = *(map **)(param_2 + 8);
  pmVar2 = pmVar9;
  local_58 = (cpp *)&local_50;
  if (*(map **)(param_2 + 8) == (map *)0x0) {
LAB_00044f5a:
    local_40 = (map *)&local_58;
    pmVar2 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_2,pmVar2,&DAT_00073dc8,&local_40,auStack_5c);
  }
  else {
    do {
      uVar10 = *(uint *)(pmVar1 + 0x14);
      if (uVar10 < 5) {
        if (uVar10 != 0) {
          iVar4 = memcmp(*(void **)(pmVar1 + 0x10),(cpp *)&local_50,uVar10);
          goto joined_r0x00044e6c;
        }
LAB_00044e46:
        iVar4 = uVar10 - 4;
      }
      else {
        iVar4 = memcmp(*(void **)(pmVar1 + 0x10),(cpp *)&local_50,4);
joined_r0x00044e6c:
        if (iVar4 == 0) goto LAB_00044e46;
      }
      if (iVar4 < 0) {
        pmVar8 = *(map **)(pmVar1 + 0xc);
      }
      else {
        pmVar8 = *(map **)(pmVar1 + 8);
        pmVar2 = pmVar1;
      }
      pmVar1 = pmVar8;
    } while (pmVar8 != (map *)0x0);
    if (pmVar9 == pmVar2) goto LAB_00044f5a;
    uVar10 = *(uint *)(pmVar2 + 0x14);
    if (uVar10 < 4) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_00044e90;
      }
LAB_00044e98:
      iVar4 = 4 - uVar10;
    }
    else {
      sVar6 = 4;
LAB_00044e90:
      iVar4 = memcmp((cpp *)&local_50,*(void **)(pmVar2 + 0x10),sVar6);
      if (iVar4 == 0) goto LAB_00044e98;
    }
    if (iVar4 < 0) goto LAB_00044f5a;
  }
  FieldName_abi_cxx11_((cpp *)&local_40,param_1);
  pmVar1 = *(map **)(pmVar2 + 0x28);
  if (local_40 == (map *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar1 = local_38._0_1_;
        pmVar1 = *(map **)(pmVar2 + 0x28);
      }
      else {
        memcpy(pmVar1,(map *)&local_38,local_3c);
        pmVar1 = *(map **)(pmVar2 + 0x28);
      }
    }
    *(size_t *)(pmVar2 + 0x2c) = local_3c;
    pmVar1[local_3c] = (map)0x0;
  }
  else {
    *(map **)(pmVar2 + 0x28) = local_40;
    if (pmVar1 == pmVar2 + 0x30) {
      *(size_t *)(pmVar2 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar2 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar2 + 0x2c) = local_3c;
      uVar7 = *(undefined4 *)(pmVar2 + 0x30);
      *(undefined4 *)(pmVar2 + 0x30) = local_38;
      if (pmVar1 != (map *)0x0) {
        local_40 = pmVar1;
        local_38 = uVar7;
        goto LAB_00044ee0;
      }
    }
    local_40 = (map *)&local_38;
  }
LAB_00044ee0:
  local_3c = 0;
  *local_40 = (map)0x0;
  if (local_40 != (map *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (cpp *)&local_50) {
    operator_delete(local_58);
  }
  local_54 = 5;
  local_4c._1_3_ = (uint3)(local_4c >> 8) & 0xffff00;
  local_50._0_1_ = 'i';
  local_50._1_1_ = 'n';
  local_50._2_1_ = 'd';
  local_50._3_1_ = 'e';
  local_4c = CONCAT31(local_4c._1_3_,0x78);
  pmVar2 = pmVar9;
  pmVar1 = *(map **)(param_2 + 8);
  local_58 = (cpp *)&local_50;
  if (*(map **)(param_2 + 8) == (map *)0x0) {
LAB_0004563c:
    local_40 = (map *)&local_58;
    pmVar2 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_2,pmVar2,&DAT_00073dc8,(cpp *)&local_40,auStack_5c);
  }
  else {
    do {
      uVar10 = *(uint *)(pmVar1 + 0x14);
      if (uVar10 < 6) {
        if (uVar10 != 0) {
          iVar4 = memcmp(*(void **)(pmVar1 + 0x10),(cpp *)&local_50,uVar10);
          goto joined_r0x00044f56;
        }
LAB_00044f28:
        iVar4 = uVar10 - 5;
      }
      else {
        iVar4 = memcmp(*(void **)(pmVar1 + 0x10),(cpp *)&local_50,5);
joined_r0x00044f56:
        if (iVar4 == 0) goto LAB_00044f28;
      }
      if (iVar4 < 0) {
        pmVar8 = *(map **)(pmVar1 + 0xc);
      }
      else {
        pmVar8 = *(map **)(pmVar1 + 8);
        pmVar2 = pmVar1;
      }
      pmVar1 = pmVar8;
    } while (pmVar8 != (map *)0x0);
    if (pmVar9 == pmVar2) goto LAB_0004563c;
    uVar10 = *(uint *)(pmVar2 + 0x14);
    if (uVar10 < 5) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_00044fb4;
      }
LAB_00044fbc:
      iVar4 = 5 - uVar10;
    }
    else {
      sVar6 = 5;
LAB_00044fb4:
      iVar4 = memcmp((cpp *)&local_50,*(void **)(pmVar2 + 0x10),sVar6);
      if (iVar4 == 0) goto LAB_00044fbc;
    }
    if (iVar4 < 0) goto LAB_0004563c;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_40);
  pmVar1 = *(map **)(pmVar2 + 0x28);
  if (local_40 == (map *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar1 = local_38._0_1_;
        pmVar1 = *(map **)(pmVar2 + 0x28);
      }
      else {
        memcpy(pmVar1,(map *)&local_38,local_3c);
        pmVar1 = *(map **)(pmVar2 + 0x28);
      }
    }
    *(size_t *)(pmVar2 + 0x2c) = local_3c;
    pmVar1[local_3c] = (map)0x0;
  }
  else {
    *(map **)(pmVar2 + 0x28) = local_40;
    if (pmVar1 == pmVar2 + 0x30) {
      *(size_t *)(pmVar2 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar2 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar2 + 0x2c) = local_3c;
      uVar7 = *(undefined4 *)(pmVar2 + 0x30);
      *(undefined4 *)(pmVar2 + 0x30) = local_38;
      if (pmVar1 != (map *)0x0) {
        local_40 = pmVar1;
        local_38 = uVar7;
        goto LAB_00045028;
      }
    }
    local_40 = (map *)&local_38;
  }
LAB_00045028:
  local_3c = 0;
  *local_40 = (map)0x0;
  if (local_40 != (map *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (cpp *)&local_50) {
    operator_delete(local_58);
  }
  local_54 = 6;
  local_4c._2_2_ = (ushort)(local_4c >> 0x10) & 0xff00;
  local_50._0_1_ = 'n';
  local_50._1_1_ = 'u';
  local_50._2_1_ = 'm';
  local_50._3_1_ = 'b';
  local_4c = CONCAT22(local_4c._2_2_,0x7265);
  pmVar2 = pmVar9;
  pmVar1 = *(map **)(param_2 + 8);
  local_58 = (cpp *)&local_50;
  if (*(map **)(param_2 + 8) == (map *)0x0) {
LAB_0004561e:
    local_40 = (map *)&local_58;
    pmVar2 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_2,pmVar2,&DAT_00073dc8,(cpp *)&local_40,auStack_5c);
  }
  else {
    do {
      uVar10 = *(uint *)(pmVar1 + 0x14);
      if (uVar10 < 7) {
        if (uVar10 != 0) {
          iVar4 = memcmp(*(void **)(pmVar1 + 0x10),(cpp *)&local_50,uVar10);
          goto joined_r0x0004509c;
        }
LAB_0004506e:
        iVar4 = uVar10 - 6;
      }
      else {
        iVar4 = memcmp(*(void **)(pmVar1 + 0x10),(cpp *)&local_50,6);
joined_r0x0004509c:
        if (iVar4 == 0) goto LAB_0004506e;
      }
      if (iVar4 < 0) {
        pmVar8 = *(map **)(pmVar1 + 0xc);
      }
      else {
        pmVar8 = *(map **)(pmVar1 + 8);
        pmVar2 = pmVar1;
      }
      pmVar1 = pmVar8;
    } while (pmVar8 != (map *)0x0);
    if (pmVar9 == pmVar2) goto LAB_0004561e;
    uVar10 = *(uint *)(pmVar2 + 0x14);
    if (uVar10 < 6) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_000450c8;
      }
LAB_000450d0:
      iVar4 = 6 - uVar10;
    }
    else {
      sVar6 = 6;
LAB_000450c8:
      iVar4 = memcmp((cpp *)&local_50,*(void **)(pmVar2 + 0x10),sVar6);
      if (iVar4 == 0) goto LAB_000450d0;
    }
    if (iVar4 < 0) goto LAB_0004561e;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_40);
  pmVar1 = *(map **)(pmVar2 + 0x28);
  if (local_40 == (map *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar1 = local_38._0_1_;
        pmVar1 = *(map **)(pmVar2 + 0x28);
      }
      else {
        memcpy(pmVar1,(map *)&local_38,local_3c);
        pmVar1 = *(map **)(pmVar2 + 0x28);
      }
    }
    *(size_t *)(pmVar2 + 0x2c) = local_3c;
    pmVar1[local_3c] = (map)0x0;
  }
  else {
    *(map **)(pmVar2 + 0x28) = local_40;
    if (pmVar1 == pmVar2 + 0x30) {
      *(size_t *)(pmVar2 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar2 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar2 + 0x2c) = local_3c;
      uVar7 = *(undefined4 *)(pmVar2 + 0x30);
      *(undefined4 *)(pmVar2 + 0x30) = local_38;
      if (pmVar1 != (map *)0x0) {
        local_40 = pmVar1;
        local_38 = uVar7;
        goto LAB_00045118;
      }
    }
    local_40 = (map *)&local_38;
  }
LAB_00045118:
  local_3c = 0;
  *local_40 = (map)0x0;
  if (local_40 != (map *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (cpp *)&local_50) {
    operator_delete(local_58);
  }
  local_50._0_1_ = 'c';
  local_50._1_1_ = 'l';
  local_50._2_1_ = 'a';
  local_50._3_1_ = 's';
  local_4c._0_1_ = 's';
  local_4c._1_1_ = 'n';
  local_4c._2_1_ = 'a';
  local_4c._3_1_ = 'm';
  local_48 = 0x65;
  local_54 = 9;
  local_47 = 0;
  pmVar2 = pmVar9;
  pmVar1 = *(map **)(param_2 + 8);
  local_58 = (cpp *)&local_50;
  if (*(map **)(param_2 + 8) == (map *)0x0) {
LAB_000455f2:
    local_40 = (map *)&local_58;
    pmVar2 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_2,pmVar2,&DAT_00073dc8,(cpp *)&local_40,auStack_5c);
    if (param_1[0x20] != (FieldDescriptor)0x0) goto LAB_000451da;
LAB_00045618:
    pDVar5 = *(Descriptor **)(param_1 + 0x24);
  }
  else {
    do {
      uVar10 = *(uint *)(pmVar1 + 0x14);
      if (uVar10 < 10) {
        if (uVar10 != 0) {
          iVar4 = memcmp(*(void **)(pmVar1 + 0x10),(cpp *)&local_50,uVar10);
          goto joined_r0x00045192;
        }
LAB_00045162:
        iVar4 = uVar10 - 9;
      }
      else {
        iVar4 = memcmp(*(void **)(pmVar1 + 0x10),(cpp *)&local_50,9);
joined_r0x00045192:
        if (iVar4 == 0) goto LAB_00045162;
      }
      if (iVar4 < 0) {
        pmVar8 = *(map **)(pmVar1 + 0xc);
      }
      else {
        pmVar8 = *(map **)(pmVar1 + 8);
        pmVar2 = pmVar1;
      }
      pmVar1 = pmVar8;
    } while (pmVar8 != (map *)0x0);
    if (pmVar9 == pmVar2) goto LAB_000455f2;
    uVar10 = *(uint *)(pmVar2 + 0x14);
    if (uVar10 < 9) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_000451be;
      }
LAB_000451c6:
      iVar4 = 9 - uVar10;
    }
    else {
      sVar6 = 9;
LAB_000451be:
      iVar4 = memcmp((cpp *)&local_50,*(void **)(pmVar2 + 0x10),sVar6);
      if (iVar4 == 0) goto LAB_000451c6;
    }
    if (iVar4 < 0) goto LAB_000455f2;
    if (param_1[0x20] == (FieldDescriptor)0x0) goto LAB_00045618;
LAB_000451da:
    pDVar5 = *(Descriptor **)(param_1 + 0x28);
  }
  ClassName_abi_cxx11_((cpp *)&local_40,pDVar5,false);
  pmVar1 = *(map **)(pmVar2 + 0x28);
  if (local_40 == (map *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar1 = local_38._0_1_;
        pmVar1 = *(map **)(pmVar2 + 0x28);
      }
      else {
        memcpy(pmVar1,(map *)&local_38,local_3c);
        pmVar1 = *(map **)(pmVar2 + 0x28);
      }
    }
    *(size_t *)(pmVar2 + 0x2c) = local_3c;
    pmVar1[local_3c] = (map)0x0;
  }
  else {
    *(map **)(pmVar2 + 0x28) = local_40;
    if (pmVar1 == pmVar2 + 0x30) {
      *(size_t *)(pmVar2 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar2 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar2 + 0x2c) = local_3c;
      uVar7 = *(undefined4 *)(pmVar2 + 0x30);
      *(undefined4 *)(pmVar2 + 0x30) = local_38;
      if (pmVar1 != (map *)0x0) {
        local_40 = pmVar1;
        local_38 = uVar7;
        goto LAB_0004521a;
      }
    }
    local_40 = (map *)&local_38;
  }
LAB_0004521a:
  local_3c = 0;
  *local_40 = (map)0x0;
  if (local_40 != (map *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (cpp *)&local_50) {
    operator_delete(local_58);
  }
  local_38._0_1_ = (map)0x64;
  local_38._1_1_ = 'e';
  local_38._2_1_ = 'c';
  local_38._3_1_ = 'l';
  local_34._0_1_ = 'a';
  local_34._1_1_ = 'r';
  local_34._2_1_ = 'e';
  local_34._3_1_ = 'd';
  uStack_30._0_1_ = '_';
  uStack_30._1_1_ = 't';
  uStack_30._2_1_ = 'y';
  uStack_30._3_1_ = 'p';
  local_2c = 0x65;
  local_2b = 0;
  local_3c = 0xd;
  pmVar1 = *(map **)(param_2 + 8);
  pmVar2 = pmVar9;
  local_40 = (map *)&local_38;
  if (*(map **)(param_2 + 8) == (map *)0x0) {
LAB_000455d8:
    local_58 = (cpp *)&local_40;
    pmVar2 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_2,pmVar2,&DAT_00073dc8,&local_58,auStack_5c);
  }
  else {
    do {
      uVar10 = *(uint *)(pmVar1 + 0x14);
      if (uVar10 < 0xe) {
        if (uVar10 != 0) {
          iVar4 = memcmp(*(void **)(pmVar1 + 0x10),(map *)&local_38,uVar10);
          goto joined_r0x00045298;
        }
LAB_00045268:
        iVar4 = uVar10 - 0xd;
      }
      else {
        iVar4 = memcmp(*(void **)(pmVar1 + 0x10),(map *)&local_38,0xd);
joined_r0x00045298:
        if (iVar4 == 0) goto LAB_00045268;
      }
      if (iVar4 < 0) {
        pmVar8 = *(map **)(pmVar1 + 0xc);
      }
      else {
        pmVar8 = *(map **)(pmVar1 + 8);
        pmVar2 = pmVar1;
      }
      pmVar1 = pmVar8;
    } while (pmVar8 != (map *)0x0);
    if (pmVar9 == pmVar2) goto LAB_000455d8;
    uVar10 = *(uint *)(pmVar2 + 0x14);
    if (uVar10 < 0xd) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_000452c4;
      }
LAB_000452cc:
      iVar4 = 0xd - uVar10;
    }
    else {
      sVar6 = 0xd;
LAB_000452c4:
      iVar4 = memcmp((map *)&local_38,*(void **)(pmVar2 + 0x10),sVar6);
      if (iVar4 == 0) goto LAB_000452cc;
    }
    if (iVar4 < 0) goto LAB_000455d8;
  }
  pcVar3 = (char *)DeclaredTypeMethodName(*(undefined4 *)(param_1 + 0x18));
  strlen(pcVar3);
  std::__cxx11::string::_M_replace((uint)(pmVar2 + 0x28),0,*(char **)(pmVar2 + 0x2c),(uint)pcVar3);
  if (local_40 != (map *)&local_38) {
    operator_delete(local_40);
  }
  local_54 = 8;
  local_48 = 0;
  local_50._0_1_ = 't';
  local_50._1_1_ = 'a';
  local_50._2_1_ = 'g';
  local_50._3_1_ = '_';
  local_4c._0_1_ = 's';
  local_4c._1_1_ = 'i';
  local_4c._2_1_ = 'z';
  local_4c._3_1_ = 'e';
  pmVar2 = pmVar9;
  pmVar1 = *(map **)(param_2 + 8);
  local_58 = (cpp *)&local_50;
  if (*(map **)(param_2 + 8) == (map *)0x0) {
LAB_000455ba:
    local_40 = (map *)&local_58;
    pmVar2 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_2,pmVar2,&DAT_00073dc8,(cpp *)&local_40,auStack_5c);
  }
  else {
    do {
      uVar10 = *(uint *)(pmVar1 + 0x14);
      if (uVar10 < 9) {
        if (uVar10 != 0) {
          iVar4 = memcmp(*(void **)(pmVar1 + 0x10),(cpp *)&local_50,uVar10);
          goto joined_r0x0004535c;
        }
LAB_0004532c:
        iVar4 = uVar10 - 8;
      }
      else {
        iVar4 = memcmp(*(void **)(pmVar1 + 0x10),(cpp *)&local_50,8);
joined_r0x0004535c:
        if (iVar4 == 0) goto LAB_0004532c;
      }
      if (iVar4 < 0) {
        pmVar8 = *(map **)(pmVar1 + 0xc);
      }
      else {
        pmVar8 = *(map **)(pmVar1 + 8);
        pmVar2 = pmVar1;
      }
      pmVar1 = pmVar8;
    } while (pmVar8 != (map *)0x0);
    if (pmVar9 == pmVar2) goto LAB_000455ba;
    uVar10 = *(uint *)(pmVar2 + 0x14);
    if (uVar10 < 8) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_00045388;
      }
LAB_00045390:
      iVar4 = 8 - uVar10;
    }
    else {
      sVar6 = 8;
LAB_00045388:
      iVar4 = memcmp((cpp *)&local_50,*(void **)(pmVar2 + 0x10),sVar6);
      if (iVar4 == 0) goto LAB_00045390;
    }
    if (iVar4 < 0) goto LAB_000455ba;
  }
  if (0x7f < (uint)(*(int *)(param_1 + 0x14) * 8)) {
    google::protobuf::io::CodedOutputStream::VarintSize32Fallback(*(int *)(param_1 + 0x14) * 8);
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_40);
  pmVar1 = *(map **)(pmVar2 + 0x28);
  if (local_40 == (map *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar1 = local_38._0_1_;
        pmVar1 = *(map **)(pmVar2 + 0x28);
      }
      else {
        memcpy(pmVar1,(map *)&local_38,local_3c);
        pmVar1 = *(map **)(pmVar2 + 0x28);
      }
    }
    *(size_t *)(pmVar2 + 0x2c) = local_3c;
    pmVar1[local_3c] = (map)0x0;
  }
  else {
    *(map **)(pmVar2 + 0x28) = local_40;
    if (pmVar1 == pmVar2 + 0x30) {
      *(size_t *)(pmVar2 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar2 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar2 + 0x2c) = local_3c;
      uVar7 = *(undefined4 *)(pmVar2 + 0x30);
      *(undefined4 *)(pmVar2 + 0x30) = local_38;
      if (pmVar1 != (map *)0x0) {
        local_40 = pmVar1;
        local_38 = uVar7;
        goto LAB_000453f0;
      }
    }
    local_40 = (map *)&local_38;
  }
LAB_000453f0:
  local_3c = 0;
  *local_40 = (map)0x0;
  if (local_40 != (map *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (cpp *)&local_50) {
    operator_delete(local_58);
  }
  local_38._0_1_ = (map)0x64;
  local_38._1_1_ = 'e';
  local_38._2_1_ = 'p';
  local_38._3_1_ = 'r';
  local_34._0_1_ = 'e';
  local_34._1_1_ = 'c';
  local_34._2_1_ = 'a';
  local_34._3_1_ = 't';
  local_3c = 0xb;
  uStack_30 = 0x6e6f69;
  pmVar1 = *(map **)(param_2 + 8);
  pmVar2 = pmVar9;
  local_40 = (map *)&local_38;
  if (*(map **)(param_2 + 8) == (map *)0x0) {
LAB_00045588:
    local_58 = (cpp *)&local_40;
    pmVar2 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_2,pmVar2,&DAT_00073dc8,&local_58,auStack_5c);
    pmVar1 = pmVar2 + 0x28;
    if (*(char *)(*(int *)(param_1 + 0x38) + 0x26) == '\0') goto LAB_000454ac;
LAB_000455b2:
    pcVar3 = " PROTOBUF_DEPRECATED";
  }
  else {
    do {
      uVar10 = *(uint *)(pmVar1 + 0x14);
      if (uVar10 < 0xc) {
        if (uVar10 != 0) {
          iVar4 = memcmp(*(void **)(pmVar1 + 0x10),(map *)&local_38,uVar10);
          goto joined_r0x00045464;
        }
LAB_0004543e:
        iVar4 = uVar10 - 0xb;
      }
      else {
        iVar4 = memcmp(*(void **)(pmVar1 + 0x10),(map *)&local_38,0xb);
joined_r0x00045464:
        if (iVar4 == 0) goto LAB_0004543e;
      }
      if (iVar4 < 0) {
        pmVar8 = *(map **)(pmVar1 + 0xc);
      }
      else {
        pmVar8 = *(map **)(pmVar1 + 8);
        pmVar2 = pmVar1;
      }
      pmVar1 = pmVar8;
    } while (pmVar8 != (map *)0x0);
    if (pmVar9 == pmVar2) goto LAB_00045588;
    uVar10 = *(uint *)(pmVar2 + 0x14);
    if (uVar10 < 0xb) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_0004548a;
      }
LAB_00045492:
      iVar4 = 0xb - uVar10;
    }
    else {
      sVar6 = 0xb;
LAB_0004548a:
      iVar4 = memcmp((map *)&local_38,*(void **)(pmVar2 + 0x10),sVar6);
      if (iVar4 == 0) goto LAB_00045492;
    }
    if (iVar4 < 0) goto LAB_00045588;
    pmVar1 = pmVar2 + 0x28;
    if (*(char *)(*(int *)(param_1 + 0x38) + 0x26) != '\0') goto LAB_000455b2;
LAB_000454ac:
    pcVar3 = "";
  }
  std::__cxx11::string::_M_replace((uint)pmVar1,0,*(char **)(pmVar2 + 0x2c),(uint)pcVar3);
  if (local_40 != (map *)&local_38) {
    operator_delete(local_40);
  }
  local_3c = 6;
  local_34._2_2_ = SUB42(local_34,2) & 0xff00;
  local_38 = 0x67707063;
  local_34 = CONCAT22(local_34._2_2_,0x7465);
  pmVar1 = *(map **)(param_2 + 8);
  pmVar2 = pmVar9;
  local_40 = (map *)&local_38;
  if (*(map **)(param_2 + 8) != (map *)0x0) {
    do {
      uVar10 = *(uint *)(pmVar1 + 0x14);
      if (uVar10 < 7) {
        if (uVar10 != 0) {
          iVar4 = memcmp(*(void **)(pmVar1 + 0x10),(map *)&local_38,uVar10);
          goto joined_r0x00045514;
        }
LAB_000454ee:
        iVar4 = uVar10 - 6;
      }
      else {
        iVar4 = memcmp(*(void **)(pmVar1 + 0x10),(map *)&local_38,6);
joined_r0x00045514:
        if (iVar4 == 0) goto LAB_000454ee;
      }
      if (iVar4 < 0) {
        pmVar8 = *(map **)(pmVar1 + 0xc);
      }
      else {
        pmVar8 = *(map **)(pmVar1 + 8);
        pmVar2 = pmVar1;
      }
      pmVar1 = pmVar8;
    } while (pmVar8 != (map *)0x0);
    bVar11 = pmVar9 != pmVar2;
    pmVar9 = pmVar2;
    if (bVar11) {
      uVar10 = *(uint *)(pmVar2 + 0x14);
      if (uVar10 < 6) {
        if (uVar10 != 0) {
          sVar6 = uVar10;
          goto LAB_00045538;
        }
LAB_00045540:
        iVar4 = 6 - uVar10;
      }
      else {
        sVar6 = 6;
LAB_00045538:
        iVar4 = memcmp((map *)&local_38,*(void **)(pmVar2 + 0x10),sVar6);
        if (iVar4 == 0) goto LAB_00045540;
      }
      if (-1 < iVar4) goto LAB_00045548;
    }
  }
  local_58 = (cpp *)&local_40;
  pmVar2 = (map *)std::
                  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  ::
                  _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                            (param_2,pmVar9,&DAT_00073dc8,&local_58,auStack_5c);
LAB_00045548:
  std::__cxx11::string::_M_replace((uint)(pmVar2 + 0x28),0,*(char **)(pmVar2 + 0x2c),0x73dc4);
  if (local_40 != (map *)&local_38) {
    operator_delete(local_40);
  }
  return;
}
