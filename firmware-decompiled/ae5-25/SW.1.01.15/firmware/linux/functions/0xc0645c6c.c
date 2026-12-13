// 功能：功能未能确认；可见对 disableIRQinterrupts、HintPreloadData 的调用。
// 名称：netlink_overrun
// 地址：0xc0645c6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_overrun(int param_1)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;

  if (-1 < *(int *)(param_1 + 0x1d4) << 0x1c) {
    disableIRQinterrupts();
    uVar2 = *(uint *)(param_1 + 0x1e4);
    *(uint *)(param_1 + 0x1e4) = uVar2 | 1;
    if (-1 < (int)(uVar2 << 0x1f)) {
      *(undefined4 *)(param_1 + 300) = 0x69;
      (**(code **)(param_1 + 0x1b0))();
    }
  }
  piVar3 = (int *)(param_1 + 0xa8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  return;
}
