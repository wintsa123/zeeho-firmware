// 功能：实现 cJSON_AddItemReferenceToObject：设置、写入或发送数据；调用 FUN_002bc190、__stack_chk_fail、FUN_002bc208，操作全局量 DAT_004784f0，根据条件分支处理，包含循环遍历。
// 名称：cJSON_AddItemReferenceToObject
// 地址：0x2bdbd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_AddItemReferenceToObject(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;

  iVar1 = __stack_chk_guard;
  iVar5 = FUN_002bc190(param_3);
  iVar3 = __stack_chk_guard;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (iVar5 == 0) {
    return;
  }
  if (*(int *)(iVar5 + 0x20) != 0) {
    (*DAT_004784f0)();
  }
  uVar4 = FUN_002bc208(param_2);
  iVar1 = __stack_chk_guard;
  *(undefined4 *)(iVar5 + 0x20) = uVar4;
  iVar2 = __stack_chk_guard;
  if (iVar3 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (iVar5 != 0) {
    piVar6 = *(int **)(param_1 + 8);
    if (*(int **)(param_1 + 8) == (int *)0x0) {
      *(int *)(param_1 + 8) = iVar5;
    }
    else {
      while ((int *)*piVar6 != (int *)0x0) {
        piVar6 = (int *)*piVar6;
      }
      *piVar6 = iVar5;
      *(int **)(iVar5 + 4) = piVar6;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
