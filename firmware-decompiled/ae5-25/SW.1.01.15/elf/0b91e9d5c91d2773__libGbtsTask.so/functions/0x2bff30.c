// 功能：实现 default_setting_log_debug_level：输出日志或调试信息；调用 cJSON_GetObjectItem、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "logDebugLevel"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：default_setting_log_debug_level
// 地址：0x2bff30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void default_setting_log_debug_level(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = cJSON_GetObjectItem(g_default_seting_json,"logDebugLevel");
  if (iVar2 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s item is null","logDebugLevel");
    }
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = *(undefined4 *)(iVar2 + 0x14);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
