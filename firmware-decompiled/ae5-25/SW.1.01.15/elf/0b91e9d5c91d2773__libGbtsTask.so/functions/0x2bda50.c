// 功能：功能未能确认；函数体调用了 FUN_002bc620。
// 名称：cJSON_GetObjectItem
// 地址：0x2bda50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_GetObjectItem(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  piVar3 = *(int **)(param_1 + 8);
  while ((piVar3 != (int *)0x0 && (iVar2 = FUN_002bc620(piVar3[8],param_2), iVar2 != 0))) {
    piVar3 = (int *)*piVar3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar3);
  }
  return;
}
