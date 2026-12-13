// 功能：功能未能确认；可见对 __release_child_resources、printk 的调用。
// 名称：__release_child_resources
// 地址：0xc0421ad8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __release_child_resources(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = *(int **)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (piVar2 == (int *)0x0) {
    return;
  }
  do {
    piVar3 = (int *)piVar2[6];
    piVar2[5] = 0;
    piVar2[6] = 0;
    __release_child_resources(piVar2);
    printk(&DAT_c074d228,piVar2);
    iVar1 = *piVar2;
    *piVar2 = 0;
    piVar2[1] = piVar2[1] - iVar1;
    piVar2 = piVar3;
  } while (piVar3 != (int *)0x0);
  return;
}
