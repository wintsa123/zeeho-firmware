// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、strdup、FUN_00017cdc，使用字符串 "<6>init: found import \'%s\', adding to impor…"，根据条件分支处理，读写参数对象字段。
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
