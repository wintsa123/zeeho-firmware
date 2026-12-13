// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 8 处的操作。
// 名称：cJSON_AddItemToArray
// 地址：0x2bda94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_AddItemToArray(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = __stack_chk_guard;
  if (param_2 != 0) {
    piVar2 = *(int **)(param_1 + 8);
    if (*(int **)(param_1 + 8) == (int *)0x0) {
      *(int *)(param_1 + 8) = param_2;
    }
    else {
      while ((int *)*piVar2 != (int *)0x0) {
        piVar2 = (int *)*piVar2;
      }
      *piVar2 = param_2;
      *(int **)(param_2 + 4) = piVar2;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
