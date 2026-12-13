// 功能：功能未能确认；可见将 1 写入 piVar5 偏移 3 处的操作。
// 名称：FUN_0004ed5c
// 地址：0x4ed5c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004ed5c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;

  iVar1 = 0;
  do {
    iVar2 = iVar1;
    iVar1 = iVar2 + 1;
  } while (*(int *)(param_1 + iVar2 * 4) != 0);
  piVar5 = (int *)(param_1 + -4);
  puVar3 = (undefined4 *)FUN_00097610((iVar2 + 1) * 4);
  puVar6 = puVar3;
  while( true ) {
    piVar5 = piVar5 + 1;
    if (*piVar5 == 0) break;
    uVar4 = FUN_00097514();
    *puVar6 = uVar4;
    puVar6 = puVar6 + 1;
  }
  *puVar6 = 0;
  piVar5 = DAT_000d9ac8;
  FUN_0009553c(DAT_000d9ac8);
  *piVar5 = iVar2;
  *(undefined1 *)(piVar5 + 3) = 1;
  piVar5[1] = 1;
  piVar5[4] = (int)puVar3;
  piVar5[2] = -1;
  return;
}
