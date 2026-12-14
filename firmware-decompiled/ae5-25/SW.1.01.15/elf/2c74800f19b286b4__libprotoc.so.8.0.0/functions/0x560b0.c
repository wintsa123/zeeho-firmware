// 功能：实现 InitTemplateVars：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::compiler::java::InitTemplateVars、std::tuple<std::__cxx11::string&&>,std::tuple<>>、memcmp、std::__cxx11::string::_M_assign、operator_delete，使用字符串 "ng_t"，并访问全局量 LAB_000561b0，按多分支选择处理路径。
// 名称：InitTemplateVars
// 地址：0x560b0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::InitTemplateVars(google::protobuf::FieldDescriptor const*,
   std::__cxx11::string const&, std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >*) */

void google::protobuf::compiler::java::InitTemplateVars
               (FieldDescriptor *param_1,string *param_2,map *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  map *pmVar5;
  LogMessage *pLVar6;
  size_t sVar7;
  char *pcVar8;
  uint uVar9;
  map *pmVar10;
  map *pmVar11;
  map *pmVar12;
  bool bVar13;
  map *local_d8;
  uint *local_d4;
  uint *local_c4;
  char *local_c0;
  uint local_bc [4];
  uint *local_ac;
  char *local_a8;
  uint local_a4 [4];
  map *local_94;
  size_t local_90;
  undefined4 local_8c [4];
  uint *local_7c;
  char *local_78;
  uint local_74;
  undefined1 local_70;
  map *local_64;
  size_t local_60;
  uint local_5c;
  undefined2 local_58;
  undefined1 local_56;
  undefined1 local_55;
  char acStack_54 [5];
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  map *local_4c;
  size_t local_48;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;

  pmVar10 = *(map **)(param_3 + 8);
  pmVar12 = param_3 + 4;
  local_44._0_1_ = (map)0x73;
  local_44._1_1_ = 'c';
  local_44._2_1_ = 'o';
  local_44._3_1_ = 'p';
  local_48 = 5;
  local_40._0_1_ = 'e';
  local_40._1_1_ = '\0';
  pmVar5 = pmVar12;
  local_4c = (map *)&local_44;
  if (pmVar10 == (map *)0x0) {
LAB_000561b0:
    local_64 = (map *)&local_4c;
    pmVar5 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_3,pmVar5,&DAT_0007f598,&local_64,&local_7c);
  }
  else {
    do {
      uVar9 = *(uint *)(pmVar10 + 0x14);
      if (uVar9 < 6) {
        if (uVar9 != 0) {
          iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_44,uVar9);
          goto joined_r0x0005610c;
        }
LAB_000560ea:
        iVar2 = uVar9 - 5;
      }
      else {
        iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_44,5);
joined_r0x0005610c:
        if (iVar2 == 0) goto LAB_000560ea;
      }
      if (iVar2 < 0) {
        pmVar11 = *(map **)(pmVar10 + 0xc);
      }
      else {
        pmVar11 = *(map **)(pmVar10 + 8);
        pmVar5 = pmVar10;
      }
      pmVar10 = pmVar11;
    } while (pmVar11 != (map *)0x0);
    if (pmVar12 == pmVar5) goto LAB_000561b0;
    uVar9 = *(uint *)(pmVar5 + 0x14);
    if (uVar9 < 5) {
      if (uVar9 != 0) {
        sVar7 = uVar9;
        goto LAB_00056132;
      }
LAB_0005613a:
      iVar2 = 5 - uVar9;
    }
    else {
      sVar7 = 5;
LAB_00056132:
      iVar2 = memcmp((map *)&local_44,*(void **)(pmVar5 + 0x10),sVar7);
      if (iVar2 == 0) goto LAB_0005613a;
    }
    if (iVar2 < 0) goto LAB_000561b0;
  }
  std::__cxx11::string::_M_assign((string *)(pmVar5 + 0x28));
  if (local_4c != (map *)&local_44) {
    operator_delete(local_4c);
  }
  local_5c = 0x656d616e;
  local_60 = 4;
  local_58 = (ushort)local_58._1_1_ << 8;
  pmVar5 = pmVar12;
  local_64 = (map *)&local_5c;
  if (*(map **)(param_3 + 8) == (map *)0x0) {
LAB_000562d2:
    local_4c = (map *)&local_64;
    pmVar5 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_3,pmVar5,&DAT_0007f598,&local_4c,&local_7c);
  }
  else {
    pmVar10 = *(map **)(param_3 + 8);
    do {
      uVar9 = *(uint *)(pmVar10 + 0x14);
      if (uVar9 < 5) {
        if (uVar9 != 0) {
          iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_5c,uVar9);
          goto joined_r0x000561ac;
        }
LAB_0005618a:
        iVar2 = uVar9 - 4;
      }
      else {
        iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_5c,4);
joined_r0x000561ac:
        if (iVar2 == 0) goto LAB_0005618a;
      }
      if (iVar2 < 0) {
        pmVar11 = *(map **)(pmVar10 + 0xc);
      }
      else {
        pmVar11 = *(map **)(pmVar10 + 8);
        pmVar5 = pmVar10;
      }
      pmVar10 = pmVar11;
    } while (pmVar11 != (map *)0x0);
    if (pmVar12 == pmVar5) goto LAB_000562d2;
    uVar9 = *(uint *)(pmVar5 + 0x14);
    if (uVar9 < 4) {
      if (uVar9 != 0) {
        sVar7 = uVar9;
        goto LAB_000561f8;
      }
LAB_00056200:
      iVar2 = 4 - uVar9;
    }
    else {
      sVar7 = 4;
LAB_000561f8:
      iVar2 = memcmp((map *)&local_5c,*(void **)(pmVar5 + 0x10),sVar7);
      if (iVar2 == 0) goto LAB_00056200;
    }
    if (iVar2 < 0) goto LAB_000562d2;
  }
  UnderscoresToCamelCase_abi_cxx11_((FieldDescriptor *)&local_4c);
  pmVar10 = *(map **)(pmVar5 + 0x28);
  if (local_4c == (map *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pmVar10 = local_44._0_1_;
        pmVar10 = *(map **)(pmVar5 + 0x28);
      }
      else {
        memcpy(pmVar10,(map *)&local_44,local_48);
        pmVar10 = *(map **)(pmVar5 + 0x28);
      }
    }
    *(size_t *)(pmVar5 + 0x2c) = local_48;
    pmVar10[local_48] = (map)0x0;
  }
  else {
    *(map **)(pmVar5 + 0x28) = local_4c;
    if (pmVar10 == pmVar5 + 0x30) {
      *(size_t *)(pmVar5 + 0x2c) = local_48;
      *(uint *)(pmVar5 + 0x30) = local_44;
    }
    else {
      *(size_t *)(pmVar5 + 0x2c) = local_48;
      uVar9 = *(uint *)(pmVar5 + 0x30);
      *(uint *)(pmVar5 + 0x30) = local_44;
      if (pmVar10 != (map *)0x0) {
        local_4c = pmVar10;
        local_44 = uVar9;
        goto LAB_00056246;
      }
    }
    local_4c = (map *)&local_44;
  }
