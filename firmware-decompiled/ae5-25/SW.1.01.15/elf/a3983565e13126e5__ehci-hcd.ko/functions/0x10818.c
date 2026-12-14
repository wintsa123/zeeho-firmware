// 功能：实现 ehci_remove_device：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、kfree、enableIRQinterrupts，操作全局量 LAB_00010862，根据条件分支处理，包含循环遍历。
// 名称：ehci_remove_device
// 地址：0x10818
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void ehci_remove_device(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;

  disableIRQinterrupts();
  piVar5 = *(int **)(param_2 + 0x20);
  if ((piVar5 != (int *)0x0) && (piVar6 = (int *)piVar5[3], piVar6 != (int *)0x0)) {
    if (piVar5[1] == 0) {
      piVar7 = piVar5 + 3;
      iVar3 = 0;
      piVar4 = (int *)0x0;
      piVar1 = piVar6;
    }
    else {
      iVar3 = *(int *)(param_2 + 0x24) + 0x3fffffff;
      piVar7 = piVar6 + iVar3;
      if (*(int *)(*piVar5 + 0x26c) < 1) {
        piVar1 = (int *)piVar6[iVar3];
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        piVar4 = piVar6;
        do {
          piVar1 = piVar4 + 1;
          if (*piVar4 != 0) {
            iVar3 = iVar3 + 1;
          }
          piVar4 = piVar1;
        } while (piVar6 + *(int *)(*piVar5 + 0x26c) != piVar1);
        piVar1 = (int *)*piVar7;
      }
      piVar4 = piVar6;
      if (piVar1 == (int *)0x0) goto LAB_00010862;
    }
    if (piVar1 + 6 == (int *)piVar1[6]) {
      piVar6 = (int *)piVar1[5];
      iVar2 = piVar1[4];
      *(int **)(iVar2 + 4) = piVar6;
      *piVar6 = iVar2;
      piVar1[4] = 0x100;
      piVar1[5] = 0x200;
      *piVar7 = 0;
      kfree();
      if (iVar3 == 1) {
        piVar5[3] = 0;
        kfree(piVar4);
      }
    }
  }
LAB_00010862:
  enableIRQinterrupts();
  return;
}
