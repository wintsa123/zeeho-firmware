// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00020374
// 地址：0x20374
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

char * FUN_00020374(char *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;

  cVar1 = *param_1;
  if (cVar1 == -99) {
    cVar2 = param_1[0x26];
  }
  else {
    cVar2 = cVar1;
  }
  if (cVar2 == -0x62) {
    iVar3 = **(int **)(param_1 + 0x14);
  }
  else {
    if (cVar2 != 'w') {
      return param_1;
    }
    iVar3 = *(int *)**(undefined4 **)(param_1 + 0x14);
  }
  if (iVar3 < 2) {
    return param_1;
  }
  if ((cVar1 == 'w') || (param_1[0x26] == 'w')) {
    return *(char **)(*(int *)(**(int **)(param_1 + 0x14) + 4) + param_2 * 0x14);
  }
  return *(char **)(*(int *)(*(int *)(param_1 + 0x14) + 4) + param_2 * 0x14);
}