LAB_00056246:
  local_48 = 0;
  *local_4c = (map)0x0;
  if (local_4c != (map *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != (map *)&local_5c) {
    operator_delete(local_64);
  }
  local_5c._0_1_ = (map)0x63;
  local_5c._1_1_ = 'o';
  local_5c._2_1_ = 'n';
  local_5c._3_1_ = 't';
  local_58 = 0x6961;
  builtin_strncpy(acStack_54,"ng_t",4);
  local_4e = 0x65;
  local_4d = 0;
  local_60 = 0xf;
  pmVar5 = pmVar12;
  local_64 = (map *)&local_5c;
  if (*(map **)(param_3 + 8) == (map *)0x0) {
LAB_00056c2a:
    local_4c = (map *)&local_64;
    pmVar5 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_3,pmVar5,&DAT_0007f598,(FieldDescriptor *)&local_4c,&local_7c);
  }
  else {
    pmVar10 = *(map **)(param_3 + 8);
    do {
      uVar9 = *(uint *)(pmVar10 + 0x14);
      if (uVar9 < 0x10) {
        if (uVar9 != 0) {
          iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_5c,uVar9);
          goto joined_r0x000562ce;
        }
LAB_000562aa:
        iVar2 = uVar9 - 0xf;
      }
      else {
        iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_5c,0xf);
joined_r0x000562ce:
        if (iVar2 == 0) goto LAB_000562aa;
      }
      if (iVar2 < 0) {
        pmVar11 = *(map **)(pmVar10 + 0xc);
      }
      else {
        pmVar11 = *(map **)(pmVar10 + 8);
        pmVar5 = pmVar10;
      }
      pmVar10 = pmVar11;
    } while (pmVar11 != (map *)0x0);
    if (pmVar12 == pmVar5) goto LAB_00056c2a;
    uVar9 = *(uint *)(pmVar5 + 0x14);
    if (uVar9 < 0xf) {
      if (uVar9 != 0) {
        sVar7 = uVar9;
        goto LAB_00056332;
      }
LAB_0005633a:
      iVar2 = 0xf - uVar9;
    }
    else {
      sVar7 = 0xf;
LAB_00056332:
      iVar2 = memcmp((map *)&local_5c,*(void **)(pmVar5 + 0x10),sVar7);
      if (iVar2 == 0) goto LAB_0005633a;
    }
    if (iVar2 < 0) goto LAB_00056c2a;
  }
  ClassName_abi_cxx11_((java *)&local_4c,*(Descriptor **)(param_1 + 0x24));
  pmVar10 = *(map **)(pmVar5 + 0x28);
  if (local_4c == (map *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pmVar10 = local_44._0_1_;
        pmVar10 = *(map **)(pmVar5 + 0x28);
      }
      else {
        memcpy(pmVar10,(map *)&local_44,local_48);
        pmVar10 = *(map **)(pmVar5 + 0x28);
      }
    }
    *(size_t *)(pmVar5 + 0x2c) = local_48;
    pmVar10[local_48] = (map)0x0;
  }
  else {
    *(map **)(pmVar5 + 0x28) = local_4c;
    if (pmVar10 == pmVar5 + 0x30) {
      *(size_t *)(pmVar5 + 0x2c) = local_48;
      *(uint *)(pmVar5 + 0x30) = local_44;
    }
    else {
      *(size_t *)(pmVar5 + 0x2c) = local_48;
      uVar9 = *(uint *)(pmVar5 + 0x30);
      *(uint *)(pmVar5 + 0x30) = local_44;
      if (pmVar10 != (map *)0x0) {
        local_4c = pmVar10;
        local_44 = uVar9;
        goto LAB_00056382;
      }
    }
    local_4c = (map *)&local_44;
  }
LAB_00056382:
  local_48 = 0;
  *local_4c = (map)0x0;
  if (local_4c != (map *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != (map *)&local_5c) {
    operator_delete(local_64);
  }
  local_60 = 6;
  local_56 = 0;
  local_5c._0_1_ = (map)0x6e;
  local_5c._1_1_ = 'u';
  local_5c._2_1_ = 'm';
  local_5c._3_1_ = 'b';
  local_58 = 0x7265;
  pmVar5 = pmVar12;
  local_64 = (map *)&local_5c;
  if (*(map **)(param_3 + 8) == (map *)0x0) {
LAB_00056c0c:
    local_4c = (map *)&local_64;
    pmVar5 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_3,pmVar5,&DAT_0007f598,(FieldDescriptor *)&local_4c,&local_7c);
  }
  else {
    pmVar10 = *(map **)(param_3 + 8);
    do {
      uVar9 = *(uint *)(pmVar10 + 0x14);
      if (uVar9 < 7) {
        if (uVar9 != 0) {
          iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_5c,uVar9);
          goto joined_r0x000563fa;
        }
LAB_000563d8:
        iVar2 = uVar9 - 6;
      }
      else {
        iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_5c,6);
joined_r0x000563fa:
        if (iVar2 == 0) goto LAB_000563d8;
      }
      if (iVar2 < 0) {
        pmVar11 = *(map **)(pmVar10 + 0xc);
      }
      else {
        pmVar11 = *(map **)(pmVar10 + 8);
        pmVar5 = pmVar10;
      }
      pmVar10 = pmVar11;
    } while (pmVar11 != (map *)0x0);
    if (pmVar12 == pmVar5) goto LAB_00056c0c;
    uVar9 = *(uint *)(pmVar5 + 0x14);
    if (uVar9 < 6) {
      if (uVar9 != 0) {
        sVar7 = uVar9;
        goto LAB_00056428;
      }
LAB_00056430:
      iVar2 = 6 - uVar9;
    }
    else {
      sVar7 = 6;
LAB_00056428:
      iVar2 = memcmp((map *)&local_5c,*(void **)(pmVar5 + 0x10),sVar7);
      if (iVar2 == 0) goto LAB_00056430;
    }
    if (iVar2 < 0) goto LAB_00056c0c;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_4c);
  pmVar10 = *(map **)(pmVar5 + 0x28);
  if (local_4c == (map *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pmVar10 = local_44._0_1_;
        pmVar10 = *(map **)(pmVar5 + 0x28);
      }
      else {
        memcpy(pmVar10,(map *)&local_44,local_48);
        pmVar10 = *(map **)(pmVar5 + 0x28);
      }
    }
    *(size_t *)(pmVar5 + 0x2c) = local_48;
    pmVar10[local_48] = (map)0x0;
  }
  else {
    *(map **)(pmVar5 + 0x28) = local_4c;
    if (pmVar10 == pmVar5 + 0x30) {
      *(size_t *)(pmVar5 + 0x2c) = local_48;
      *(uint *)(pmVar5 + 0x30) = local_44;
    }
    else {
      *(size_t *)(pmVar5 + 0x2c) = local_48;
      uVar9 = *(uint *)(pmVar5 + 0x30);
      *(uint *)(pmVar5 + 0x30) = local_44;
      if (pmVar10 != (map *)0x0) {
        local_4c = pmVar10;
        local_44 = uVar9;
        goto LAB_00056478;
      }
    }
    local_4c = (map *)&local_44;
  }
