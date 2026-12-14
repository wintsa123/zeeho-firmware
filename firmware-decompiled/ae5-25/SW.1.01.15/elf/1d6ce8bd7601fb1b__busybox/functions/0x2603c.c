// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be，操作全局量 DAT_000d9a80、LAB_00026074，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002603c
// 地址：0x2603c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002603c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;

  iVar1 = DAT_000d9a80;
  piVar5 = (int *)0x0;
  while (piVar3 = *(int **)(iVar1 + -0x28), piVar3 != (int *)0x0) {
    if ((piVar3[1] - (int)(piVar3 + 4) >> 3) * -0x55555555 + param_1 <= *piVar3) goto LAB_00026074;
    *(int *)(iVar1 + -0x28) = piVar3[3];
    piVar5 = piVar3;
  }
  iVar6 = param_1;
  if (param_1 < 0x40) {
    iVar6 = 0x40;
  }
  piVar3 = (int *)FUN_000976be(iVar6 * 0x18 + 0x10);
  *(int **)(iVar1 + -0x28) = piVar3;
  *piVar3 = iVar6;
  piVar3[1] = (int)(piVar3 + 4);
  piVar3[2] = (int)piVar5;
  if (piVar5 != (int *)0x0) {
    piVar5[3] = (int)piVar3;
  }
LAB_00026074:
  puVar2 = *(undefined4 **)(*(int *)(iVar1 + -0x28) + 4);
  puVar4 = puVar2 + param_1 * 6;
  *(undefined4 **)(*(int *)(iVar1 + -0x28) + 4) = puVar4;
  for (; puVar2 < puVar4; puVar2 = puVar2 + 6) {
    *puVar2 = 0;
    puVar2[4] = 0;
  }
  return;
}
