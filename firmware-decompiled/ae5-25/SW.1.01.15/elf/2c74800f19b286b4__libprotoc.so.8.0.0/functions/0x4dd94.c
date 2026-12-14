// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uidivmod、operator_new、std::__detail::_Prime_rehash_policy::_M_need_rehash、_M_rehash，操作全局量 LAB_0004de9c、LAB_0004de4e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004dd94
// 地址：0x4dd94
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_0004dd94(int param_1,
            _Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
            *param_2)

{
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int local_48;
  uint local_34;
  char local_30 [4];
  uint local_2c;

  uVar8 = *(undefined4 *)(param_2 + 4);
  __aeabi_uidivmod(param_1,uVar8);
  piVar7 = *(int **)(*(int *)param_2 + extraout_r1 * 4);
  if (piVar7 != (int *)0x0) {
    piVar6 = (int *)*piVar7;
    iVar2 = piVar6[2];
    if (piVar6 != (int *)0x0) {
      iVar9 = 0;
      iVar4 = iVar2;
      piVar5 = piVar6;
      do {
        if ((iVar4 == param_1) && (piVar5[1] == param_1)) {
          iVar9 = iVar9 + 1;
        }
        else if (iVar9 != 0) {
          return 0;
        }
        piVar5 = (int *)*piVar5;
        if (piVar5 == (int *)0x0) break;
        iVar4 = piVar5[2];
        __aeabi_uidivmod(iVar4,uVar8);
      } while (extraout_r1 == extraout_r1_00);
      if (iVar9 != 0) {
        return 0;
      }
    }
    while ((piVar5 = piVar6, param_1 != iVar2 || (piVar5[1] != param_1))) {
      piVar6 = (int *)*piVar5;
      if (piVar6 == (int *)0x0) goto LAB_0004de9c;
      iVar2 = piVar6[2];
      __aeabi_uidivmod(iVar2,uVar8);
      if (extraout_r1 != extraout_r1_01) goto LAB_0004de9c;
      piVar7 = piVar5;
    }
    if (*piVar7 != 0) goto LAB_0004de4e;
  }
LAB_0004de9c:
  piVar7 = operator_new(0xc);
  local_34 = *(uint *)(param_2 + 0x14);
  uVar8 = 1;
  uVar1 = *(uint *)(param_2 + 4);
  piVar7[1] = param_1;
  *piVar7 = 0;
  std::__detail::_Prime_rehash_policy::_M_need_rehash((uint)local_30,(uint)(param_2 + 0x10),uVar1);
  local_48 = extraout_r1;
  if (local_30[0] != '\0') {
    std::
    _Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
    ::_M_rehash(param_2,local_2c,&local_34);
    __aeabi_uidivmod(param_1,*(undefined4 *)(param_2 + 4));
    local_48 = extraout_r1_02;
  }
  local_48 = local_48 * 4;
  iVar2 = *(int *)param_2;
  piVar7[2] = param_1;
  if (*(int **)(iVar2 + local_48) == (int *)0x0) {
    iVar4 = *(int *)(param_2 + 8);
    *(int **)(param_2 + 8) = piVar7;
    *piVar7 = iVar4;
    if (iVar4 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(param_2 + 4),local_48,iVar4,uVar8)
      ;
      *(int **)(iVar2 + extraout_r1_03 * 4) = piVar7;
    }
    *(_Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
      **)(iVar2 + local_48) = param_2 + 8;
  }
  else {
    *piVar7 = **(int **)(iVar2 + local_48);
    **(undefined4 **)(iVar2 + local_48) = piVar7;
  }
  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
LAB_0004de4e:
  if (0 < *(int *)(param_1 + 0x30)) {
    return 1;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (0 < iVar2) {
    iVar4 = 0;
    iVar9 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x1c) + iVar4;
      if (*(int *)(iVar3 + 0x1c) == 2) {
        return 1;
      }
      if ((&google::protobuf::FieldDescriptor::kTypeToCppTypeMap)[*(int *)(iVar3 + 0x18)] == 10) {
        iVar2 = FUN_0004dd94(*(undefined4 *)(iVar3 + 0x2c),param_2);
        if (iVar2 != 0) {
          return 1;
        }
        iVar2 = *(int *)(param_1 + 0x18);
      }
      iVar9 = iVar9 + 1;
      iVar4 = iVar4 + 0x48;
    } while (iVar9 < iVar2);
  }
  return 0;
}
