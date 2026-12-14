// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、operator_delete、std::__cxx11::string::_M_dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000180be
// 地址：0x180be
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_000180be(undefined4 param_1,void *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;

  while (param_2 != (void *)0x0) {
    FUN_000180be(param_1,*(undefined4 *)((int)param_2 + 0xc));
    piVar3 = *(int **)((int)param_2 + 0x28);
    pvVar4 = *(void **)((int)param_2 + 8);
    if (piVar3 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 + -1 == 0) {
        if (*(int **)((int)param_2 + 0x2c) != (int *)0x0) {
          (**(code **)(**(int **)((int)param_2 + 0x2c) + 4))();
        }
        *(undefined4 *)((int)param_2 + 0x2c) = 0;
        if (*(void **)((int)param_2 + 0x28) != (void *)0x0) {
          operator_delete(*(void **)((int)param_2 + 0x28),4);
        }
      }
    }
    std::__cxx11::string::_M_dispose();
    operator_delete(param_2);
    param_2 = pvVar4;
  }
  return;
}
