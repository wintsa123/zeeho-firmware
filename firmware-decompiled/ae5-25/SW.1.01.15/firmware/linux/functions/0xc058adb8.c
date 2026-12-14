// 功能：runtime PM barrier 入口：递增 usage_count，必要时 rpm_resume 恢复设备，再调用 __pm_runtime_barrier 等待进行中操作，最后递减计数并返回状态标志。
// 名称：pm_runtime_barrier
// 地址：0xc058adb8
// 组件：Linux
// 反编译器：Ghidra 12.2

byte pm_runtime_barrier(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 0x90);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  disableIRQinterrupts();
  bVar2 = *(byte *)(param_1 + 0x98) & 0x10;
  if ((*(byte *)(param_1 + 0x98) & 0x10) != 0) {
    if (*(int *)(param_1 + 0x9c) == 4) {
      bVar2 = 1;
      rpm_resume(param_1,0,0,4,param_4);
    }
    else {
      bVar2 = 0;
    }
  }
  __pm_runtime_barrier(param_1);
  enableIRQinterrupts();
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    if (*piVar3 == 0) {
      return bVar2;
    }
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + -1;
  return bVar2;
}
