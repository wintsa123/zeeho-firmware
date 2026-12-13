// 功能：功能未能确认；可见对 cJSON_GetObjectItem、__android_log_print 的调用。
// 名称：default_setting_VendorSource
// 地址：0x2bfd38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void default_setting_VendorSource(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = cJSON_GetObjectItem(g_default_seting_json,"VendorSource");
  if (iVar3 == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
      uVar2 = 0;
    }
    else {
      __android_log_print(4,&DAT_002fd634,"%s item is null","VendorSource");
      uVar2 = 0;
    }
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"default_setting_VendorSource:%d",
                          *(undefined4 *)(iVar3 + 0x14));
    }
    DAT_00478500 = *(undefined2 *)(iVar3 + 0x14);
    uVar2 = DAT_00478500;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
