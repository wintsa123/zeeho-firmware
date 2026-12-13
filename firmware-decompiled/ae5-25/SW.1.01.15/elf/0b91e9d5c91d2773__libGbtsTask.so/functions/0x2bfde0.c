// 功能：功能未能确认；可见对 cJSON_GetObjectItem、__android_log_print 的调用。
// 名称：default_setting_maxContactsSizePerItem
// 地址：0x2bfde0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void default_setting_maxContactsSizePerItem(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = cJSON_GetObjectItem(g_default_seting_json,"maxContactsSizePerItem");
  if (iVar2 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s item is null","maxContactsSizePerItem");
    }
    uVar4 = 0xffffffff;
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"default_setting_VendorSource:%d",
                          *(undefined4 *)(iVar2 + 0x14));
    }
    DAT_00478502 = (undefined2)*(uint *)(iVar2 + 0x14);
    uVar4 = *(uint *)(iVar2 + 0x14) & 0xffff;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
