// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、software_interrupt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008c208
// 地址：0x8c208
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0008c208(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = param_1;
  if (*param_1 < 0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      iVar3 = *param_1;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = iVar3 + 0x7fffffff;
    DataMemoryBarrier(0x1b);
    param_2 = 0x80000001;
    piVar2 = (int *)0x0;
    if (iVar3 != -0x7fffffff) {
      param_2 = 0x81;
      software_interrupt(0);
      piVar2 = (int *)((int)param_1 + 0x26);
      if ((int *)((int)param_1 + 0x26) == (int *)0x0) {
        param_2 = 1;
        software_interrupt(0);
        piVar2 = param_1;
      }
    }
  }
  return CONCAT44(param_2,piVar2);
}
