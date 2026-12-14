// 功能：按连接 ID 移除设备 PM clock：关中断遍历比对 strcmp 后调用 __pm_clk_remove。
// 名称：pm_clk_remove
// 地址：0xc058b800
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_clk_remove(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xbc) != 0) {
    disableIRQinterrupts();
    piVar2 = (int *)(*(int *)(param_1 + 0xbc) + 4);
    for (piVar3 = (int *)*piVar2; piVar3 != piVar2; piVar3 = (int *)*piVar3) {
      if (param_2 == (char *)0x0) {
        iVar1 = piVar3[2];
joined_r0xc058b820:
        if (iVar1 == 0) {
          piVar2 = (int *)piVar3[1];
          iVar1 = *piVar3;
          *(int **)(iVar1 + 4) = piVar2;
          *piVar2 = iVar1;
          *piVar3 = 0x100;
          piVar3[1] = 0x200;
          enableIRQinterrupts();
          __pm_clk_remove(piVar3);
          return;
        }
      }
      else if ((char *)piVar3[2] != (char *)0x0) {
        iVar1 = strcmp(param_2,(char *)piVar3[2]);
        goto joined_r0xc058b820;
      }
    }
    enableIRQinterrupts();
  }
  return;
}
