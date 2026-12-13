// 功能：注册 app_setting_callback。
// 名称：register_app_setting_callback
// 地址：0xf507c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void register_app_setting_callback(void *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  memset(g_app_setting_callback,0,0x124);
  memcpy(g_app_setting_callback,param_1,0x124);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
