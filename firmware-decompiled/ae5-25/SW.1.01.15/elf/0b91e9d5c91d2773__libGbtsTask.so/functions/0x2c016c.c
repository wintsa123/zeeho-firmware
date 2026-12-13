// 功能：功能未能确认；可见对 cJSON_GetObjectItem、__android_log_print 的调用。
// 名称：default_setting_a2dp_audio_dump
// 地址：0x2c016c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void default_setting_a2dp_audio_dump(void)

{
  int iVar1;
  bool bVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = cJSON_GetObjectItem(g_default_seting_json,"a2dp_audio_dump");
  if (iVar3 == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"%s item is null","hid_enable");
    }
    bVar2 = true;
  }
  else {
    DAT_004863dc = *(int *)(iVar3 + 0x14) != 0;
    bVar2 = (bool)DAT_004863dc;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
