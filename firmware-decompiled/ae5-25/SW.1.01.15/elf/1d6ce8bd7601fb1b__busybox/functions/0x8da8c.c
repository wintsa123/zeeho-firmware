// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_0008da8c
// 地址：0x8da8c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0008da8c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *extraout_r2;
  undefined4 *puVar3;

  *(int *)param_1 = param_1;
  iVar1 = FUN_0008edfc(param_1 + 0x78);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    puVar3 = extraout_r2;
    if (iVar1 == 0) {
      puVar3 = &DAT_000daf98;
    }
    *(undefined4 *)(param_1 + 0x24) = 1;
    if (iVar1 == 0) {
      *puVar3 = 1;
    }
    software_interrupt(0);
    *(undefined4 **)(param_1 + 0x1c) = &DAT_000daff0;
    uVar2 = 0;
    *(undefined **)(param_1 + 0x60) = &DAT_000dafc0;
    *(int *)(param_1 + 0x50) = param_1 + 0x50;
    *(int *)(param_1 + 8) = param_1;
    *(int *)(param_1 + 0xc) = param_1;
    *(undefined4 *)(param_1 + 0x10) = DAT_000daf90;
  }
  return uVar2;
}
