// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：adb_req_get
// 地址：0xc05e13b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int * adb_req_get(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  disableIRQinterrupts();
  if (param_2 == (undefined4 *)*param_2) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar4 = (int *)*param_2;
    piVar1 = piVar4 + -9;
    iVar2 = *piVar4;
    piVar3 = (int *)piVar4[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *piVar4 = 0x100;
    piVar4[1] = 0x200;
  }
  return piVar1;
}
