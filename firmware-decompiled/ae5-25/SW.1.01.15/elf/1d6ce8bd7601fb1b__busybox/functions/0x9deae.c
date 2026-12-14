// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0009dfc0、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、software_interrupt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009deae
// 地址：0x9deae
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009deae(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;

  if (*param_1 == 0) {
    uVar2 = FUN_0009dfc0(param_1,1);
    return uVar2;
  }
  if (param_1[3] != 0) {
    piVar3 = param_1 + 2;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0x1b);
    software_interrupt(0);
    if (param_1 == (int *)0xffffffd2) {
      software_interrupt(0);
    }
  }
  return 0;
}
