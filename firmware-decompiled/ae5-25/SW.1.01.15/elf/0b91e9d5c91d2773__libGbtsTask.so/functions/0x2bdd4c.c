// 功能：实现 cJSON_InsertItemInArray：设置、写入或发送数据；调用 __stack_chk_fail，操作全局量 LAB_002bdd88，根据条件分支处理，包含循环遍历。
// 名称：cJSON_InsertItemInArray
// 地址：0x2bdd4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_InsertItemInArray(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  piVar4 = *(int **)(param_1 + 8);
  iVar2 = 0;
  if (piVar4 != (int *)0x0) {
    iVar2 = param_2;
  }
  if ((piVar4 == (int *)0x0 || param_2 == 0) || iVar2 < 0) {
    if (piVar4 == (int *)0x0) goto cJSON_AddItemToArray;
    iVar2 = piVar4[1];
    *param_3 = (int)piVar4;
    param_3[1] = iVar2;
    piVar4[1] = (int)param_3;
  }
  else {
    piVar3 = piVar4;
    do {
      piVar3 = (int *)*piVar3;
      param_2 = param_2 + -1;
      iVar2 = 0;
      if (piVar3 != (int *)0x0) {
        iVar2 = param_2;
      }
    } while ((piVar3 != (int *)0x0 && param_2 != 0) && -1 < iVar2);
    if (piVar3 == (int *)0x0) {
cJSON_AddItemToArray:
      if (param_3 != (int *)0x0) {
        piVar4 = *(int **)(param_1 + 8);
        if (*(int **)(param_1 + 8) == (int *)0x0) {
          *(int **)(param_1 + 8) = param_3;
        }
        else {
          while ((int *)*piVar4 != (int *)0x0) {
            piVar4 = (int *)*piVar4;
          }
          *piVar4 = (int)param_3;
          param_3[1] = (int)piVar4;
        }
      }
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    iVar2 = piVar3[1];
    *param_3 = (int)piVar3;
    param_3[1] = iVar2;
    piVar3[1] = (int)param_3;
    if (piVar4 != piVar3) {
      *(int **)param_3[1] = param_3;
      goto LAB_002bdd88;
    }
  }
  *(int **)(param_1 + 8) = param_3;
LAB_002bdd88:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
