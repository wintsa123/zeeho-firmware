// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022f30、__dynamic_cast、FUN_000189ac，操作全局量 DAT_00057f0c、LAB_00018aae，根据条件分支处理，包含循环遍历。
// 名称：FUN_00018a60
// 地址：0x18a60
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00018a60(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;

  puVar7 = (undefined *)(param_3 & 0xffff ^ 1);
  iVar6 = 5;
  puVar3 = puVar7;
  do {
    uVar4 = *(uint *)(&DAT_00057f0c + (int)puVar3 * 4);
    puVar2 = puVar3 + (param_3 >> 0x10);
    if ((uVar4 == 0) || (param_3 == uVar4)) {
      iVar6 = (int)puVar3 << 2;
      goto LAB_00018aae;
    }
    puVar3 = puVar2 + 1;
    if ((undefined *)0x10000 < puVar3) {
      puVar3 = puVar2 + -0x10000;
    }
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  puVar3 = &DAT_00057f0c;
  iVar6 = (int)puVar7 * 4;
  uVar4 = *(uint *)(&DAT_00057f0c + (int)puVar7 * 4);
LAB_00018aae:
  if (uVar4 == param_3) {
    *(uint *)(__ubsan_vptr_type_cache + (uVar4 & 0x7f) * 4) = uVar4;
    return 1;
  }
  iVar5 = *param_1;
  iVar1 = FUN_00022f30(iVar5 + -8,8,puVar2,puVar3,param_4);
  if ((((iVar1 == 0) || (*(int *)(iVar5 + -4) == 0)) ||
      (iVar1 = *(int *)(iVar5 + -8), 0x200000 < iVar1 + 0x100000U)) ||
     ((iVar5 = __dynamic_cast(*(int *)(iVar5 + -4),&std::type_info::typeinfo,
                              &__cxxabiv1::__class_type_info::typeinfo,0), iVar5 == 0 ||
      (iVar1 = FUN_000189ac(iVar5,param_2,-iVar1), iVar1 == 0)))) {
    return 0;
  }
  *(uint *)(&DAT_00057f0c + iVar6) = param_3;
  *(uint *)(__ubsan_vptr_type_cache + (param_3 & 0x7f) * 4) = param_3;
  return iVar1;
}
