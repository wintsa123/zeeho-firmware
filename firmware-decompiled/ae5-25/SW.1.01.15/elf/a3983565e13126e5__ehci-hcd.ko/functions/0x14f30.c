// 功能：实现 ehci_handle_intr_unlinks：解析输入并执行相应处理流程；调用 FUN_0001462c、FUN_00014e1c、FUN_00010750、FUN_00013558、dev_err，使用字符串 "can\'t reschedule qh %p, err %d "，根据条件分支处理，包含循环遍历。
// 名称：ehci_handle_intr_unlinks
// 地址：0x14f30
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void ehci_handle_intr_unlinks(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;

  uVar4 = *(uint *)(param_1 + 0xb4);
  *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) | 4;
  while (param_1 + 0x10c != *(int *)(param_1 + 0x10c)) {
    piVar3 = *(int **)(param_1 + 0x10c);
    piVar5 = piVar3 + -8;
    if ((1 < uVar4) && (piVar3[10] == *(int *)(param_1 + 0x118))) break;
    piVar2 = (int *)piVar3[1];
    iVar1 = *piVar3;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *piVar3 = (int)piVar3;
    piVar3[1] = (int)piVar3;
    *(undefined1 *)(piVar3 + 0xb) = 3;
    *(undefined4 *)piVar3[-8] = 1;
    if (piVar3 + -5 != (int *)piVar3[-5]) {
      FUN_0001462c(param_1,piVar5);
    }
    if ((piVar3 + -5 != (int *)piVar3[-5]) && (*(int *)(param_1 + 0xb4) == 2)) {
      iVar1 = FUN_00014e1c(param_1,piVar5);
      if (iVar1 == 0) {
        FUN_00010750(param_1,piVar5);
        FUN_00013558(param_1,piVar5);
      }
      else {
        dev_err(*(undefined4 *)(param_1 + -0x188),"can\'t reschedule qh %p, err %d\n",piVar5,iVar1);
      }
    }
    iVar1 = *(int *)(param_1 + 300) + -1;
    *(int *)(param_1 + 300) = iVar1;
    *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + -1;
    if (iVar1 == 0) {
      ehci_poll_PSS(param_1);
    }
  }
  if (param_1 + 0x10c != *(int *)(param_1 + 0x10c)) {
    FUN_00010bd4(param_1,3,1);
    *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
  }
  *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) & 0xfb;
  return;
}
