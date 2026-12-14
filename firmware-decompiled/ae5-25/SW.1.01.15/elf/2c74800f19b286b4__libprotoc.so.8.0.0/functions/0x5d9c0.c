// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uidivmod、operator_new、std::__detail::_Prime_rehash_policy::_M_need_rehash、_M_rehash、google::protobuf::compiler::java::GetJavaType，操作全局量 LAB_0005daae、LAB_0005da6a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005d9c0
// 地址：0x5d9c0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_0005d9c0(int param_1,
            _Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
            *param_2)

{
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  FieldDescriptor *pFVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int local_40;
  uint local_34;
  char local_30 [4];
  uint local_2c;

  uVar9 = *(undefined4 *)(param_2 + 4);
  __aeabi_uidivmod(param_1,uVar9);
  piVar2 = *(int **)(*(int *)param_2 + extraout_r1 * 4);
  if (piVar2 != (int *)0x0) {
    piVar7 = (int *)*piVar2;
    iVar3 = piVar7[2];
    if (piVar7 != (int *)0x0) {
      iVar8 = 0;
      iVar4 = iVar3;
      piVar5 = piVar7;
      do {
        if ((iVar4 == param_1) && (piVar5[1] == param_1)) {
          iVar8 = iVar8 + 1;
        }
        else if (iVar8 != 0) {
          return 0;
        }
        piVar5 = (int *)*piVar5;
        if (piVar5 == (int *)0x0) break;
        iVar4 = piVar5[2];
        __aeabi_uidivmod(iVar4,uVar9);
      } while (extraout_r1 == extraout_r1_00);
      if (iVar8 != 0) {
        return 0;
      }
    }
    while ((piVar5 = piVar7, param_1 != iVar3 || (piVar5[1] != param_1))) {
      piVar7 = (int *)*piVar5;
      if (piVar7 == (int *)0x0) goto LAB_0005daae;
      iVar3 = piVar7[2];
      __aeabi_uidivmod(iVar3,uVar9);
      if (extraout_r1 != extraout_r1_01) goto LAB_0005daae;
      piVar2 = piVar5;
    }
    if (*piVar2 != 0) goto LAB_0005da6a;
  }
LAB_0005daae:
  piVar2 = operator_new(0xc);
  local_34 = *(uint *)(param_2 + 0x14);
  uVar9 = 1;
  uVar1 = *(uint *)(param_2 + 4);
  piVar2[1] = param_1;
  *piVar2 = 0;
  std::__detail::_Prime_rehash_policy::_M_need_rehash((uint)local_30,(uint)(param_2 + 0x10),uVar1);
  local_40 = extraout_r1;
  if (local_30[0] != '\0') {
    std::
    _Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
    ::_M_rehash(param_2,local_2c,&local_34);
    __aeabi_uidivmod(param_1,*(undefined4 *)(param_2 + 4));
    local_40 = extraout_r1_02;
  }
  local_40 = local_40 * 4;
  iVar3 = *(int *)param_2;
  piVar2[2] = param_1;
  if (*(int **)(iVar3 + local_40) == (int *)0x0) {
    iVar4 = *(int *)(param_2 + 8);
    *(int **)(param_2 + 8) = piVar2;
    *piVar2 = iVar4;
    if (iVar4 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(param_2 + 4),local_40,iVar4,uVar9)
      ;
      *(int **)(iVar3 + extraout_r1_03 * 4) = piVar2;
    }
    *(_Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
      **)(iVar3 + local_40) = param_2 + 8;
  }
  else {
    *piVar2 = **(int **)(iVar3 + local_40);
    **(undefined4 **)(iVar3 + local_40) = piVar2;
  }
  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
LAB_0005da6a:
  if (0 < *(int *)(param_1 + 0x30)) {
    return 1;
  }
  if (0 < *(int *)(param_1 + 0x18)) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      pFVar6 = (FieldDescriptor *)(*(int *)(param_1 + 0x1c) + iVar3);
      if (*(int *)(pFVar6 + 0x1c) == 2) {
        return 1;
      }
      iVar8 = google::protobuf::compiler::java::GetJavaType(pFVar6);
      if ((iVar8 == 8) && (iVar8 = FUN_0005d9c0(*(undefined4 *)(pFVar6 + 0x2c),param_2), iVar8 != 0)
         ) {
        return 1;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x48;
    } while (iVar4 < *(int *)(param_1 + 0x18));
  }
  return 0;
}