LAB_00056478:
  local_48 = 0;
  *local_4c = (map)0x0;
  if (local_4c != (map *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != (map *)&local_5c) {
    operator_delete(local_64);
  }
  local_5c._0_1_ = (map)0x63;
  local_5c._1_1_ = 'o';
  local_5c._2_1_ = 'n';
  local_5c._3_1_ = 's';
  local_58 = 0x6174;
  local_56 = 0x6e;
  builtin_strncpy(acStack_54,"_nam",4);
  local_4f = 0;
  local_60 = 0xd;
  pmVar5 = pmVar12;
  local_64 = (map *)&local_5c;
  if (*(map **)(param_3 + 8) == (map *)0x0) {
LAB_00056bee:
    local_4c = (map *)&local_64;
    pmVar5 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_3,pmVar5,&DAT_0007f598,(FieldDescriptor *)&local_4c,&local_7c);
  }
  else {
    pmVar10 = *(map **)(param_3 + 8);
    do {
      uVar9 = *(uint *)(pmVar10 + 0x14);
      if (uVar9 < 0xe) {
        if (uVar9 != 0) {
          iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_5c,uVar9);
          goto joined_r0x000564fa;
        }
LAB_000564d6:
        iVar2 = uVar9 - 0xd;
      }
      else {
        iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_5c,0xd);
joined_r0x000564fa:
        if (iVar2 == 0) goto LAB_000564d6;
      }
      if (iVar2 < 0) {
        pmVar11 = *(map **)(pmVar10 + 0xc);
      }
      else {
        pmVar11 = *(map **)(pmVar10 + 8);
        pmVar5 = pmVar10;
      }
      pmVar10 = pmVar11;
    } while (pmVar11 != (map *)0x0);
    if (pmVar12 == pmVar5) goto LAB_00056bee;
    uVar9 = *(uint *)(pmVar5 + 0x14);
    if (uVar9 < 0xd) {
      if (uVar9 != 0) {
        sVar7 = uVar9;
        goto LAB_00056528;
      }
LAB_00056530:
      iVar2 = 0xd - uVar9;
    }
    else {
      sVar7 = 0xd;
LAB_00056528:
      iVar2 = memcmp((map *)&local_5c,*(void **)(pmVar5 + 0x10),sVar7);
      if (iVar2 == 0) goto LAB_00056530;
    }
    if (iVar2 < 0) goto LAB_00056bee;
  }
  FieldConstantName_abi_cxx11_((FieldDescriptor *)&local_4c);
  pmVar10 = *(map **)(pmVar5 + 0x28);
  if (local_4c == (map *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pmVar10 = local_44._0_1_;
        pmVar10 = *(map **)(pmVar5 + 0x28);
      }
      else {
        memcpy(pmVar10,(map *)&local_44,local_48);
        pmVar10 = *(map **)(pmVar5 + 0x28);
      }
    }
    *(size_t *)(pmVar5 + 0x2c) = local_48;
    pmVar10[local_48] = (map)0x0;
  }
  else {
    *(map **)(pmVar5 + 0x28) = local_4c;
    if (pmVar10 == pmVar5 + 0x30) {
      *(size_t *)(pmVar5 + 0x2c) = local_48;
      *(uint *)(pmVar5 + 0x30) = local_44;
    }
    else {
      *(size_t *)(pmVar5 + 0x2c) = local_48;
      uVar9 = *(uint *)(pmVar5 + 0x30);
      *(uint *)(pmVar5 + 0x30) = local_44;
      if (pmVar10 != (map *)0x0) {
        local_4c = pmVar10;
        local_44 = uVar9;
        goto LAB_00056576;
      }
    }
    local_4c = (map *)&local_44;
  }
LAB_00056576:
  local_48 = 0;
  *local_4c = (map)0x0;
  if (local_4c != (map *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != (map *)&local_5c) {
    operator_delete(local_64);
  }
  local_60 = 5;
  local_5c._0_1_ = (map)0x69;
  local_5c._1_1_ = 'n';
  local_5c._2_1_ = 'd';
  local_5c._3_1_ = 'e';
  local_58 = 0x78;
  pmVar5 = pmVar12;
  local_64 = (map *)&local_5c;
  if (*(map **)(param_3 + 8) == (map *)0x0) {
LAB_00056c4a:
    local_4c = (map *)&local_64;
    pmVar5 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_3,pmVar5,&DAT_0007f598,(FieldDescriptor *)&local_4c,&local_7c);
  }
  else {
    pmVar10 = *(map **)(param_3 + 8);
    do {
      uVar9 = *(uint *)(pmVar10 + 0x14);
      if (uVar9 < 6) {
        if (uVar9 != 0) {
          iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_5c,uVar9);
          goto joined_r0x000565ee;
        }
LAB_000565cc:
        iVar2 = uVar9 - 5;
      }
      else {
        iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_5c,5);
joined_r0x000565ee:
        if (iVar2 == 0) goto LAB_000565cc;
      }
      if (iVar2 < 0) {
        pmVar11 = *(map **)(pmVar10 + 0xc);
      }
      else {
        pmVar11 = *(map **)(pmVar10 + 8);
        pmVar5 = pmVar10;
      }
      pmVar10 = pmVar11;
    } while (pmVar11 != (map *)0x0);
    if (pmVar12 == pmVar5) goto LAB_00056c4a;
    uVar9 = *(uint *)(pmVar5 + 0x14);
    if (uVar9 < 5) {
      if (uVar9 != 0) {
        sVar7 = uVar9;
        goto LAB_0005661c;
      }
LAB_00056624:
      iVar2 = 5 - uVar9;
    }
    else {
      sVar7 = 5;
LAB_0005661c:
      iVar2 = memcmp((map *)&local_5c,*(void **)(pmVar5 + 0x10),sVar7);
      if (iVar2 == 0) goto LAB_00056624;
    }
    if (iVar2 < 0) goto LAB_00056c4a;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_4c);
  pmVar10 = *(map **)(pmVar5 + 0x28);
  if (local_4c == (map *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pmVar10 = local_44._0_1_;
        pmVar10 = *(map **)(pmVar5 + 0x28);
      }
      else {
        memcpy(pmVar10,(map *)&local_44,local_48);
        pmVar10 = *(map **)(pmVar5 + 0x28);
      }
    }
    *(size_t *)(pmVar5 + 0x2c) = local_48;
    pmVar10[local_48] = (map)0x0;
  }
  else {
    *(map **)(pmVar5 + 0x28) = local_4c;
    if (pmVar10 == pmVar5 + 0x30) {
      *(size_t *)(pmVar5 + 0x2c) = local_48;
      *(uint *)(pmVar5 + 0x30) = local_44;
    }
    else {
      *(size_t *)(pmVar5 + 0x2c) = local_48;
      uVar9 = *(uint *)(pmVar5 + 0x30);
      *(uint *)(pmVar5 + 0x30) = local_44;
      if (pmVar10 != (map *)0x0) {
        local_4c = pmVar10;
        local_44 = uVar9;
        goto LAB_00056690;
      }
    }
    local_4c = (map *)&local_44;
  }
