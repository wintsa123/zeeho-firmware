// 功能：实现 default_setting_get_btServiceAutoStartEnable：初始化、分配或创建对象并建立所需关联；调用 cJSON_GetObjectItem、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "btServiceAutoStartEnable"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：default_setting_get_btServiceAutoStartEnable
// 地址：0x2bee38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void default_setting_get_btServiceAutoStartEnable(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = cJSON_GetObjectItem(g_default_seting_json,"btServiceAutoStartEnable");
  if (iVar2 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s item is null","btServiceAutoStartEnable");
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
