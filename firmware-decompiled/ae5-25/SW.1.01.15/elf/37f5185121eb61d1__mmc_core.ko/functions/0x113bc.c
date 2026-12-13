// 功能：功能未能确认；可见对 queue_delayed_work_on 的调用。
// 名称：FUN_000113bc
// 地址：0x113bc
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int FUN_000113bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;

  iVar2 = (**(code **)(*(int *)(param_1 + 0x22c) + 0x24))();
  if (iVar2 != 0) {
    *(uint *)(*(int *)(param_1 + 0x1dc) + 0x14c) =
         *(uint *)(*(int *)(param_1 + 0x1dc) + 0x14c) | 0x10;
    return iVar2;
  }
  pcVar3 = *(code **)(*(int *)(param_1 + 0x144) + 0x14);
  if ((pcVar3 == (code *)0x0) ||
     (iVar2 = (*pcVar3)(param_1), uVar1 = system_freezable_wq, iVar2 != 0)) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x220) = 1;
  queue_delayed_work_on(1,uVar1,param_1 + 0x1f0,0x14,param_4);
  return 0;
}
