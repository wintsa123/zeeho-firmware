// 功能：功能未能确认；可见对 cJSON_DetachItemFromObject、cJSON_Delete 的调用。
// 名称：cJSON_DeleteItemFromObject
// 地址：0x2bdd18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_DeleteItemFromObject(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  cJSON_DetachItemFromObject();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  cJSON_Delete();
  return;
}
