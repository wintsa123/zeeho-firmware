// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、software_interrupt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009c450
// 地址：0x9c450
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0009c450(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)(param_1 + 0x4c);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = 0;
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)0x0;
  if (iVar3 << 1 < 0) {
    iVar3 = 0x81;
    software_interrupt(0);
    piVar2 = (int *)(param_1 + 0x72);
    if ((int *)(param_1 + 0x72) == (int *)0x0) {
      iVar3 = 1;
      software_interrupt(0);
      piVar2 = piVar4;
    }
  }
  return CONCAT44(iVar3,piVar2);
}
