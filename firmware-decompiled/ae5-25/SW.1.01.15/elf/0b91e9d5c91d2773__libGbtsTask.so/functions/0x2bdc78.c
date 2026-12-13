// 功能：功能未能确认；可见对 cJSON_DetachItemFromArray、cJSON_Delete 的调用。
// 名称：cJSON_DeleteItemFromArray
// 地址：0x2bdc78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_DeleteItemFromArray(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  cJSON_DetachItemFromArray();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  cJSON_Delete();
  return;
}
