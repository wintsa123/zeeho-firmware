// 功能：实现 cJSON_AddItemReferenceToArray：设置、写入或发送数据；调用 FUN_002bc190、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：cJSON_AddItemReferenceToArray
// 地址：0x2bdb9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_AddItemReferenceToArray(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = FUN_002bc190(param_2);
  iVar2 = __stack_chk_guard;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (iVar3 != 0) {
    piVar4 = *(int **)(param_1 + 8);
    if (*(int **)(param_1 + 8) == (int *)0x0) {
      *(int *)(param_1 + 8) = iVar3;
    }
    else {
      while ((int *)*piVar4 != (int *)0x0) {
        piVar4 = (int *)*piVar4;
      }
      *piVar4 = iVar3;
      *(int **)(iVar3 + 4) = piVar4;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
