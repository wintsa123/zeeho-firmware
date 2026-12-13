// 功能：功能未能确认；可见分配清零的内存、复制字符串并分配存储空间的操作。
// 名称：FUN_00014254
// 地址：0x14254
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00014254(int param_1,char *param_2)

{
  int *piVar1;
  char *pcVar2;
  undefined4 *puVar3;

  piVar1 = calloc(1,0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  pcVar2 = strdup(param_2);
  puVar3 = *(undefined4 **)(param_1 + 4);
  *piVar1 = param_1;
  piVar1[1] = (int)puVar3;
  piVar1[2] = (int)pcVar2;
  *puVar3 = piVar1;
  *(int **)(param_1 + 4) = piVar1;
  FUN_00017cdc(6,"<6>init: found import \'%s\', adding to import list\n",pcVar2);
  return;
}
