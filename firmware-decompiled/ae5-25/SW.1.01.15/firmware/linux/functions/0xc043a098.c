// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：finish_wait
// 地址：0xc043a098
// 组件：Linux
// 反编译器：Ghidra 12.2

void finish_wait(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_84 [128];

  iVar3 = param_2 + 0xc;
  **(undefined4 **)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc) = 0;
  if ((iVar3 != *(int *)(param_2 + 0xc)) || (*(int *)(param_2 + 0x10) != iVar3)) {
    disableIRQinterrupts();
    iVar1 = *(int *)(param_2 + 0xc);
    piVar2 = *(int **)(param_2 + 0x10);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int *)(param_2 + 0xc) = iVar3;
    *(int *)(param_2 + 0x10) = iVar3;
  }
  return;
}
