// 功能：功能未能确认；可见对 mutex_lock、disableIRQinterrupts 的调用。
// 名称：kernfs_put_open_node
// 地址：0xc04cd92c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_put_open_node(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  piVar4 = *(int **)(param_1 + 0x2c);
  mutex_lock(&DAT_c0819e44);
  disableIRQinterrupts();
  if (param_2 != 0) {
    piVar3 = *(int **)(param_2 + 0x2c);
    iVar2 = *(int *)(param_2 + 0x28);
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *(undefined4 *)(param_2 + 0x28) = 0x100;
    *(undefined4 *)(param_2 + 0x2c) = 0x200;
  }
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  else {
    piVar4 = (int *)0x0;
  }
  mutex_unlock(&DAT_c0819e44,
               (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
  kfree(piVar4);
  return;
}