LAB_00056690:
  local_48 = 0;
  *local_4c = (map)0x0;
  if (local_4c != (map *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != (map *)&local_5c) {
    operator_delete(local_64);
  }
  local_60 = 7;
  local_55 = 0;
  local_5c._0_1_ = (map)0x64;
  local_5c._1_1_ = 'e';
  local_5c._2_1_ = 'f';
  local_5c._3_1_ = 'a';
  local_58 = 0x6c75;
  local_56 = 0x74;
  pmVar5 = pmVar12;
  local_64 = (map *)&local_5c;
  if (*(map **)(param_3 + 8) == (map *)0x0) {
LAB_00056ce8:
    local_4c = (map *)&local_64;
    pmVar5 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_3,pmVar5,&DAT_0007f598,(FieldDescriptor *)&local_4c,&local_7c);
    iVar2 = *(int *)(param_1 + 0x1c);
  }
  else {
    pmVar10 = *(map **)(param_3 + 8);
    do {
      uVar9 = *(uint *)(pmVar10 + 0x14);
      if (uVar9 < 8) {
        if (uVar9 != 0) {
          iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_5c,uVar9);
          goto joined_r0x0005670e;
        }
LAB_000566ec:
        iVar2 = uVar9 - 7;
      }
      else {
        iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_5c,7);
joined_r0x0005670e:
        if (iVar2 == 0) goto LAB_000566ec;
      }
      if (iVar2 < 0) {
        pmVar11 = *(map **)(pmVar10 + 0xc);
      }
      else {
        pmVar11 = *(map **)(pmVar10 + 8);
        pmVar5 = pmVar10;
      }
      pmVar10 = pmVar11;
    } while (pmVar11 != (map *)0x0);
    if (pmVar12 == pmVar5) goto LAB_00056ce8;
    uVar9 = *(uint *)(pmVar5 + 0x14);
    if (uVar9 < 7) {
      if (uVar9 != 0) {
        sVar7 = uVar9;
        goto LAB_0005673c;
      }
LAB_00056744:
      iVar2 = 7 - uVar9;
    }
    else {
      sVar7 = 7;
LAB_0005673c:
      iVar2 = memcmp((map *)&local_5c,*(void **)(pmVar5 + 0x10),sVar7);
      if (iVar2 == 0) goto LAB_00056744;
    }
    if (iVar2 < 0) goto LAB_00056ce8;
    iVar2 = *(int *)(param_1 + 0x1c);
  }
  if (iVar2 == 3) {
    local_48 = 0;
    local_44 = local_44 & 0xffffff00;
    pmVar10 = *(map **)(pmVar5 + 0x28);
    local_4c = (map *)&local_44;
    goto LAB_00056d1c;
  }
  DefaultValue_abi_cxx11_((java *)&local_4c,param_1);
  pmVar10 = *(map **)(pmVar5 + 0x28);
  if (local_4c == (map *)&local_44) goto LAB_00057728;
  if (pmVar10 == pmVar5 + 0x30) {
    *(map **)(pmVar5 + 0x28) = local_4c;
    *(size_t *)(pmVar5 + 0x2c) = local_48;
    *(uint *)(pmVar5 + 0x30) = local_44;
  }
  else {
    *(map **)(pmVar5 + 0x28) = local_4c;
    uVar9 = *(uint *)(pmVar5 + 0x30);
    *(size_t *)(pmVar5 + 0x2c) = local_48;
    *(uint *)(pmVar5 + 0x30) = local_44;
    if (pmVar10 != (map *)0x0) {
      local_4c = pmVar10;
      local_44 = uVar9;
      goto LAB_00056796;
    }
  }
  local_4c = (map *)&local_44;
LAB_00056796:
  do {
    local_d8 = (map *)&local_5c;
    local_48 = 0;
    *local_4c = (map)0x0;
    if (local_4c != (map *)&local_44) {
      operator_delete(local_4c);
    }
    if (local_64 != local_d8) {
      operator_delete(local_64);
    }
    local_64 = local_d8;
    local_5c._0_1_ = (map)0x74;
    local_5c._1_1_ = 'y';
    local_5c._2_1_ = 'p';
    local_5c._3_1_ = 'e';
    local_58 = 0x635f;
    local_56 = 0x6f;
    local_55 = 0x6e;
    builtin_strncpy(acStack_54,"stan",4);
    local_4f = 0;
    local_60 = 0xd;
    pmVar5 = pmVar12;
    if (*(map **)(param_3 + 8) == (map *)0x0) {
LAB_00056bd0:
      local_4c = (map *)&local_64;
      pmVar5 = (map *)std::
                      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      ::
                      _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                                (param_3,pmVar5,&DAT_0007f598,(FieldDescriptor *)&local_4c,&local_7c
                                );
    }
    else {
      pmVar10 = *(map **)(param_3 + 8);
      do {
        uVar9 = *(uint *)(pmVar10 + 0x14);
        if (uVar9 < 0xe) {
          if (uVar9 != 0) {
            iVar2 = memcmp(*(void **)(pmVar10 + 0x10),local_d8,uVar9);
            goto joined_r0x00056818;
          }
LAB_000567f4:
          iVar2 = uVar9 - 0xd;
        }
        else {
          iVar2 = memcmp(*(void **)(pmVar10 + 0x10),local_d8,0xd);
joined_r0x00056818:
          if (iVar2 == 0) goto LAB_000567f4;
        }
        if (iVar2 < 0) {
          pmVar11 = *(map **)(pmVar10 + 0xc);
        }
        else {
          pmVar11 = *(map **)(pmVar10 + 8);
          pmVar5 = pmVar10;
        }
        pmVar10 = pmVar11;
      } while (pmVar11 != (map *)0x0);
      if (pmVar12 == pmVar5) goto LAB_00056bd0;
      uVar9 = *(uint *)(pmVar5 + 0x14);
      if (uVar9 < 0xd) {
        if (uVar9 != 0) {
          sVar7 = uVar9;
          goto LAB_00056846;
        }
LAB_0005684e:
        iVar2 = 0xd - uVar9;
      }
      else {
        sVar7 = 0xd;
LAB_00056846:
        iVar2 = memcmp(local_d8,*(void **)(pmVar5 + 0x10),sVar7);
        if (iVar2 == 0) goto LAB_0005684e;
      }
      if (iVar2 < 0) goto LAB_00056bd0;
    }
    uVar3 = GetType(param_1);
    switch(uVar3) {
    case 1:
      pcVar8 = "DOUBLE";
      break;
    case 2:
      pcVar8 = "FLOAT";
      break;
    case 3:
      pcVar8 = "INT64";
      break;
    case 4:
      pcVar8 = "UINT64";
      break;
    case 5:
      pcVar8 = "INT32";
      break;
    case 6:
      pcVar8 = "FIXED64";
      break;
    case 7:
      pcVar8 = "FIXED32";
      break;
    case 8:
      pcVar8 = "BOOL";
      break;
    case 9:
      pcVar8 = "STRING";
      break;
    case 10:
      pcVar8 = "GROUP";
      break;
    case 0xb:
      pcVar8 = "MESSAGE";
      break;
    case 0xc:
      pcVar8 = "BYTES";
      break;
    case 0xd:
      pcVar8 = "UINT32";
      break;
    case 0xe:
      pcVar8 = "ENUM";
      break;
    case 0xf:
      pcVar8 = "SFIXED32";
      break;
    case 0x10:
      pcVar8 = "SFIXED64";
      break;
    case 0x11:
      pcVar8 = "SINT32";
      break;
    case 0x12:
      pcVar8 = "SINT64";
      break;
    default:
      google::protobuf::internal::LogMessage::LogMessage
                ((LogMessage *)&local_4c,3,"google/protobuf/compiler/java/java_extension.cc",0x49);
      pLVar6 = (LogMessage *)
               google::protobuf::internal::LogMessage::operator<<
                         ((LogMessage *)&local_4c,"Can\'t get here.");
      google::protobuf::internal::LogFinisher::operator=((LogFinisher *)&local_7c,pLVar6);
      google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
      strlen((char *)0x0);
      pcVar8 = (char *)0x0;
    }
    local_d8 = (map *)&local_5c;
    std::__cxx11::string::_M_replace((uint)(pmVar5 + 0x28),0,*(char **)(pmVar5 + 0x2c),(uint)pcVar8)
    ;
    if (local_64 != local_d8) {
      operator_delete(local_64);
    }
    local_48 = 6;
    local_40._2_2_ = SUB42(local_40,2) & 0xff00;
    local_44._0_1_ = (map)0x70;
    local_44._1_1_ = 'a';
    local_44._2_1_ = 'c';
    local_44._3_1_ = 'k';
    local_40 = CONCAT22(local_40._2_2_,0x6465);
    pmVar5 = pmVar12;
    local_4c = (map *)&local_44;
    if (*(map **)(param_3 + 8) == (map *)0x0) {
LAB_00056d44:
      local_64 = (map *)&local_4c;
      pmVar5 = (map *)std::
                      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      ::
                      _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                                (param_3,pmVar5,&DAT_0007f598,&local_64,&local_7c);
      pmVar10 = pmVar5 + 0x28;
      if (*(char *)(*(int *)(param_1 + 0x38) + 0x24) == '\0') goto LAB_00056966;
LAB_00056d70:
      pcVar8 = "true";
    }
    else {
      pmVar10 = *(map **)(param_3 + 8);
      do {
        uVar9 = *(uint *)(pmVar10 + 0x14);
        if (uVar9 < 7) {
          if (uVar9 != 0) {
            iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_44,uVar9);
            goto joined_r0x0005690c;
          }
LAB_000568ea:
          iVar2 = uVar9 - 6;
        }
        else {
          iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_44,6);
joined_r0x0005690c:
          if (iVar2 == 0) goto LAB_000568ea;
        }
        if (iVar2 < 0) {
          pmVar11 = *(map **)(pmVar10 + 0xc);
        }
        else {
          pmVar11 = *(map **)(pmVar10 + 8);
          pmVar5 = pmVar10;
        }
        pmVar10 = pmVar11;
      } while (pmVar11 != (map *)0x0);
      if (pmVar12 == pmVar5) goto LAB_00056d44;
      uVar9 = *(uint *)(pmVar5 + 0x14);
      if (uVar9 < 6) {
        if (uVar9 != 0) {
          sVar7 = uVar9;
          goto LAB_00056942;
        }
LAB_0005694a:
        iVar2 = 6 - uVar9;
      }
      else {
        sVar7 = 6;
LAB_00056942:
        iVar2 = memcmp((map *)&local_44,*(void **)(pmVar5 + 0x10),sVar7);
        if (iVar2 == 0) goto LAB_0005694a;
      }
      if (iVar2 < 0) goto LAB_00056d44;
      pmVar10 = pmVar5 + 0x28;
      if (*(char *)(*(int *)(param_1 + 0x38) + 0x24) != '\0') goto LAB_00056d70;
