// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f9a0、__dynamic_cast，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000189ac
// 地址：0x189ac
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_000189ac(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  pcVar3 = *(char **)(param_1 + 4);
  if (*(char **)(param_2 + 4) != pcVar3) {
    do {
      if ((*pcVar3 != '*') && (iVar4 = FUN_0001f9a0(), iVar4 == 0)) break;
      iVar4 = __dynamic_cast(param_1,&__cxxabiv1::__class_type_info::typeinfo,
                             &__cxxabiv1::__si_class_type_info::typeinfo,0);
      if (iVar4 == 0) {
        iVar4 = __dynamic_cast(param_1,&__cxxabiv1::__class_type_info::typeinfo,
                               &__cxxabiv1::__vmi_class_type_info::typeinfo,0);
        if (iVar4 == 0) {
          return false;
        }
        if (*(int *)(iVar4 + 0xc) == 0) {
          return false;
        }
        iVar6 = 0;
        iVar7 = iVar4;
        while( true ) {
          puVar1 = (uint *)(iVar7 + 0x14);
          iVar6 = iVar6 + 1;
          if ((*puVar1 & 1) != 0) {
            return true;
          }
          puVar2 = (undefined4 *)(iVar7 + 0x10);
          iVar7 = iVar7 + 8;
          iVar5 = FUN_000189ac(*puVar2,param_2,param_3 - ((int)*puVar1 >> 8));
          if (iVar5 != 0) break;
          if (*(int *)(iVar4 + 0xc) == iVar6) {
            return false;
          }
        }
        return true;
      }
      param_1 = *(int *)(iVar4 + 8);
      pcVar3 = *(char **)(param_1 + 4);
    } while (pcVar3 != *(char **)(param_2 + 4));
  }
  return param_3 == 0;
}
