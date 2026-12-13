// 功能：功能未能确认；函数体调用了 FUN_00015030、FUN_00010bd4。
// 名称：ehci_handle_start_intr_unlinks
// 地址：0x15200
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void ehci_handle_start_intr_unlinks
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;

  uVar5 = *(uint *)(param_1 + 0xb4);
  iVar3 = *(int *)(param_1 + 0x104);
  while (param_1 + 0x104 != iVar3) {
    piVar4 = *(int **)(param_1 + 0x104);
    if ((1 < uVar5) && (piVar4[10] == *(int *)(param_1 + 0x114))) break;
    iVar3 = *piVar4;
    piVar2 = (int *)piVar4[1];
    *(int **)(iVar3 + 4) = piVar2;
    *piVar2 = iVar3;
    *piVar4 = (int)piVar4;
    bVar1 = *(byte *)((int)piVar4 + 0x2e) | 0x10;
    piVar4[1] = (int)piVar4;
    *(byte *)((int)piVar4 + 0x2e) = bVar1;
    FUN_00015030(param_1,piVar4 + -8,bVar1,piVar4,param_4);
    iVar3 = *(int *)(param_1 + 0x104);
  }
  if (param_1 + 0x104 != *(int *)(param_1 + 0x104)) {
    FUN_00010bd4(param_1,6,1);
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
  }
  return;
}