LAB_00056966:
      pcVar8 = "false";
    }
    std::__cxx11::string::_M_replace((uint)pmVar10,0,*(char **)(pmVar5 + 0x2c),(uint)pcVar8);
    if (local_4c != (map *)&local_44) {
      operator_delete(local_4c);
    }
    local_44._0_1_ = (map)0x65;
    local_44._1_1_ = 'n';
    local_44._2_1_ = 'u';
    local_44._3_1_ = 'm';
    local_40._0_1_ = '_';
    local_40._1_1_ = 'm';
    local_40._2_1_ = 'a';
    local_40._3_1_ = 'p';
    local_48 = 8;
    local_3c = local_3c & 0xffffff00;
    pmVar5 = pmVar12;
    local_4c = (map *)&local_44;
    if (*(map **)(param_3 + 8) == (map *)0x0) {
LAB_00056d28:
      local_64 = (map *)&local_4c;
      pmVar5 = (map *)std::
                      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      ::
                      _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                                (param_3,pmVar5,&DAT_0007f598,&local_64,&local_7c);
    }
    else {
      pmVar10 = *(map **)(param_3 + 8);
      do {
        uVar9 = *(uint *)(pmVar10 + 0x14);
        if (uVar9 < 9) {
          if (uVar9 != 0) {
            iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_44,uVar9);
            goto joined_r0x000569da;
          }
LAB_000569b6:
          iVar2 = uVar9 - 8;
        }
        else {
          iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_44,8);
joined_r0x000569da:
          if (iVar2 == 0) goto LAB_000569b6;
        }
        if (iVar2 < 0) {
          pmVar11 = *(map **)(pmVar10 + 0xc);
        }
        else {
          pmVar11 = *(map **)(pmVar10 + 8);
          pmVar5 = pmVar10;
        }
        pmVar10 = pmVar11;
      } while (pmVar11 != (map *)0x0);
      if (pmVar12 == pmVar5) goto LAB_00056d28;
      uVar9 = *(uint *)(pmVar5 + 0x14);
      if (uVar9 < 8) {
        if (uVar9 != 0) {
          sVar7 = uVar9;
          goto LAB_00056a0a;
        }
LAB_00056a12:
        iVar2 = 8 - uVar9;
      }
      else {
        sVar7 = 8;
LAB_00056a0a:
        iVar2 = memcmp((map *)&local_44,*(void **)(pmVar5 + 0x10),sVar7);
        if (iVar2 == 0) goto LAB_00056a12;
      }
      if (iVar2 < 0) goto LAB_00056d28;
    }
    std::__cxx11::string::_M_replace((uint)(pmVar5 + 0x28),0,*(char **)(pmVar5 + 0x2c),0x7efbc);
    if (local_4c != (map *)&local_44) {
      operator_delete(local_4c);
    }
    local_44._0_1_ = (map)0x70;
    local_44._1_1_ = 'r';
    local_44._2_1_ = 'o';
    local_44._3_1_ = 't';
    local_40._0_1_ = 'o';
    local_40._1_1_ = 't';
    local_40._2_1_ = 'y';
    local_40._3_1_ = 'p';
    local_48 = 9;
    local_3c = CONCAT22(local_3c._2_2_,0x65);
    pmVar5 = pmVar12;
    local_4c = (map *)&local_44;
    if (*(map **)(param_3 + 8) == (map *)0x0) {
LAB_00056d7a:
      local_64 = (map *)&local_4c;
      pmVar5 = (map *)std::
                      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      ::
                      _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                                (param_3,pmVar5,&DAT_0007f598,&local_64,&local_7c);
    }
    else {
      pmVar10 = *(map **)(param_3 + 8);
      do {
        uVar9 = *(uint *)(pmVar10 + 0x14);
        if (uVar9 < 10) {
          if (uVar9 != 0) {
            iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_44,uVar9);
            goto joined_r0x00056a9a;
          }
LAB_00056a76:
          iVar2 = uVar9 - 9;
        }
        else {
          iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_44,9);
joined_r0x00056a9a:
          if (iVar2 == 0) goto LAB_00056a76;
        }
        if (iVar2 < 0) {
          pmVar11 = *(map **)(pmVar10 + 0xc);
        }
        else {
          pmVar11 = *(map **)(pmVar10 + 8);
          pmVar5 = pmVar10;
        }
        pmVar10 = pmVar11;
      } while (pmVar11 != (map *)0x0);
      if (pmVar12 == pmVar5) goto LAB_00056d7a;
      uVar9 = *(uint *)(pmVar5 + 0x14);
      if (uVar9 < 9) {
        if (uVar9 != 0) {
          sVar7 = uVar9;
          goto LAB_00056aca;
        }
LAB_00056ad2:
        iVar2 = 9 - uVar9;
      }
      else {
        sVar7 = 9;
LAB_00056aca:
        iVar2 = memcmp((map *)&local_44,*(void **)(pmVar5 + 0x10),sVar7);
        if (iVar2 == 0) goto LAB_00056ad2;
      }
      if (iVar2 < 0) goto LAB_00056d7a;
    }
    std::__cxx11::string::_M_replace((uint)(pmVar5 + 0x28),0,*(char **)(pmVar5 + 0x2c),0x7efbc);
    if (local_4c != (map *)&local_44) {
      operator_delete(local_4c);
    }
    iVar2 = GetJavaType(param_1);
    local_c0 = (char *)0x0;
    local_bc[0] = local_bc[0] & 0xffffff00;
    local_c4 = local_bc;
    if (iVar2 == 7) {
      ClassName_abi_cxx11_((java *)&local_7c,*(EnumDescriptor **)(param_1 + 0x30));
      uVar9 = local_bc[0];
      puVar1 = local_c4;
      if (local_7c == &local_74) {
        if (local_78 != (char *)0x0) {
          if (local_78 == (char *)0x1) {
            *(undefined1 *)local_c4 = (undefined1)local_74;
          }
          else {
            memcpy(local_c4,&local_74,(size_t)local_78);
          }
        }
        *(char *)((int)local_c4 + (int)local_78) = '\0';
        local_c0 = local_78;
      }
      else {
        bVar13 = local_c4 == local_bc;
        local_c4 = local_7c;
        local_c0 = local_78;
        if ((bVar13) || (local_bc[0] = local_74, puVar1 == (uint *)0x0)) {
          local_bc[0] = local_74;
          local_7c = &local_74;
        }
        else {
          local_7c = puVar1;
          local_74 = uVar9;
        }
      }
      local_d4 = &local_74;
      local_78 = (char *)0x0;
      *(undefined1 *)local_7c = 0;
      if (local_7c != local_d4) {
        operator_delete(local_7c);
      }
      local_44._0_1_ = (map)0x65;
      local_44._1_1_ = 'n';
      local_44._2_1_ = 'u';
      local_44._3_1_ = 'm';
      local_40._0_1_ = '_';
      local_40._1_1_ = 'm';
      local_40._2_1_ = 'a';
      local_40._3_1_ = 'p';
      local_48 = 8;
      local_3c = local_3c & 0xffffff00;
      pmVar5 = pmVar12;
      local_4c = (map *)&local_44;
      if (*(map **)(param_3 + 8) == (map *)0x0) {
LAB_00057594:
        local_64 = (map *)&local_4c;
        pmVar5 = (map *)std::
                        _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                        ::
                        _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                                  (param_3,pmVar5,&DAT_0007f598,&local_64,(java *)&local_7c);
      }
      else {
        pmVar10 = *(map **)(param_3 + 8);
        do {
          uVar9 = *(uint *)(pmVar10 + 0x14);
          if (uVar9 < 9) {
            if (uVar9 != 0) {
              iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_44,uVar9);
              goto joined_r0x0005712a;
            }
LAB_00057100:
            iVar2 = uVar9 - 8;
          }
          else {
            iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_44,8);
joined_r0x0005712a:
            if (iVar2 == 0) goto LAB_00057100;
          }
          if (iVar2 < 0) {
            pmVar11 = *(map **)(pmVar10 + 0xc);
          }
          else {
            pmVar11 = *(map **)(pmVar10 + 8);
            pmVar5 = pmVar10;
          }
          pmVar10 = pmVar11;
        } while (pmVar11 != (map *)0x0);
        if (pmVar12 == pmVar5) goto LAB_00057594;
        uVar9 = *(uint *)(pmVar5 + 0x14);
        if (uVar9 < 8) {
          if (uVar9 != 0) {
            sVar7 = uVar9;
            goto LAB_00057416;
          }
LAB_0005741e:
          iVar2 = 8 - uVar9;
        }
        else {
          sVar7 = 8;
LAB_00057416:
          iVar2 = memcmp((map *)&local_44,*(void **)(pmVar5 + 0x10),sVar7);
          if (iVar2 == 0) goto LAB_0005741e;
        }
        if (iVar2 < 0) goto LAB_00057594;
      }
      local_d8 = (map *)&local_5c;
      local_64 = local_d8;
      std::__cxx11::string::_M_construct<char*>(&local_64,local_c4,local_c0 + (int)local_c4,0);
      if (0x15 < 0x3fffffff - local_60) {
        std::__cxx11::string::_M_append((char *)&local_64,0x7efe8);
        pmVar10 = *(map **)(pmVar5 + 0x28);
        if (local_64 == local_d8) {
          if (local_60 != 0) {
            if (local_60 == 1) {
              *pmVar10 = local_5c._0_1_;
              pmVar10 = *(map **)(pmVar5 + 0x28);
            }
            else {
              memcpy(pmVar10,local_d8,local_60);
              pmVar10 = *(map **)(pmVar5 + 0x28);
            }
          }
          *(size_t *)(pmVar5 + 0x2c) = local_60;
          pmVar10[local_60] = (map)0x0;
        }
        else {
          *(map **)(pmVar5 + 0x28) = local_64;
          if (pmVar10 == pmVar5 + 0x30) {
            *(size_t *)(pmVar5 + 0x2c) = local_60;
            *(uint *)(pmVar5 + 0x30) = local_5c;
          }
          else {
            *(size_t *)(pmVar5 + 0x2c) = local_60;
            uVar9 = *(uint *)(pmVar5 + 0x30);
            *(uint *)(pmVar5 + 0x30) = local_5c;
            if (pmVar10 != (map *)0x0) {
              local_64 = pmVar10;
              local_5c = uVar9;
              goto LAB_00057494;
            }
          }
          local_64 = local_d8;
        }
LAB_00057494:
        local_d8 = (map *)&local_5c;
        local_60 = 0;
        *local_64 = (map)0x0;
        if (local_64 != local_d8) {
          operator_delete(local_64);
        }
        if (local_4c != (map *)&local_44) goto LAB_000574ae;
        goto LAB_00056db2;
      }
    }
    else {
      if (iVar2 == 8) {
        ClassName_abi_cxx11_((java *)&local_ac,*(Descriptor **)(param_1 + 0x2c));
        uVar9 = local_bc[0];
        puVar1 = local_c4;
        if (local_ac == local_a4) {
          if (local_a8 != (char *)0x0) {
            if (local_a8 == (char *)0x1) {
              *(undefined1 *)local_c4 = (undefined1)local_a4[0];
            }
            else {
              memcpy(local_c4,local_a4,(size_t)local_a8);
            }
          }
          *(char *)((int)local_c4 + (int)local_a8) = '\0';
          local_c0 = local_a8;
        }
        else {
          bVar13 = local_c4 == local_bc;
          local_c4 = local_ac;
          local_c0 = local_a8;
          if ((bVar13) || (local_bc[0] = local_a4[0], puVar1 == (uint *)0x0)) {
            local_bc[0] = local_a4[0];
            local_ac = local_a4;
          }
          else {
            local_ac = puVar1;
            local_a4[0] = uVar9;
          }
        }
        local_a8 = (char *)0x0;
        *(undefined1 *)local_ac = 0;
        if (local_ac != local_a4) {
          operator_delete(local_ac);
        }
        local_44._0_1_ = (map)0x70;
        local_44._1_1_ = 'r';
        local_44._2_1_ = 'o';
        local_44._3_1_ = 't';
        local_40._0_1_ = 'o';
        local_40._1_1_ = 't';
        local_40._2_1_ = 'y';
        local_40._3_1_ = 'p';
        local_48 = 9;
        local_3c = CONCAT22(local_3c._2_2_,0x65);
        pmVar5 = pmVar12;
        local_4c = (map *)&local_44;
        if (*(map **)(param_3 + 8) == (map *)0x0) {
LAB_0005757a:
          local_64 = (map *)&local_4c;
          pmVar5 = (map *)std::
                          _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          ::
                          _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                                    (param_3,pmVar5,&DAT_0007f598,&local_64,&local_7c);
        }
        else {
          pmVar10 = *(map **)(param_3 + 8);
          do {
            uVar9 = *(uint *)(pmVar10 + 0x14);
            if (uVar9 < 10) {
              if (uVar9 != 0) {
                iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_44,uVar9);
                goto joined_r0x00056bcc;
              }
LAB_00056ba2:
              iVar2 = uVar9 - 9;
            }
            else {
              iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_44,9);
joined_r0x00056bcc:
              if (iVar2 == 0) goto LAB_00056ba2;
            }
            if (iVar2 < 0) {
              pmVar11 = *(map **)(pmVar10 + 0xc);
            }
            else {
              pmVar11 = *(map **)(pmVar10 + 8);
              pmVar5 = pmVar10;
            }
            pmVar10 = pmVar11;
          } while (pmVar11 != (map *)0x0);
          if (pmVar12 == pmVar5) goto LAB_0005757a;
          uVar9 = *(uint *)(pmVar5 + 0x14);
          if (uVar9 < 9) {
            if (uVar9 != 0) {
              sVar7 = uVar9;
              goto LAB_000574ca;
            }
LAB_000574d2:
            iVar2 = 9 - uVar9;
          }
          else {
            sVar7 = 9;
LAB_000574ca:
            iVar2 = memcmp((map *)&local_44,*(void **)(pmVar5 + 0x10),sVar7);
            if (iVar2 == 0) goto LAB_000574d2;
          }
          if (iVar2 < 0) goto LAB_0005757a;
        }
        local_94 = (map *)local_8c;
        std::__cxx11::string::_M_construct<char*>(&local_94,local_c4,local_c0 + (int)local_c4,0);
        if (0x14 < 0x3fffffff - local_90) {
          std::__cxx11::string::_M_append((char *)&local_94,0x7efd0);
          pmVar10 = *(map **)(pmVar5 + 0x28);
          if (local_94 == (map *)local_8c) {
            if (local_90 != 0) {
              if (local_90 == 1) {
                *pmVar10 = local_8c[0]._0_1_;
                pmVar10 = *(map **)(pmVar5 + 0x28);
              }
              else {
                memcpy(pmVar10,(map *)local_8c,local_90);
                pmVar10 = *(map **)(pmVar5 + 0x28);
              }
            }
            *(size_t *)(pmVar5 + 0x2c) = local_90;
            pmVar10[local_90] = (map)0x0;
          }
          else {
            *(map **)(pmVar5 + 0x28) = local_94;
            *(size_t *)(pmVar5 + 0x2c) = local_90;
            if (pmVar10 == pmVar5 + 0x30) {
              *(undefined4 *)(pmVar5 + 0x30) = local_8c[0];
            }
            else {
              uVar3 = *(undefined4 *)(pmVar5 + 0x30);
              *(undefined4 *)(pmVar5 + 0x30) = local_8c[0];
              if (pmVar10 != (map *)0x0) {
                local_94 = pmVar10;
                local_8c[0] = uVar3;
                goto LAB_00057542;
              }
            }
            local_94 = (map *)local_8c;
          }
LAB_00057542:
          local_90 = 0;
          *local_94 = (map)0x0;
          if (local_94 != (map *)local_8c) {
            operator_delete(local_94);
          }
          if (local_4c == (map *)&local_44) goto LAB_00056db2;
LAB_000574ae:
          operator_delete(local_4c);
          goto LAB_00056db2;
        }
      }
      else {
        pcVar8 = (char *)BoxedPrimitiveTypeName();
        strlen(pcVar8);
        std::__cxx11::string::_M_replace((uint)&local_c4,0,local_c0,(uint)pcVar8);
LAB_00056db2:
        local_d4 = &local_74;
        local_d8 = (map *)&local_5c;
        local_74 = 0x65707974;
        local_7c = local_d4;
        local_78 = (char *)0x4;
        local_70 = 0;
        pmVar5 = pmVar12;
        if (*(map **)(param_3 + 8) == (map *)0x0) {
LAB_00056f84:
          local_4c = (map *)&local_7c;
          pmVar5 = (map *)std::
                          _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          ::
                          _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                                    (param_3,pmVar5,&DAT_0007f598,(FieldDescriptor *)&local_4c,
                                     &local_64);
          iVar2 = *(int *)(param_1 + 0x1c);
        }
        else {
          pmVar10 = *(map **)(param_3 + 8);
          do {
            uVar9 = *(uint *)(pmVar10 + 0x14);
            if (uVar9 < 5) {
              if (uVar9 != 0) {
                iVar2 = memcmp(*(void **)(pmVar10 + 0x10),local_d4,uVar9);
                goto joined_r0x00056e08;
              }
LAB_00056de6:
              iVar2 = uVar9 - 4;
            }
            else {
              iVar2 = memcmp(*(void **)(pmVar10 + 0x10),local_d4,4);
joined_r0x00056e08:
              if (iVar2 == 0) goto LAB_00056de6;
            }
            if (iVar2 < 0) {
              pmVar11 = *(map **)(pmVar10 + 0xc);
            }
            else {
              pmVar11 = *(map **)(pmVar10 + 8);
              pmVar5 = pmVar10;
            }
            pmVar10 = pmVar11;
          } while (pmVar11 != (map *)0x0);
          if (pmVar12 == pmVar5) goto LAB_00056f84;
          uVar9 = *(uint *)(pmVar5 + 0x14);
          if (uVar9 < 4) {
            if (uVar9 != 0) {
              sVar7 = uVar9;
              goto LAB_00056e3a;
            }
LAB_00056e42:
            iVar2 = 4 - uVar9;
          }
          else {
            sVar7 = 4;
LAB_00056e3a:
            iVar2 = memcmp(local_d4,*(void **)(pmVar5 + 0x10),sVar7);
            if (iVar2 == 0) goto LAB_00056e42;
          }
          if (iVar2 < 0) goto LAB_00056f84;
          iVar2 = *(int *)(param_1 + 0x1c);
        }
        if (iVar2 != 3) {
          local_4c = (map *)&local_44;
          std::__cxx11::string::_M_construct<char*>
                    ((FieldDescriptor *)&local_4c,local_c4,local_c0 + (int)local_c4,0);
          bVar13 = false;
          pmVar10 = *(map **)(pmVar5 + 0x28);
          goto joined_r0x00057038;
        }
        local_64 = local_d8;
        local_60 = 0;
        local_5c = local_5c & 0xffffff00;
        std::__cxx11::string::reserve((uint)&local_64);
        if (0x3fffffff - local_60 < 0xf) {
          std::__throw_length_error("basic_string::append");
        }
        else {
          std::__cxx11::string::_M_append((char *)&local_64,0x7f000);
          std::__cxx11::string::_M_append((char *)&local_64,(uint)local_c4);
          if (local_60 != 0x3fffffff) break;
        }
        std::__throw_length_error("basic_string::append");
      }
      std::__throw_length_error("basic_string::append");
    }
    pmVar10 = (map *)std::__throw_length_error("basic_string::append");
