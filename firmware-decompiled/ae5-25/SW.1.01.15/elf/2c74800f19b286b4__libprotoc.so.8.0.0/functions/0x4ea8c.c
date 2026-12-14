// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 google::protobuf::compiler::cpp::SetCommonFieldVariables、std::tuple<std::__cxx11::string&&>,std::tuple<>>、memcmp、google::protobuf::compiler::cpp::FieldMessageTypeName_abi_cxx11_、memcpy，使用字符串 "stream_writer"，并访问全局量 LAB_0004ebc0…
// 名称：FUN_0004ea8c
// 地址：0x4ea8c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_0004ea8c(FieldDescriptor *param_1,map *param_2,Options *param_3)

{
  map *pmVar1;
  map *pmVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  map *pmVar6;
  undefined1 *__src;
  char *__s;
  map *pmVar7;
  map *local_7c;
  uint local_74;
  char *local_70;
  undefined4 local_6c;
  char local_68 [16];
  char *local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint local_4c;
  char acStack_48 [8];
  map *local_40;
  uint local_3c;
  uint local_38 [5];

  pmVar7 = param_2 + 4;
  google::protobuf::compiler::cpp::SetCommonFieldVariables(param_1,param_2,param_3);
  local_50 = 0x65707974;
  local_54 = 4;
  local_4c = local_4c & 0xffffff00;
  pmVar2 = pmVar7;
  pmVar1 = *(map **)(param_2 + 8);
  local_58 = (char *)&local_50;
  if (*(map **)(param_2 + 8) == (map *)0x0) {
LAB_0004ebc0:
    local_40 = (map *)&local_58;
    pmVar2 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_2,pmVar2,&DAT_00079514,&local_40,&local_70);
  }
  else {
    do {
      uVar5 = *(uint *)(pmVar1 + 0x14);
      if (uVar5 < 5) {
        if (uVar5 != 0) {
          iVar3 = memcmp(*(void **)(pmVar1 + 0x10),&local_50,uVar5);
          goto joined_r0x0004eae4;
        }
LAB_0004eac2:
        iVar3 = uVar5 - 4;
      }
      else {
        iVar3 = memcmp(*(void **)(pmVar1 + 0x10),&local_50,4);
joined_r0x0004eae4:
        if (iVar3 == 0) goto LAB_0004eac2;
      }
      if (iVar3 < 0) {
        pmVar6 = *(map **)(pmVar1 + 0xc);
      }
      else {
        pmVar6 = *(map **)(pmVar1 + 8);
        pmVar2 = pmVar1;
      }
      pmVar1 = pmVar6;
    } while (pmVar6 != (map *)0x0);
    if (pmVar7 == pmVar2) goto LAB_0004ebc0;
    uVar5 = *(uint *)(pmVar2 + 0x14);
    if (uVar5 < 4) {
      if (uVar5 != 0) {
        sVar4 = uVar5;
        goto LAB_0004eb08;
      }
LAB_0004eb10:
      iVar3 = 4 - uVar5;
    }
    else {
      sVar4 = 4;
LAB_0004eb08:
      iVar3 = memcmp(&local_50,*(void **)(pmVar2 + 0x10),sVar4);
      if (iVar3 == 0) goto LAB_0004eb10;
    }
    if (iVar3 < 0) goto LAB_0004ebc0;
  }
  google::protobuf::compiler::cpp::FieldMessageTypeName_abi_cxx11_((cpp *)&local_40,param_1);
  pmVar1 = *(map **)(pmVar2 + 0x28);
  if (local_40 == (map *)local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar1 = local_38[0]._0_1_;
        pmVar1 = *(map **)(pmVar2 + 0x28);
      }
      else {
        memcpy(pmVar1,(map *)local_38,local_3c);
        pmVar1 = *(map **)(pmVar2 + 0x28);
      }
    }
    *(uint *)(pmVar2 + 0x2c) = local_3c;
    pmVar1[local_3c] = (map)0x0;
  }
  else {
    *(map **)(pmVar2 + 0x28) = local_40;
    if (pmVar1 == pmVar2 + 0x30) {
      *(uint *)(pmVar2 + 0x2c) = local_3c;
      *(uint *)(pmVar2 + 0x30) = local_38[0];
    }
    else {
      *(uint *)(pmVar2 + 0x2c) = local_3c;
      uVar5 = *(uint *)(pmVar2 + 0x30);
      *(uint *)(pmVar2 + 0x30) = local_38[0];
      if (pmVar1 != (map *)0x0) {
        local_40 = pmVar1;
        local_38[0] = uVar5;
        goto LAB_0004eb50;
      }
    }
    local_40 = (map *)local_38;
  }
