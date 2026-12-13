// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：dm_acl_reset_con_flags
// 地址：0x262ae0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_reset_con_flags(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"DM_ACL_UNSET:0x%x",0xf);
  }
  DAT_0047f360 = DAT_0047f360 & 0xfff0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
