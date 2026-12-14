// 功能：实现 cJSON_AddItemToObject：设置、写入或发送数据；调用 FUN_002bc208、__stack_chk_fail，操作全局量 DAT_004784f0，根据条件分支处理，包含循环遍历。
// 名称：cJSON_AddItemToObject
// 地址：0x2bdad4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_AddItemToObject(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;

  iVar1 = __stack_chk_guard;
  if (param_3 == 0) {
    return;
  }
  if (*(int *)(param_3 + 0x20) != 0) {
    (*DAT_004784f0)();
  }
  uVar4 = FUN_002bc208(param_2);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_3 + 0x20) = uVar4;
  iVar3 = __stack_chk_guard;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (param_3 != 0) {
    piVar5 = *(int **)(param_1 + 8);
    if (*(int **)(param_1 + 8) == (int *)0x0) {
      *(int *)(param_1 + 8) = param_3;
    }
    else {
      while ((int *)*piVar5 != (int *)0x0) {
        piVar5 = (int *)*piVar5;
      }
      *piVar5 = param_3;
      *(int **)(param_3 + 4) = piVar5;
    }
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
