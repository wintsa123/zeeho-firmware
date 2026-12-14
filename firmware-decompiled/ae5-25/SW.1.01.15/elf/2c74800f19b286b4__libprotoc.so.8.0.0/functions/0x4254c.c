// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 google::protobuf::compiler::cpp::SetCommonFieldVariables、std::__cxx11::string::_M_construct<char_const*>、std::tuple<std::__cxx11::string&&>,std::tuple<>>、memcmp、google::protobuf::compiler::cpp::ClassName_abi_cxx11_，使用字符串 "type…
// 名称：FUN_0004254c
// 地址：0x4254c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_0004254c(FieldDescriptor *param_1,map *param_2,Options *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  map *pmVar3;
  map *pmVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  map *pmVar8;
  map *pmVar9;
  uint uVar10;
  bool bVar11;
  undefined1 auStack_5c [4];
  undefined1 *local_58;
  uint local_54;
  undefined1 auStack_50 [16];
  map *local_40;
  size_t local_3c;
  undefined4 local_38 [5];

  google::protobuf::compiler::cpp::SetCommonFieldVariables(param_1,param_2,param_3);
  pmVar9 = param_2 + 4;
  local_58 = auStack_50;
  std::__cxx11::string::_M_construct<char_const*>((map *)&local_58,"type","",0);
  uVar5 = local_54;
  puVar1 = local_58;
  pmVar4 = pmVar9;
  if (*(map **)(param_2 + 8) == (map *)0x0) {
LAB_00042708:
    local_40 = (map *)&local_58;
    pmVar4 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_2,pmVar4,&DAT_00073724,&local_40,auStack_5c);
  }
  else {
    pmVar3 = *(map **)(param_2 + 8);
    do {
      uVar10 = *(uint *)(pmVar3 + 0x14);
      uVar7 = uVar10;
      if (uVar5 <= uVar10) {
        uVar7 = uVar5;
      }
      if ((uVar7 == 0) || (iVar2 = memcmp(*(void **)(pmVar3 + 0x10),puVar1,uVar7), iVar2 == 0)) {
        iVar2 = uVar10 - uVar5;
      }
      if (iVar2 < 0) {
        pmVar8 = *(map **)(pmVar3 + 0xc);
      }
      else {
        pmVar8 = *(map **)(pmVar3 + 8);
        pmVar4 = pmVar3;
      }
      pmVar3 = pmVar8;
    } while (pmVar8 != (map *)0x0);
    if (pmVar9 == pmVar4) goto LAB_00042708;
    uVar10 = *(uint *)(pmVar4 + 0x14);
    uVar7 = uVar5;
    if (uVar10 <= uVar5) {
      uVar7 = uVar10;
    }
    if ((uVar7 == 0) || (iVar2 = memcmp(puVar1,*(void **)(pmVar4 + 0x10),uVar7), iVar2 == 0)) {
      iVar2 = uVar5 - uVar10;
    }
    if (iVar2 < 0) goto LAB_00042708;
  }
  google::protobuf::compiler::cpp::ClassName_abi_cxx11_
            ((cpp *)&local_40,*(EnumDescriptor **)(param_1 + 0x30),true);
  pmVar3 = *(map **)(pmVar4 + 0x28);
  if (local_40 == (map *)local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar3 = local_38[0]._0_1_;
        pmVar3 = *(map **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar3,(map *)local_38,local_3c);
        pmVar3 = *(map **)(pmVar4 + 0x28);
      }
    }
    *(size_t *)(pmVar4 + 0x2c) = local_3c;
    pmVar3[local_3c] = (map)0x0;
  }
  else {
    *(map **)(pmVar4 + 0x28) = local_40;
    if (pmVar3 == pmVar4 + 0x30) {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar4 + 0x30) = local_38[0];
    }
    else {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      uVar6 = *(undefined4 *)(pmVar4 + 0x30);
      *(undefined4 *)(pmVar4 + 0x30) = local_38[0];
      if (pmVar3 != (map *)0x0) {
        local_40 = pmVar3;
        local_38[0] = uVar6;
        goto LAB_00042620;
      }
    }
    local_40 = (map *)local_38;
  }
LAB_00042620:
  local_3c = 0;
  *local_40 = (map)0x0;
  if (local_40 != (map *)local_38) {
    operator_delete(local_40);
  }
  if (local_58 != auStack_50) {
    operator_delete(local_58);
  }
  local_58 = auStack_50;
  std::__cxx11::string::_M_construct<char_const*>((map *)&local_58,"default","",0);
  puVar1 = local_58;
  if (*(map **)(param_2 + 8) == (map *)0x0) {
LAB_00042736:
    local_40 = (map *)&local_58;
    pmVar4 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_2,pmVar9,&DAT_00073724,(cpp *)&local_40,auStack_5c);
  }
  else {
    pmVar3 = *(map **)(param_2 + 8);
    pmVar4 = pmVar9;
    do {
      uVar7 = *(uint *)(pmVar3 + 0x14);
      uVar5 = uVar7;
      if (local_54 <= uVar7) {
        uVar5 = local_54;
      }
      if ((uVar5 == 0) || (iVar2 = memcmp(*(void **)(pmVar3 + 0x10),puVar1,uVar5), iVar2 == 0)) {
        iVar2 = uVar7 - local_54;
      }
      if (iVar2 < 0) {
        pmVar8 = *(map **)(pmVar3 + 0xc);
      }
      else {
        pmVar8 = *(map **)(pmVar3 + 8);
        pmVar4 = pmVar3;
      }
      pmVar3 = pmVar8;
    } while (pmVar8 != (map *)0x0);
    bVar11 = pmVar9 == pmVar4;
    pmVar9 = pmVar4;
    if (bVar11) goto LAB_00042736;
    uVar7 = *(uint *)(pmVar4 + 0x14);
    uVar5 = local_54;
    if (uVar7 <= local_54) {
      uVar5 = uVar7;
    }
    if ((uVar5 == 0) || (iVar2 = memcmp(puVar1,*(void **)(pmVar4 + 0x10),uVar5), iVar2 == 0)) {
      iVar2 = local_54 - uVar7;
    }
    if (iVar2 < 0) goto LAB_00042736;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_40);
  pmVar9 = *(map **)(pmVar4 + 0x28);
  if (local_40 == (map *)local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar9 = local_38[0]._0_1_;
        pmVar9 = *(map **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar9,(map *)local_38,local_3c);
        pmVar9 = *(map **)(pmVar4 + 0x28);
      }
    }
    *(size_t *)(pmVar4 + 0x2c) = local_3c;
    pmVar9[local_3c] = (map)0x0;
  }
  else {
    *(map **)(pmVar4 + 0x28) = local_40;
    if (pmVar9 == pmVar4 + 0x30) {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      *(undefined4 *)(pmVar4 + 0x30) = local_38[0];
    }
    else {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      uVar6 = *(undefined4 *)(pmVar4 + 0x30);
      *(undefined4 *)(pmVar4 + 0x30) = local_38[0];
      if (pmVar9 != (map *)0x0) {
        local_40 = pmVar9;
        local_38[0] = uVar6;
        goto LAB_000426e4;
      }
    }
    local_40 = (map *)local_38;
  }
LAB_000426e4:
  local_3c = 0;
  *local_40 = (map)0x0;
  if (local_40 != (map *)local_38) {
    operator_delete(local_40);
  }
  if (local_58 != auStack_50) {
    operator_delete(local_58);
  }
  return;
}