LAB_00057728:
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pmVar10 = local_44._0_1_;
        pmVar10 = *(map **)(pmVar5 + 0x28);
      }
      else {
        memcpy(pmVar10,&local_44,local_48);
        pmVar10 = *(map **)(pmVar5 + 0x28);
      }
    }
LAB_00056d1c:
    *(size_t *)(pmVar5 + 0x2c) = local_48;
    pmVar10[local_48] = (map)0x0;
  } while( true );
  puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_64,0x83378);
  pmVar10 = (map *)(puVar4 + 2);
  if ((map *)*puVar4 == pmVar10) {
    local_44 = *(uint *)pmVar10;
    local_40 = puVar4[3];
    local_3c = puVar4[4];
    local_38 = puVar4[5];
    local_4c = (map *)&local_44;
  }
  else {
    local_44 = puVar4[2];
    local_4c = (map *)*puVar4;
  }
  local_48 = puVar4[1];
  bVar13 = true;
  *(undefined1 *)(puVar4 + 2) = 0;
  *puVar4 = pmVar10;
  puVar4[1] = 0;
  pmVar10 = *(map **)(pmVar5 + 0x28);
joined_r0x00057038:
  if (local_4c == (map *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pmVar10 = local_44._0_1_;
        pmVar10 = *(map **)(pmVar5 + 0x28);
      }
      else {
        memcpy(pmVar10,(map *)&local_44,local_48);
        pmVar10 = *(map **)(pmVar5 + 0x28);
      }
    }
    *(size_t *)(pmVar5 + 0x2c) = local_48;
    pmVar10[local_48] = (map)0x0;
  }
  else {
    *(map **)(pmVar5 + 0x28) = local_4c;
    if (pmVar10 == pmVar5 + 0x30) {
      *(size_t *)(pmVar5 + 0x2c) = local_48;
      *(uint *)(pmVar5 + 0x30) = local_44;
    }
    else {
      *(size_t *)(pmVar5 + 0x2c) = local_48;
      uVar9 = *(uint *)(pmVar5 + 0x30);
      *(uint *)(pmVar5 + 0x30) = local_44;
      if (pmVar10 != (map *)0x0) {
        local_4c = pmVar10;
        local_44 = uVar9;
        goto LAB_00056ea0;
      }
    }
    local_4c = (map *)&local_44;
  }
