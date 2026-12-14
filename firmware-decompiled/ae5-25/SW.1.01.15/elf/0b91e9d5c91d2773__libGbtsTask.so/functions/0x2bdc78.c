// 功能：实现 cJSON_DeleteItemFromArray：清理、释放相关资源或注销对象；调用 cJSON_DetachItemFromArray、__stack_chk_fail、cJSON_Delete，根据条件分支处理。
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
