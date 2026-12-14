// 功能：实现 default_setting_deinit：清理、释放相关资源或注销对象；调用 cJSON_Delete、__stack_chk_fail，根据条件分支处理。
// 名称：default_setting_deinit
// 地址：0x2be4f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void default_setting_deinit(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (g_default_seting_json != 0) {
    cJSON_Delete();
  }
  g_default_seting_json = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
