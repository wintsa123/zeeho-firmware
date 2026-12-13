// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_00038918
// 地址：0x38918
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00038918(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  if (param_2 != (char *)0x0) {
    for (piVar2 = *(int **)(param_1 + 4); piVar2 != (int *)(param_1 + 4); piVar2 = (int *)*piVar2) {
      puVar3 = (undefined4 *)piVar2[2];
      iVar1 = strcmp(param_2,(char *)*puVar3);
      if (iVar1 == 0) {
        param_3 = puVar3[2];
        break;
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  return param_3;
}
