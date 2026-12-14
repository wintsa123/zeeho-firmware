// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 coprocessor_movefromRt、pthread_once、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT_000421d0、DAT_000423d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a118
// 地址：0x2a118
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0002a118(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_1 == -1) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar1 + 0x30) == 0) {
      puVar3 = &DAT_000421d0;
    }
    else {
      puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
    }
    param_1 = puVar3[3];
  }
  if ((param_1 < 0) ||
     (pthread_once((pthread_once_t *)&DAT_000423d8,(__init_routine *)&LAB_00027a2c_1),
     DAT_000423cc <= param_1)) {
    return 0;
  }
  param_1 = param_1 * 0xa0;
  piVar2 = (int *)(DAT_000423d0 + param_1 + 0x58);
  do {
    ExclusiveAccess(piVar2);
    bVar4 = *piVar2 == 0;
    if (!bVar4) goto LAB_0002a15e;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_0002a15e:
  if (!bVar4) {
    FUN_000258e4(piVar2);
  }
  iVar1 = DAT_000423d0 + param_1;
  if (*(int *)(iVar1 + 0x5c) == 0) {
    FUN_0002a0a0();
    iVar1 = DAT_000423d0 + param_1;
  }
  else if (*(int *)(iVar1 + 0x5c) == 2) {
    piVar2 = (int *)(iVar1 + 0x58);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar1 = *piVar2;
      bVar4 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar4);
    *piVar2 = 0;
    if (iVar1 < 0) {
      FUN_00025a80();
      return 0;
    }
    return 0;
  }
  piVar2 = (int *)(iVar1 + 0x58);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar2);
    iVar1 = *piVar2;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 0;
  if (iVar1 < 0) {
    FUN_00025a80();
  }
  return DAT_000423d0 + param_1;
}
