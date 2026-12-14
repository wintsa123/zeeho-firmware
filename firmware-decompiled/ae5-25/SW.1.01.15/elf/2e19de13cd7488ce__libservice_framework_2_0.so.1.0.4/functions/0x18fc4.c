// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00018fc4
// 地址：0x18fc4
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_00018fc4(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;

  param_1[1] = param_2[1];
  piVar2 = (int *)*param_2;
  *param_1 = piVar2;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1b);
  }
  return;
}
