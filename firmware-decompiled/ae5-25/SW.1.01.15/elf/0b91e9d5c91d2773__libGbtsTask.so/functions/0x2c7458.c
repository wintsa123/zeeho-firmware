// 功能：功能未能确认；可见对 __android_log_print、ancs_gattDisConnect 的调用。
// 名称：ancs_disconnect
// 地址：0x2c7458
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ancs_disconnect(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","ancs_disconnect");
  }
  if (*(int *)(ancs_gattDataInst + 0x18) == -1) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"%s err","ancs_disconnect");
        return;
      }
      goto LAB_002c74e8;
    }
  }
  else {
    ancs_gattDisConnect(local_20,uStack_1c,uStack_18,*(int *)(ancs_gattDataInst + 0x18),
                        g_ancs_connectid);
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_002c74e8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