LAB_00056ea0:
  local_48 = 0;
  *local_4c = (map)0x0;
  if (local_4c != (map *)&local_44) {
    operator_delete(local_4c);
  }
  if ((bVar13) && (local_64 != local_d8)) {
    operator_delete(local_64);
  }
  if (local_7c != local_d4) {
    operator_delete(local_7c);
  }
  pmVar10 = *(map **)(param_3 + 8);
  local_44._0_1_ = (map)0x73;
  local_44._1_1_ = 'i';
  local_44._2_1_ = 'n';
  local_44._3_1_ = 'g';
  local_40._0_1_ = 'u';
  local_40._1_1_ = 'l';
  local_40._2_1_ = 'a';
  local_40._3_1_ = 'r';
  local_3c._0_1_ = '_';
  local_3c._1_1_ = 't';
  local_3c._2_1_ = 'y';
  local_3c._3_1_ = 'p';
  local_38 = CONCAT22(local_38._2_2_,0x65);
  local_48 = 0xd;
  pmVar5 = pmVar12;
  local_4c = (map *)&local_44;
  if (pmVar10 != (map *)0x0) {
    do {
      uVar9 = *(uint *)(pmVar10 + 0x14);
      if (uVar9 < 0xe) {
        if (uVar9 != 0) {
          iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_44,uVar9);
          goto joined_r0x00056f26;
        }
LAB_00056f02:
        iVar2 = uVar9 - 0xd;
      }
      else {
        iVar2 = memcmp(*(void **)(pmVar10 + 0x10),(map *)&local_44,0xd);
joined_r0x00056f26:
        if (iVar2 == 0) goto LAB_00056f02;
      }
      if (iVar2 < 0) {
        pmVar11 = *(map **)(pmVar10 + 0xc);
      }
      else {
        pmVar11 = *(map **)(pmVar10 + 8);
        pmVar5 = pmVar10;
      }
      pmVar10 = pmVar11;
    } while (pmVar11 != (map *)0x0);
    if (pmVar12 != pmVar5) {
      uVar9 = *(uint *)(pmVar5 + 0x14);
      if (uVar9 < 0xd) {
        if (uVar9 != 0) {
          sVar7 = uVar9;
          goto LAB_00056f4e;
        }
LAB_00056f56:
        iVar2 = 0xd - uVar9;
      }
      else {
        sVar7 = 0xd;
LAB_00056f4e:
        iVar2 = memcmp((map *)&local_44,*(void **)(pmVar5 + 0x10),sVar7);
        if (iVar2 == 0) goto LAB_00056f56;
      }
      if (-1 < iVar2) goto LAB_00056f5e;
    }
  }
  local_64 = (map *)&local_4c;
  pmVar5 = (map *)std::
                  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  ::
                  _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                            (param_3,pmVar5,&DAT_0007f598,&local_64,&local_7c);
LAB_00056f5e:
  std::__cxx11::string::_M_assign((string *)(pmVar5 + 0x28));
  if (local_4c != (map *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_c4 != local_bc) {
    operator_delete(local_c4);
  }
  return;
}
