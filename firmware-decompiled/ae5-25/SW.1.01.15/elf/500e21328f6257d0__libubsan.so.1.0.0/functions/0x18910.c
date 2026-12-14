// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __dynamic_cast，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00018910
// 地址：0x18910
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00018910(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = param_1;
  if (param_2 != 0) {
    while (iVar2 != 0) {
      iVar1 = __dynamic_cast(iVar2,&__cxxabiv1::__class_type_info::typeinfo,
                             &__cxxabiv1::__si_class_type_info::typeinfo,0,param_4);
      if (iVar1 == 0) {
        iVar2 = __dynamic_cast(iVar2,&__cxxabiv1::__class_type_info::typeinfo,
                               &__cxxabiv1::__vmi_class_type_info::typeinfo,0,param_4);
        if ((iVar2 != 0) && (iVar1 = *(int *)(iVar2 + 0xc), iVar1 != 0)) {
          iVar4 = 0;
          do {
            iVar4 = iVar4 + 1;
            if (((*(uint *)(iVar2 + 0x14) & 1) == 0) &&
               (iVar3 = FUN_00018910(*(undefined4 *)(iVar2 + 0x10),
                                     param_2 - ((int)*(uint *)(iVar2 + 0x14) >> 8)), iVar3 != 0)) {
              return iVar3;
            }
            iVar2 = iVar2 + 8;
          } while (iVar1 != iVar4);
        }
        return 0;
      }
      param_1 = 0;
      iVar2 = *(int *)(iVar1 + 8);
    }
  }
  return param_1;
}