LAB_0004eb50:
  local_3c = 0;
  *local_40 = (map)0x0;
  if (local_40 != (map *)local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (char *)&local_50) {
    operator_delete(local_58);
  }
  local_7c = *(map **)(param_2 + 8);
  builtin_strncpy(local_68,"stream_writer",0xe);
  local_6c = 0xd;
  pmVar2 = pmVar7;
  pmVar1 = local_7c;
  local_70 = local_68;
  if (local_7c == (map *)0x0) {
LAB_0004ed7e:
    local_40 = (map *)&local_70;
    pmVar2 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_2,pmVar2,&DAT_00079514,(cpp *)&local_40,&local_58);
    local_7c = *(map **)(param_2 + 8);
  }
  else {
    do {
      uVar5 = *(uint *)(pmVar1 + 0x14);
      if (uVar5 < 0xe) {
        if (uVar5 != 0) {
          iVar3 = memcmp(*(void **)(pmVar1 + 0x10),local_68,uVar5);
          goto joined_r0x0004ebbc;
        }
LAB_0004eb98:
        iVar3 = uVar5 - 0xd;
      }
      else {
        iVar3 = memcmp(*(void **)(pmVar1 + 0x10),local_68,0xd);
joined_r0x0004ebbc:
        if (iVar3 == 0) goto LAB_0004eb98;
      }
      if (iVar3 < 0) {
        pmVar6 = *(map **)(pmVar1 + 0xc);
      }
      else {
        pmVar6 = *(map **)(pmVar1 + 8);
        pmVar2 = pmVar1;
      }
      pmVar1 = pmVar6;
    } while (pmVar6 != (map *)0x0);
    if (pmVar7 == pmVar2) goto LAB_0004ed7e;
    uVar5 = *(uint *)(pmVar2 + 0x14);
    if (uVar5 < 0xd) {
      if (uVar5 != 0) {
        sVar4 = uVar5;
        goto LAB_0004ec12;
      }
LAB_0004ec1a:
      iVar3 = 0xd - uVar5;
    }
    else {
      sVar4 = 0xd;
LAB_0004ec12:
      iVar3 = memcmp(local_68,*(void **)(pmVar2 + 0x10),sVar4);
      if (iVar3 == 0) goto LAB_0004ec1a;
    }
    if (iVar3 < 0) goto LAB_0004ed7e;
  }
  local_50._0_1_ = 'd';
  local_50._1_1_ = 'e';
  local_50._2_1_ = 'c';
  local_50._3_1_ = 'l';
  local_4c._0_1_ = 'a';
  local_4c._1_1_ = 'r';
  local_4c._2_1_ = 'e';
  local_4c._3_1_ = 'd';
  builtin_strncpy(acStack_48,"_type",6);
  local_54 = 0xd;
  pmVar1 = pmVar7;
  local_58 = (char *)&local_50;
  if (local_7c == (map *)0x0) {
LAB_0004ed64:
    local_40 = (map *)&local_58;
    pmVar1 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_2,pmVar1,&DAT_00079514,(cpp *)&local_40,&local_74);
  }
  else {
    do {
      uVar5 = *(uint *)(local_7c + 0x14);
      if (uVar5 < 0xe) {
        if (uVar5 != 0) {
          iVar3 = memcmp(*(void **)(local_7c + 0x10),&local_50,uVar5);
          goto joined_r0x0004ec76;
        }
LAB_0004ec52:
        iVar3 = uVar5 - 0xd;
      }
      else {
        iVar3 = memcmp(*(void **)(local_7c + 0x10),&local_50,0xd);
joined_r0x0004ec76:
        if (iVar3 == 0) goto LAB_0004ec52;
      }
      if (iVar3 < 0) {
        pmVar6 = *(map **)(local_7c + 0xc);
      }
      else {
        pmVar6 = *(map **)(local_7c + 8);
        pmVar1 = local_7c;
      }
      local_7c = pmVar6;
    } while (pmVar6 != (map *)0x0);
    if (pmVar7 == pmVar1) goto LAB_0004ed64;
    uVar5 = *(uint *)(pmVar1 + 0x14);
    if (uVar5 < 0xd) {
      if (uVar5 != 0) {
        sVar4 = uVar5;
        goto LAB_0004ec9c;
      }
LAB_0004eca4:
      iVar3 = 0xd - uVar5;
    }
    else {
      sVar4 = 0xd;
LAB_0004ec9c:
      iVar3 = memcmp(&local_50,*(void **)(pmVar1 + 0x10),sVar4);
      if (iVar3 == 0) goto LAB_0004eca4;
    }
    if (iVar3 < 0) goto LAB_0004ed64;
  }
  if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x2c) + 8) + 0x44) + 0x28) == 1) {
    __s = "MaybeToArray";
  }
  else {
    __s = "";
  }
  uVar5 = *(uint *)(pmVar1 + 0x2c);
  __src = *(undefined1 **)(pmVar1 + 0x28);
  local_40 = (map *)local_38;
  if (__src == (undefined1 *)0x0 && uVar5 != 0) goto LAB_0004ee54;
  local_74 = uVar5;
  if (uVar5 < 0x10) {
    if (uVar5 == 1) {
      local_38[0] = CONCAT31(local_38[0]._1_3_,*__src);
    }
    else if (uVar5 != 0) goto LAB_0004edbe;
  }
  else {
    local_40 = (map *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_74);
    local_38[0] = local_74;
LAB_0004edbe:
    memcpy(local_40,__src,uVar5);
  }
  local_40[local_74] = (map)0x0;
  local_3c = local_74;
  sVar4 = strlen(__s);
  if (0x3fffffff - local_3c < sVar4) {
    std::__throw_length_error("basic_string::append");
LAB_0004ee54:
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  std::__cxx11::string::_M_append((char *)&local_40,(uint)__s);
  pmVar1 = *(map **)(pmVar2 + 0x28);
  if (local_40 == (map *)local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar1 = local_38[0]._0_1_;
        pmVar1 = *(map **)(pmVar2 + 0x28);
      }
      else {
        memcpy(pmVar1,(map *)local_38,local_3c);
        pmVar1 = *(map **)(pmVar2 + 0x28);
      }
    }
    *(uint *)(pmVar2 + 0x2c) = local_3c;
    pmVar1[local_3c] = (map)0x0;
  }
  else {
    *(map **)(pmVar2 + 0x28) = local_40;
    if (pmVar1 == pmVar2 + 0x30) {
      *(uint *)(pmVar2 + 0x2c) = local_3c;
      *(uint *)(pmVar2 + 0x30) = local_38[0];
    }
    else {
      *(uint *)(pmVar2 + 0x2c) = local_3c;
      uVar5 = *(uint *)(pmVar2 + 0x30);
      *(uint *)(pmVar2 + 0x30) = local_38[0];
      if (pmVar1 != (map *)0x0) {
        local_40 = pmVar1;
        local_38[0] = uVar5;
        goto LAB_0004ed38;
      }
    }
    local_40 = (map *)local_38;
  }
LAB_0004ed38:
  local_3c = 0;
  *local_40 = (map)0x0;
  if (local_40 != (map *)local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (char *)&local_50) {
    operator_delete(local_58);
  }
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  return;
}
