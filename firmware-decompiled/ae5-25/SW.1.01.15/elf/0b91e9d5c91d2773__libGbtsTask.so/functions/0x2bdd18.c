// 功能：实现 cJSON_DeleteItemFromObject：清理、释放相关资源或注销对象；调用 cJSON_DetachItemFromObject、__stack_chk_fail、cJSON_Delete，根据条件分支处理。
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
