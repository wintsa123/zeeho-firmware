// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：devres_remove
// 地址：0xc0587330
// 组件：Linux
// 反编译器：Ghidra 12.2

int * devres_remove(int param_1,int param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  disableIRQinterrupts();
  piVar3 = *(int **)(param_1 + 0x10c);
  if ((int *)(param_1 + 0x108) == piVar3) {
    piVar3 = (int *)0x0;
  }
  else {
    do {
      if ((param_2 == piVar3[2]) &&
         ((param_3 == (code *)0x0 || (iVar1 = (*param_3)(param_1,piVar3 + 4,param_4), iVar1 != 0))))
      {
        if (piVar3 != (int *)0x0) {
          iVar1 = *piVar3;
          piVar2 = (int *)piVar3[1];
          *(int **)(iVar1 + 4) = piVar2;
          *piVar2 = iVar1;
          *piVar3 = (int)piVar3;
          piVar3[1] = (int)piVar3;
        }
        goto LAB_c0587382;
      }
      piVar3 = (int *)piVar3[1];
    } while (piVar3 != (int *)(param_1 + 0x108));
    piVar3 = (int *)0x0;
LAB_c0587382:
    if (piVar3 != (int *)0x0) {
      piVar3 = piVar3 + 4;
    }
  }
  return piVar3;
}
